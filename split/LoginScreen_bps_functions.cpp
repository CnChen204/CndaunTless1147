// Dauntless 1.14.7 — package LoginScreen_bps 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "LoginScreen_bps_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_LoginScreen_bps_C_BndEvt__TextBox_Password_K2Node_ComponentBoundEvent_5_OnEditableTextBoxCommittedEvent__DelegateSignature(void* self, FText& Text, TEnumAsByte<ETextCommit> CommitMethod) {
    Params::LoginScreen_bps_C_BndEvt__TextBox_Password_K2Node_ComponentBoundEvent_5_OnEditableTextBoxCommittedEvent__DelegateSignature p{};
    p.Text = Text;
    p.CommitMethod = CommitMethod;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "BndEvt__TextBox_Password_K2Node_ComponentBoundEvent_5_OnEditableTextBoxCommittedEvent__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    Text = p.Text;
}

void Call_LoginScreen_bps_C_Create_Error_Popup(void* self, FText Message, struct popup_bpw_C*& Widget) {
    Params::LoginScreen_bps_C_Create_Error_Popup p{};
    p.Message = Message;
    p.Widget = Widget;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "Create Error Popup", &p, (unsigned)sizeof(p))) return;
    Widget = p.Widget;
}

void Call_LoginScreen_bps_C_Create_Error_Popup_With_Quit(void* self, FText Message, struct popup_login_error_quit_bpw_C*& Widget) {
    Params::LoginScreen_bps_C_Create_Error_Popup_With_Quit p{};
    p.Message = Message;
    p.Widget = Widget;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "Create Error Popup With Quit", &p, (unsigned)sizeof(p))) return;
    Widget = p.Widget;
}

void Call_LoginScreen_bps_C_ExecuteUbergraph_LoginScreen_bps(void* self, int32 EntryPoint) {
    Params::LoginScreen_bps_C_ExecuteUbergraph_LoginScreen_bps p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "ExecuteUbergraph_LoginScreen_bps", &p, (unsigned)sizeof(p))) return;
}

void Call_LoginScreen_bps_C_GetCreateHeadlessEpicDisclaimer(void* self, FText& Top, FText& Bottom) {
    Params::LoginScreen_bps_C_GetCreateHeadlessEpicDisclaimer p{};
    p.Top = Top;
    p.Bottom = Bottom;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "GetCreateHeadlessEpicDisclaimer", &p, (unsigned)sizeof(p))) return;
    Top = p.Top;
    Bottom = p.Bottom;
}

void Call_LoginScreen_bps_C_GetCreateNewDauntlessDisclaimer(void* self, FText& Top, FText& Bottom) {
    Params::LoginScreen_bps_C_GetCreateNewDauntlessDisclaimer p{};
    p.Top = Top;
    p.Bottom = Bottom;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "GetCreateNewDauntlessDisclaimer", &p, (unsigned)sizeof(p))) return;
    Top = p.Top;
    Bottom = p.Bottom;
}

struct Widget* Call_LoginScreen_bps_C_GetDefaultFocusedWidget(void* self) {
    Params::LoginScreen_bps_C_GetDefaultFocusedWidget p{};
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "GetDefaultFocusedWidget", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_LoginScreen_bps_C_GetLinkDauntlessToEpicDisclaimer(void* self, FText& Top, FText& Bottom) {
    Params::LoginScreen_bps_C_GetLinkDauntlessToEpicDisclaimer p{};
    p.Top = Top;
    p.Bottom = Bottom;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "GetLinkDauntlessToEpicDisclaimer", &p, (unsigned)sizeof(p))) return;
    Top = p.Top;
    Bottom = p.Bottom;
}

void Call_LoginScreen_bps_C_GetLinkEpicToPlatformDisclaimer(void* self, FText& Top, FText& Bottom) {
    Params::LoginScreen_bps_C_GetLinkEpicToPlatformDisclaimer p{};
    p.Top = Top;
    p.Bottom = Bottom;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "GetLinkEpicToPlatformDisclaimer", &p, (unsigned)sizeof(p))) return;
    Top = p.Top;
    Bottom = p.Bottom;
}

void Call_LoginScreen_bps_C_GetLoginOperationFailureMessage(void* self, FText DefaultMessage, FText& Message) {
    Params::LoginScreen_bps_C_GetLoginOperationFailureMessage p{};
    p.DefaultMessage = DefaultMessage;
    p.Message = Message;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "GetLoginOperationFailureMessage", &p, (unsigned)sizeof(p))) return;
    Message = p.Message;
}

void Call_LoginScreen_bps_C_GetPlatformSwitchProfileKey(void* self, FKey& Key) {
    Params::LoginScreen_bps_C_GetPlatformSwitchProfileKey p{};
    p.Key = Key;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "GetPlatformSwitchProfileKey", &p, (unsigned)sizeof(p))) return;
    Key = p.Key;
}

void Call_LoginScreen_bps_C_Internal_LoginAndLinkEpicAccount(void* self, FString Username, FString Password) {
    Params::LoginScreen_bps_C_Internal_LoginAndLinkEpicAccount p{};
    p.Username = Username;
    p.Password = Password;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "Internal_LoginAndLinkEpicAccount", &p, (unsigned)sizeof(p))) return;
}

void Call_LoginScreen_bps_C_Internal_LoginAndLinkEpicAccountWithPin(void* self, FString Continuation) {
    Params::LoginScreen_bps_C_Internal_LoginAndLinkEpicAccountWithPin p{};
    p.Continuation = Continuation;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "Internal_LoginAndLinkEpicAccountWithPin", &p, (unsigned)sizeof(p))) return;
}

void Call_LoginScreen_bps_C_Internal_SetAcountSwitchingPolicy(void* self, EAccountSwitchingPolicy Policy) {
    Params::LoginScreen_bps_C_Internal_SetAcountSwitchingPolicy p{};
    p.Policy = Policy;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "Internal_SetAcountSwitchingPolicy", &p, (unsigned)sizeof(p))) return;
}

void Call_LoginScreen_bps_C_IsBot(void* self, bool& Result) {
    Params::LoginScreen_bps_C_IsBot p{};
    p.Result = Result;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "IsBot", &p, (unsigned)sizeof(p))) return;
    Result = p.Result;
}

bool Call_LoginScreen_bps_C_IsBotThatSkipsTutorial(void* self) {
    Params::LoginScreen_bps_C_IsBotThatSkipsTutorial p{};
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "IsBotThatSkipsTutorial", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_LoginScreen_bps_C_IsEstablishedLocalPlayer(void* self, bool& bIsEstablishedLocalPlayer) {
    Params::LoginScreen_bps_C_IsEstablishedLocalPlayer p{};
    p.bIsEstablishedLocalPlayer = bIsEstablishedLocalPlayer;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "IsEstablishedLocalPlayer", &p, (unsigned)sizeof(p))) return;
    bIsEstablishedLocalPlayer = p.bIsEstablishedLocalPlayer;
}

void Call_LoginScreen_bps_C_IsFTUEBot(void* self, bool& Result) {
    Params::LoginScreen_bps_C_IsFTUEBot p{};
    p.Result = Result;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "IsFTUEBot", &p, (unsigned)sizeof(p))) return;
    Result = p.Result;
}

void Call_LoginScreen_bps_C_IsLoggedIntoEpic(void* self, bool& bIsLoggedIn) {
    Params::LoginScreen_bps_C_IsLoggedIntoEpic p{};
    p.bIsLoggedIn = bIsLoggedIn;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "IsLoggedIntoEpic", &p, (unsigned)sizeof(p))) return;
    bIsLoggedIn = p.bIsLoggedIn;
}

void Call_LoginScreen_bps_C_IsLoggedIntoPhoenix(void* self, bool& bIsLoggedIn) {
    Params::LoginScreen_bps_C_IsLoggedIntoPhoenix p{};
    p.bIsLoggedIn = bIsLoggedIn;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "IsLoggedIntoPhoenix", &p, (unsigned)sizeof(p))) return;
    bIsLoggedIn = p.bIsLoggedIn;
}

void Call_LoginScreen_bps_C_IsLoggedIntoPlatform(void* self, bool& bIsLoggedIn) {
    Params::LoginScreen_bps_C_IsLoggedIntoPlatform p{};
    p.bIsLoggedIn = bIsLoggedIn;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "IsLoggedIntoPlatform", &p, (unsigned)sizeof(p))) return;
    bIsLoggedIn = p.bIsLoggedIn;
}

void Call_LoginScreen_bps_C_On_User_Close_Data_Migration_Error(void* self, int32 UserIndex) {
    Params::LoginScreen_bps_C_On_User_Close_Data_Migration_Error p{};
    p.UserIndex = UserIndex;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "On User Close Data Migration Error", &p, (unsigned)sizeof(p))) return;
}

void Call_LoginScreen_bps_C_OnCannotPlayOnlineDismissRequested(void* self, int32 UserIndex) {
    Params::LoginScreen_bps_C_OnCannotPlayOnlineDismissRequested p{};
    p.UserIndex = UserIndex;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "OnCannotPlayOnlineDismissRequested", &p, (unsigned)sizeof(p))) return;
}

void Call_LoginScreen_bps_C_OnCorrectiveActionRequired_33B1501B47A27FE842CB28B498FA6570(void* self, FString Continuation, bool DoB_Required) {
    Params::LoginScreen_bps_C_OnCorrectiveActionRequired_33B1501B47A27FE842CB28B498FA6570 p{};
    p.Continuation = Continuation;
    p.DoB_Required = DoB_Required;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "OnCorrectiveActionRequired_33B1501B47A27FE842CB28B498FA6570", &p, (unsigned)sizeof(p))) return;
}

void Call_LoginScreen_bps_C_OnCorrectiveActionRequired_3ED998614858E1E7D663DDAB5A34E869(void* self, FString Continuation, bool DoB_Required) {
    Params::LoginScreen_bps_C_OnCorrectiveActionRequired_3ED998614858E1E7D663DDAB5A34E869 p{};
    p.Continuation = Continuation;
    p.DoB_Required = DoB_Required;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "OnCorrectiveActionRequired_3ED998614858E1E7D663DDAB5A34E869", &p, (unsigned)sizeof(p))) return;
}

void Call_LoginScreen_bps_C_OnCorrectiveActionRequired_C592C090466E15A015A2DBB80BEA37F9(void* self, FString Continuation, bool DoB_Required) {
    Params::LoginScreen_bps_C_OnCorrectiveActionRequired_C592C090466E15A015A2DBB80BEA37F9 p{};
    p.Continuation = Continuation;
    p.DoB_Required = DoB_Required;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "OnCorrectiveActionRequired_C592C090466E15A015A2DBB80BEA37F9", &p, (unsigned)sizeof(p))) return;
}

void Call_LoginScreen_bps_C_OnDisconnectErrorPopupClosedByUser(void* self, int32 UserIndex) {
    Params::LoginScreen_bps_C_OnDisconnectErrorPopupClosedByUser p{};
    p.UserIndex = UserIndex;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "OnDisconnectErrorPopupClosedByUser", &p, (unsigned)sizeof(p))) return;
}

void Call_LoginScreen_bps_C_OnEnteredState(void* self, TEnumAsByte<EEpicLoginMenuState> State) {
    Params::LoginScreen_bps_C_OnEnteredState p{};
    p.State = State;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "OnEnteredState", &p, (unsigned)sizeof(p))) return;
}

void Call_LoginScreen_bps_C_OnError_B3B1817641A49FC0378BB9BDF1BF0F04(void* self, FText ErrorMsg) {
    Params::LoginScreen_bps_C_OnError_B3B1817641A49FC0378BB9BDF1BF0F04 p{};
    p.ErrorMsg = ErrorMsg;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "OnError_B3B1817641A49FC0378BB9BDF1BF0F04", &p, (unsigned)sizeof(p))) return;
}

void Call_LoginScreen_bps_C_OnExitedState(void* self, TEnumAsByte<EEpicLoginMenuState> State) {
    Params::LoginScreen_bps_C_OnExitedState p{};
    p.State = State;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "OnExitedState", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_LoginScreen_bps_C_OnFocusReceived(void* self, FGeometry MyGeometry, FFocusEvent InFocusEvent) {
    Params::LoginScreen_bps_C_OnFocusReceived p{};
    p.MyGeometry = MyGeometry;
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "OnFocusReceived", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_LoginScreen_bps_C_OnInputSwap(void* self, bool bUsingGamepad) {
    Params::LoginScreen_bps_C_OnInputSwap p{};
    p.bUsingGamepad = bUsingGamepad;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "OnInputSwap", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_LoginScreen_bps_C_OnKeyDown(void* self, FGeometry MyGeometry, FKeyEvent InKeyEvent) {
    Params::LoginScreen_bps_C_OnKeyDown p{};
    p.MyGeometry = MyGeometry;
    p.InKeyEvent = InKeyEvent;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "OnKeyDown", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_LoginScreen_bps_C_OnLoginQueueDismissRequested(void* self, int32 UserIndex) {
    Params::LoginScreen_bps_C_OnLoginQueueDismissRequested p{};
    p.UserIndex = UserIndex;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "OnLoginQueueDismissRequested", &p, (unsigned)sizeof(p))) return;
}

void Call_LoginScreen_bps_C_OnLoginQueueStatusUpdated(void* self, bool bIsInQueue, bool bCanLogin, FString ErrorCode, FString ErrorTitle, FString Message, FText ErrorText) {
    Params::LoginScreen_bps_C_OnLoginQueueStatusUpdated p{};
    p.bIsInQueue = bIsInQueue;
    p.bCanLogin = bCanLogin;
    p.ErrorCode = ErrorCode;
    p.ErrorTitle = ErrorTitle;
    p.Message = Message;
    p.ErrorText = ErrorText;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "OnLoginQueueStatusUpdated", &p, (unsigned)sizeof(p))) return;
}

void Call_LoginScreen_bps_C_OnMatchMakingFailed(void* self, FText& Error) {
    Params::LoginScreen_bps_C_OnMatchMakingFailed p{};
    p.Error = Error;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "OnMatchMakingFailed", &p, (unsigned)sizeof(p))) return;
    Error = p.Error;
}

void Call_LoginScreen_bps_C_OnPinUpdated_D4730558494EA662CFCD0EBB87F076AE(void* self, FString Pin, FString VerificationUrl, struct PinLoginOperationController* Controller) {
    Params::LoginScreen_bps_C_OnPinUpdated_D4730558494EA662CFCD0EBB87F076AE p{};
    p.Pin = Pin;
    p.VerificationUrl = VerificationUrl;
    p.Controller = Controller;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "OnPinUpdated_D4730558494EA662CFCD0EBB87F076AE", &p, (unsigned)sizeof(p))) return;
}

void Call_LoginScreen_bps_C_OnPinUpdated_EB435135450A789A717265A429B7C3B2(void* self, FString Pin, FString VerificationUrl, struct PinLoginOperationController* Controller) {
    Params::LoginScreen_bps_C_OnPinUpdated_EB435135450A789A717265A429B7C3B2 p{};
    p.Pin = Pin;
    p.VerificationUrl = VerificationUrl;
    p.Controller = Controller;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "OnPinUpdated_EB435135450A789A717265A429B7C3B2", &p, (unsigned)sizeof(p))) return;
}

void Call_LoginScreen_bps_C_OnPressToStartDismissed(void* self, int32 UserIndex) {
    Params::LoginScreen_bps_C_OnPressToStartDismissed p{};
    p.UserIndex = UserIndex;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "OnPressToStartDismissed", &p, (unsigned)sizeof(p))) return;
}

void Call_LoginScreen_bps_C_OnTutorialDirectToIslandMatchmakingFailed(void* self, FString ErrorMessage, FText& ErrorText) {
    Params::LoginScreen_bps_C_OnTutorialDirectToIslandMatchmakingFailed p{};
    p.ErrorMessage = ErrorMessage;
    p.ErrorText = ErrorText;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "OnTutorialDirectToIslandMatchmakingFailed", &p, (unsigned)sizeof(p))) return;
    ErrorText = p.ErrorText;
}

void Call_LoginScreen_bps_C_OnUpdatePhoenixStatusMessage(void* self, bool bShowMessage, FString Message) {
    Params::LoginScreen_bps_C_OnUpdatePhoenixStatusMessage p{};
    p.bShowMessage = bShowMessage;
    p.Message = Message;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "OnUpdatePhoenixStatusMessage", &p, (unsigned)sizeof(p))) return;
}

void Call_LoginScreen_bps_C_OnViewPortResizedEvent(void* self, FIntPoint Size) {
    Params::LoginScreen_bps_C_OnViewPortResizedEvent p{};
    p.Size = Size;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "OnViewPortResizedEvent", &p, (unsigned)sizeof(p))) return;
}

void Call_LoginScreen_bps_C_PressedPlay__DelegateSignature(void* self, bool Tutorial) {
    Params::LoginScreen_bps_C_PressedPlay__DelegateSignature p{};
    p.Tutorial_ = Tutorial;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "PressedPlay__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_LoginScreen_bps_C_SetDescendantFocusForState(void* self, TEnumAsByte<EEpicLoginMenuState> State, bool& bWasFocusSet) {
    Params::LoginScreen_bps_C_SetDescendantFocusForState p{};
    p.State = State;
    p.bWasFocusSet = bWasFocusSet;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "SetDescendantFocusForState", &p, (unsigned)sizeof(p))) return;
    bWasFocusSet = p.bWasFocusSet;
}

void Call_LoginScreen_bps_C_SetOpeningCinematicPlaying(void* self, bool bPlayingCinematic) {
    Params::LoginScreen_bps_C_SetOpeningCinematicPlaying p{};
    p.bPlayingCinematic = bPlayingCinematic;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "SetOpeningCinematicPlaying", &p, (unsigned)sizeof(p))) return;
}

void Call_LoginScreen_bps_C_ShouldSkipPlay(void* self, bool& Result) {
    Params::LoginScreen_bps_C_ShouldSkipPlay p{};
    p.Result = Result;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "ShouldSkipPlay", &p, (unsigned)sizeof(p))) return;
    Result = p.Result;
}

void Call_LoginScreen_bps_C_ShouldSkipPressStart(void* self, bool& Result) {
    Params::LoginScreen_bps_C_ShouldSkipPressStart p{};
    p.Result = Result;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "ShouldSkipPressStart", &p, (unsigned)sizeof(p))) return;
    Result = p.Result;
}

void Call_LoginScreen_bps_C_ShowDisclaimer(void* self, FText Top, FText Bottom) {
    Params::LoginScreen_bps_C_ShowDisclaimer p{};
    p.Top = Top;
    p.Bottom = Bottom;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "ShowDisclaimer", &p, (unsigned)sizeof(p))) return;
}

void Call_LoginScreen_bps_C_ShowLatentMessage(void* self, FText MessageToDisplay) {
    Params::LoginScreen_bps_C_ShowLatentMessage p{};
    p.MessageToDisplay = MessageToDisplay;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "ShowLatentMessage", &p, (unsigned)sizeof(p))) return;
}

void Call_LoginScreen_bps_C_TriggerDisconnectError(void* self, FText ErrorMessage) {
    Params::LoginScreen_bps_C_TriggerDisconnectError p{};
    p.ErrorMessage = ErrorMessage;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "TriggerDisconnectError", &p, (unsigned)sizeof(p))) return;
}

void Call_LoginScreen_bps_C_TryTransitionToPreviousState(void* self, bool& bSuccess) {
    Params::LoginScreen_bps_C_TryTransitionToPreviousState p{};
    p.bSuccess = bSuccess;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "TryTransitionToPreviousState", &p, (unsigned)sizeof(p))) return;
    bSuccess = p.bSuccess;
}

void Call_LoginScreen_bps_C_TryTransitionToState(void* self, TEnumAsByte<EEpicLoginMenuState> State, bool& Success) {
    Params::LoginScreen_bps_C_TryTransitionToState p{};
    p.State = State;
    p.Success = Success;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "TryTransitionToState", &p, (unsigned)sizeof(p))) return;
    Success = p.Success;
}

void Call_LoginScreen_bps_C_UpdatePinLoginGroupText(void* self, FString PinCode, FString VerificationUrl) {
    Params::LoginScreen_bps_C_UpdatePinLoginGroupText p{};
    p.PinCode = PinCode;
    p.VerificationUrl = VerificationUrl;
    if (!Runtime::Exec(self, "LoginScreen_bps_C", "UpdatePinLoginGroupText", &p, (unsigned)sizeof(p))) return;
}

void Call_LoginScreen_bps_C_EnableCreateHeadlessEpicButton(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "EnableCreateHeadlessEpicButton", nullptr, 0);
}

void Call_LoginScreen_bps_C_EpicDisplayNameComplete(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "EpicDisplayNameComplete", nullptr, 0);
}

void Call_LoginScreen_bps_C_FadeInUI(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "FadeInUI", nullptr, 0);
}

void Call_LoginScreen_bps_C_FadeOutUI(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "FadeOutUI", nullptr, 0);
}

void Call_LoginScreen_bps_C_GTFO(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "GTFO", nullptr, 0);
}

void Call_LoginScreen_bps_C_InternalDataMigration(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "InternalDataMigration", nullptr, 0);
}

void Call_LoginScreen_bps_C_Internal_AttemptAutoLogin(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "Internal_AttemptAutoLogin", nullptr, 0);
}

void Call_LoginScreen_bps_C_Internal_AttemptPreAuthorizedLogin(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "Internal_AttemptPreAuthorizedLogin", nullptr, 0);
}

void Call_LoginScreen_bps_C_Internal_BeginDauntlessLinking(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "Internal_BeginDauntlessLinking", nullptr, 0);
}

void Call_LoginScreen_bps_C_Internal_CheckCanPlayOnline(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "Internal_CheckCanPlayOnline", nullptr, 0);
}

void Call_LoginScreen_bps_C_Internal_CheckCrossPlayAndProgression(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "Internal_CheckCrossPlayAndProgression", nullptr, 0);
}

void Call_LoginScreen_bps_C_Internal_CheckTermsOfService(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "Internal_CheckTermsOfService", nullptr, 0);
}

void Call_LoginScreen_bps_C_Internal_CreateHeadlessAccount(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "Internal_CreateHeadlessAccount", nullptr, 0);
}

void Call_LoginScreen_bps_C_Internal_LinkEpicAccountToPlatform(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "Internal_LinkEpicAccountToPlatform", nullptr, 0);
}

void Call_LoginScreen_bps_C_Internal_LoginAndLinkDauntlessAccountWithPin(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "Internal_LoginAndLinkDauntlessAccountWithPin", nullptr, 0);
}

void Call_LoginScreen_bps_C_Internal_LoginToDauntless(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "Internal_LoginToDauntless", nullptr, 0);
}

void Call_LoginScreen_bps_C_Internal_OnAttemptAutoLogin_Failure(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "Internal_OnAttemptAutoLogin_Failure", nullptr, 0);
}

void Call_LoginScreen_bps_C_Internal_OnAttemptAutoLogin_NoLinkedAccount(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "Internal_OnAttemptAutoLogin_NoLinkedAccount", nullptr, 0);
}

void Call_LoginScreen_bps_C_Internal_OnAttemptAutoLogin_Success(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "Internal_OnAttemptAutoLogin_Success", nullptr, 0);
}

void Call_LoginScreen_bps_C_Internal_OnLoginFlowCompleted(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "Internal_OnLoginFlowCompleted", nullptr, 0);
}

void Call_LoginScreen_bps_C_Internal_OnPlayButtonClicked(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "Internal_OnPlayButtonClicked", nullptr, 0);
}

void Call_LoginScreen_bps_C_Internal_PrepareForLogin(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "Internal_PrepareForLogin", nullptr, 0);
}

void Call_LoginScreen_bps_C_Internal_RefreshWallOfChampions(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "Internal_RefreshWallOfChampions", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnCanceled_38B7A5404D5671A5D6A4A38684FF47F0(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnCanceled_38B7A5404D5671A5D6A4A38684FF47F0", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnCloneAccountErrorClosed(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnCloneAccountErrorClosed", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnDisconnectErrorPopupClosed(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnDisconnectErrorPopupClosed", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnExitDataMigration(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnExitDataMigration", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnExitedAttemptingAutoLoginState(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnExitedAttemptingAutoLoginState", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnExitedDisconnectErrorState(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnExitedDisconnectErrorState", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnExitedEndUserLicenseAgreementState(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnExitedEndUserLicenseAgreementState", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnExitedLinkDauntlessToEpicDialogState(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnExitedLinkDauntlessToEpicDialogState", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnExitedLinkEpicToPlatformCredsState(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnExitedLinkEpicToPlatformCredsState", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnExitedLinkEpicToPlatformDisplayNameState(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnExitedLinkEpicToPlatformDisplayNameState", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnExperimentAccessDenied_CEDC948D496A2BA5F9B868A26C32AC2F(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnExperimentAccessDenied_CEDC948D496A2BA5F9B868A26C32AC2F", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnExperimentNotActive_CEDC948D496A2BA5F9B868A26C32AC2F(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnExperimentNotActive_CEDC948D496A2BA5F9B868A26C32AC2F", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnExperimentalRealmErrorClosed(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnExperimentalRealmErrorClosed", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnFailureDueToPremiumFeatureLock_39158774453CE6743FE7798401073388(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnFailureDueToPremiumFeatureLock_39158774453CE6743FE7798401073388", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnFailureDueToRequiredPatch_39158774453CE6743FE7798401073388(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnFailureDueToRequiredPatch_39158774453CE6743FE7798401073388", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnFailureDueToSystemUpdate_39158774453CE6743FE7798401073388(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnFailureDueToSystemUpdate_39158774453CE6743FE7798401073388", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnFailure_07C7CA9D4F43018798CD1B931F86906D(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnFailure_07C7CA9D4F43018798CD1B931F86906D", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnFailure_140643344AEBDB53DC07A88070B3A7B1(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnFailure_140643344AEBDB53DC07A88070B3A7B1", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnFailure_1BC0FF0447B1929662A6DCAFAD15729B(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnFailure_1BC0FF0447B1929662A6DCAFAD15729B", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnFailure_1D7443264E79333AB709F1A0A552C3FC(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnFailure_1D7443264E79333AB709F1A0A552C3FC", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnFailure_33B1501B47A27FE842CB28B498FA6570(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnFailure_33B1501B47A27FE842CB28B498FA6570", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnFailure_38B7A5404D5671A5D6A4A38684FF47F0(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnFailure_38B7A5404D5671A5D6A4A38684FF47F0", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnFailure_39158774453CE6743FE7798401073388(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnFailure_39158774453CE6743FE7798401073388", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnFailure_3ED998614858E1E7D663DDAB5A34E869(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnFailure_3ED998614858E1E7D663DDAB5A34E869", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnFailure_41CF85F241E564841C7B69A04A8F1467(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnFailure_41CF85F241E564841C7B69A04A8F1467", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnFailure_5A9461964BF624424ADD9ABE0A8F4295(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnFailure_5A9461964BF624424ADD9ABE0A8F4295", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnFailure_885D1D154716353EED2B5A9CB215DD5F(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnFailure_885D1D154716353EED2B5A9CB215DD5F", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnFailure_A2889AA54B7DDBA132DBC6BB385D4A81(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnFailure_A2889AA54B7DDBA132DBC6BB385D4A81", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnFailure_B57350234D16CADE59E66EA6DD233B40(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnFailure_B57350234D16CADE59E66EA6DD233B40", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnFailure_C0E0CB0A4E5DB72DE6FF0A84DAE3F510(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnFailure_C0E0CB0A4E5DB72DE6FF0A84DAE3F510", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnFailure_C592C090466E15A015A2DBB80BEA37F9(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnFailure_C592C090466E15A015A2DBB80BEA37F9", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnFailure_CE8691FE4C3043B55E08F39C57250D73(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnFailure_CE8691FE4C3043B55E08F39C57250D73", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnFailure_CEDC948D496A2BA5F9B868A26C32AC2F(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnFailure_CEDC948D496A2BA5F9B868A26C32AC2F", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnFailure_D4730558494EA662CFCD0EBB87F076AE(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnFailure_D4730558494EA662CFCD0EBB87F076AE", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnFailure_EB435135450A789A717265A429B7C3B2(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnFailure_EB435135450A789A717265A429B7C3B2", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnFailure_F676541846C3FAF908B4D39B18D8FA2B(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnFailure_F676541846C3FAF908B4D39B18D8FA2B", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnFailure_FC0A422240A07777B5F5C6B919DBA2D1(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnFailure_FC0A422240A07777B5F5C6B919DBA2D1", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnIntroMovieplayerMovieFinished(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnIntroMovieplayerMovieFinished", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnNoLinkedAccount_33B1501B47A27FE842CB28B498FA6570(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnNoLinkedAccount_33B1501B47A27FE842CB28B498FA6570", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnNoLinkedAccount_3ED998614858E1E7D663DDAB5A34E869(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnNoLinkedAccount_3ED998614858E1E7D663DDAB5A34E869", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnNoLinkedAccount_B57350234D16CADE59E66EA6DD233B40(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnNoLinkedAccount_B57350234D16CADE59E66EA6DD233B40", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnNoLinkedAccount_C592C090466E15A015A2DBB80BEA37F9(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnNoLinkedAccount_C592C090466E15A015A2DBB80BEA37F9", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnPlatformAccountLoggedOut_38B7A5404D5671A5D6A4A38684FF47F0(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnPlatformAccountLoggedOut_38B7A5404D5671A5D6A4A38684FF47F0", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnPlatformAccountSwitched_38B7A5404D5671A5D6A4A38684FF47F0(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnPlatformAccountSwitched_38B7A5404D5671A5D6A4A38684FF47F0", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnPlayMatchmakingFailed__DelegateSignature(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnPlayMatchmakingFailed__DelegateSignature", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnSuccess_07C7CA9D4F43018798CD1B931F86906D(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnSuccess_07C7CA9D4F43018798CD1B931F86906D", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnSuccess_140643344AEBDB53DC07A88070B3A7B1(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnSuccess_140643344AEBDB53DC07A88070B3A7B1", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnSuccess_1BC0FF0447B1929662A6DCAFAD15729B(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnSuccess_1BC0FF0447B1929662A6DCAFAD15729B", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnSuccess_1D7443264E79333AB709F1A0A552C3FC(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnSuccess_1D7443264E79333AB709F1A0A552C3FC", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnSuccess_33B1501B47A27FE842CB28B498FA6570(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnSuccess_33B1501B47A27FE842CB28B498FA6570", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnSuccess_39158774453CE6743FE7798401073388(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnSuccess_39158774453CE6743FE7798401073388", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnSuccess_3ED998614858E1E7D663DDAB5A34E869(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnSuccess_3ED998614858E1E7D663DDAB5A34E869", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnSuccess_41CF85F241E564841C7B69A04A8F1467(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnSuccess_41CF85F241E564841C7B69A04A8F1467", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnSuccess_5A9461964BF624424ADD9ABE0A8F4295(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnSuccess_5A9461964BF624424ADD9ABE0A8F4295", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnSuccess_885D1D154716353EED2B5A9CB215DD5F(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnSuccess_885D1D154716353EED2B5A9CB215DD5F", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnSuccess_A2889AA54B7DDBA132DBC6BB385D4A81(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnSuccess_A2889AA54B7DDBA132DBC6BB385D4A81", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnSuccess_B3B1817641A49FC0378BB9BDF1BF0F04(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnSuccess_B3B1817641A49FC0378BB9BDF1BF0F04", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnSuccess_B57350234D16CADE59E66EA6DD233B40(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnSuccess_B57350234D16CADE59E66EA6DD233B40", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnSuccess_C0E0CB0A4E5DB72DE6FF0A84DAE3F510(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnSuccess_C0E0CB0A4E5DB72DE6FF0A84DAE3F510", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnSuccess_C592C090466E15A015A2DBB80BEA37F9(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnSuccess_C592C090466E15A015A2DBB80BEA37F9", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnSuccess_CE8691FE4C3043B55E08F39C57250D73(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnSuccess_CE8691FE4C3043B55E08F39C57250D73", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnSuccess_CEDC948D496A2BA5F9B868A26C32AC2F(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnSuccess_CEDC948D496A2BA5F9B868A26C32AC2F", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnSuccess_D4730558494EA662CFCD0EBB87F076AE(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnSuccess_D4730558494EA662CFCD0EBB87F076AE", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnSuccess_EB435135450A789A717265A429B7C3B2(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnSuccess_EB435135450A789A717265A429B7C3B2", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnSuccess_F676541846C3FAF908B4D39B18D8FA2B(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnSuccess_F676541846C3FAF908B4D39B18D8FA2B", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnSuccess_FC0A422240A07777B5F5C6B919DBA2D1(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnSuccess_FC0A422240A07777B5F5C6B919DBA2D1", nullptr, 0);
}

void Call_LoginScreen_bps_C_OnTutorialDirectToIslandMatchmakingCompleted(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OnTutorialDirectToIslandMatchmakingCompleted", nullptr, 0);
}

void Call_LoginScreen_bps_C_OpenCharacterCreator(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OpenCharacterCreator", nullptr, 0);
}

void Call_LoginScreen_bps_C_OpenCredits(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OpenCredits", nullptr, 0);
}

void Call_LoginScreen_bps_C_OpenOptionsMenu(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "OpenOptionsMenu", nullptr, 0);
}

void Call_LoginScreen_bps_C_RefreshWatermark(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "RefreshWatermark", nullptr, 0);
}

void Call_LoginScreen_bps_C_SetSplashImage(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "SetSplashImage", nullptr, 0);
}

void Call_LoginScreen_bps_C_Start_Tutorial_Transition(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "Start Tutorial Transition", nullptr, 0);
}

void Call_LoginScreen_bps_C_StartMatchmakingIntoCity(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "StartMatchmakingIntoCity", nullptr, 0);
}

void Call_LoginScreen_bps_C_Switch_Platform_Accounts(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "Switch Platform Accounts", nullptr, 0);
}

void Call_LoginScreen_bps_C_TravelToTutorialIsland(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "TravelToTutorialIsland", nullptr, 0);
}

void Call_LoginScreen_bps_C_TrySetEpicDisplayName(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "TrySetEpicDisplayName", nullptr, 0);
}

void Call_LoginScreen_bps_C_UnbindTutorialDirectToIslandEvents(void* self) {
    Runtime::Exec(self, "LoginScreen_bps_C", "UnbindTutorialDirectToIslandEvents", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
