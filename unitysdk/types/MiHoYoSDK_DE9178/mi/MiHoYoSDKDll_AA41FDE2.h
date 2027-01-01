#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MIHOYO_SDK_PS_MIHOYOSDKDLL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF2F460)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DF2F470)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DF29200)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DF292B0)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_ONNOTIFICATIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DF296F0)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_ADDINPUTFIELD_OFFSET UNITYSDK_OFFSET(0x1DF29720)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_SDKINVOKE_OFFSET UNITYSDK_OFFSET(0x1DF29750)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_INIT_OFFSET UNITYSDK_OFFSET(0x1DF2A080)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_GETINITSTATUS_OFFSET UNITYSDK_OFFSET(0x1DF2A840)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_ALL_SET_ENV_OFFSET UNITYSDK_OFFSET(0x1DF2A8A0)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_ALL_SET_ENV_AND_GAMEBIZ_OFFSET UNITYSDK_OFFSET(0x1DF2A9A0)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_LOGIN_OFFSET UNITYSDK_OFFSET(0x1DF2AD70)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_LOGOUT_OFFSET UNITYSDK_OFFSET(0x1DF2B000)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_LOGOUT_WITHOUT_CONFIRM_OFFSET UNITYSDK_OFFSET(0x1DF2B080)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_SWITCH_ROLE_OFFSET UNITYSDK_OFFSET(0x1DF2B100)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_GET_ACCOUNT_NAME_OFFSET UNITYSDK_OFFSET(0x1DF2B200)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_GET_ASTERISK_NAME_OFFSET UNITYSDK_OFFSET(0x1DF2B210)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_LIST_GOODS_OFFSET UNITYSDK_OFFSET(0x1DF2B280)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_INFO_GET_DEVICE_ID_OFFSET UNITYSDK_OFFSET(0x1DF2B2F0)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_INFO_GET_CHANNEL_ID_OFFSET UNITYSDK_OFFSET(0x1DF2B340)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_INFO_GET_REGION_MULTIPLE_LANGUAGE_OFFSET UNITYSDK_OFFSET(0x1DF2B3A0)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_SET_PS_CLIENT_ID_OFFSET UNITYSDK_OFFSET(0x1DF2B400)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_GET_PS_USER_ID_OFFSET UNITYSDK_OFFSET(0x1DF2B440)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_GET_PS_ACCOUNT_ID_OFFSET UNITYSDK_OFFSET(0x1DF2B4A0)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_GET_PS_ONLINE_ID_OFFSET UNITYSDK_OFFSET(0x1DF2B4F0)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_GET_PS_ACCOUNT_COUNTRY_OFFSET UNITYSDK_OFFSET(0x1DF2B520)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_SHOW_USER_AGREEMENT_OFFSET UNITYSDK_OFFSET(0x1DF2B550)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_SHOW_PRIVACY_PROTOCOL_OFFSET UNITYSDK_OFFSET(0x1DF2B5D0)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_OPEN_PROTOCOL_WEBVIEW_OFFSET UNITYSDK_OFFSET(0x1DF2B650)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_LAUNCH_OPEN_URL_OFFSET UNITYSDK_OFFSET(0x1DF2B6D0)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_NOTICE_SHOW_NOTICE_OFFSET UNITYSDK_OFFSET(0x1DF2B710)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_NOTICE_SHOW_POP_NOTICE_OFFSET UNITYSDK_OFFSET(0x1DF2BA10)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_SET_SERVER_ID_OFFSET UNITYSDK_OFFSET(0x1DF2BB90)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_WILL_ENTER_GAME_OFFSET UNITYSDK_OFFSET(0x1DF2BC20)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_ENTER_GAME_OFFSET UNITYSDK_OFFSET(0x1DF2BDB0)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_GET_PRICE_TIER_OFFSET UNITYSDK_OFFSET(0x1DF2C4D0)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_GET_PRODUCT_LIST_OFFSET UNITYSDK_OFFSET(0x1DF2C7D0)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_CREATE_ROLE_OFFSET UNITYSDK_OFFSET(0x1DF2CB10)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_LEVEL_UP_OFFSET UNITYSDK_OFFSET(0x1DF2CB20)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_HAS_FORUM_OFFSET UNITYSDK_OFFSET(0x1DF2CC10)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_OPEN_FORUM_OFFSET UNITYSDK_OFFSET(0x1DF2CC30)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_HAS_CUSTOMER_SERVICE_OFFSET UNITYSDK_OFFSET(0x1DF2CC50)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_ALL_SET_DEVICE_ID_OFFSET UNITYSDK_OFFSET(0x1DF2CC70)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_ALL_SET_LANGUAGE_OFFSET UNITYSDK_OFFSET(0x1DF2CCD0)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_PAY_OFFSET UNITYSDK_OFFSET(0x1DF2CD40)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_REPORT_SET_INFO_OFFSET UNITYSDK_OFFSET(0x1DF2D4A0)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_INFO_GET_SUB_CHANNEL_ID_OFFSET UNITYSDK_OFFSET(0x1DF2D520)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_INFO_GET_GAME_BIZ_OFFSET UNITYSDK_OFFSET(0x1DF2D590)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_SHOW_PS_STORE_ICON_OFFSET UNITYSDK_OFFSET(0x1DF2D5F0)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_HIDE_PS_STORE_ICON_OFFSET UNITYSDK_OFFSET(0x1DF2D640)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_SET_PS_TROPHY_OFFSET UNITYSDK_OFFSET(0x1DF2D680)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_INIT_PS_TROPHY_OFFSET UNITYSDK_OFFSET(0x1DF2D760)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_SHOW_EMPTY_STORE_DIALOG_OFFSET UNITYSDK_OFFSET(0x1DF2D820)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_SHOW_SYSTEM_MESSAGE_DIALOG_OFFSET UNITYSDK_OFFSET(0x1DF2D870)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_INFO_SET_GAME_PARAMETERS_OFFSET UNITYSDK_OFFSET(0x1DF2D8C0)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_GET_ACCOUNT_ID_BY_ONLINE_ID_OFFSET UNITYSDK_OFFSET(0x1DF2DA00)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_GET_ONLINE_ID_LIST_BY_ACCOUNT_ID_LIST_OFFSET UNITYSDK_OFFSET(0x1DF2DA50)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_NOTICE_SHOW_POP_IMAGE_OFFSET UNITYSDK_OFFSET(0x1DF2DAA0)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_NOTICE_SET_NOTICE_URL_OFFSET UNITYSDK_OFFSET(0x1DF2DDB0)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_HAS_USER_CENTER_OFFSET UNITYSDK_OFFSET(0x1DF2DE10)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_OPEN_USER_CENTER_OFFSET UNITYSDK_OFFSET(0x1DF2DEF0)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_GET_PS_FRIEND_LIST_OFFSET UNITYSDK_OFFSET(0x1DF2DF70)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_GET_PS_BLOCK_LIST_OFFSET UNITYSDK_OFFSET(0x1DF2DFC0)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_REGISTER_PS_FRIEND_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DF2E000)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_REGISTER_PS_BLOCK_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DF2E040)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_UNREGISTER_PS_FRIEND_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DF2E080)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_UNREGISTER_PS_BLOCK_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DF2E0C0)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_HAS_SCAN_FUNC_OFFSET UNITYSDK_OFFSET(0x1DF2E0F0)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_IS_ACCOUNT_BIND_MOBILE_OFFSET UNITYSDK_OFFSET(0x1DF2E110)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_IS_ACCOUNT_REAL_NAME_OFFSET UNITYSDK_OFFSET(0x1DF2E1A0)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_GET_BIND_STATE_OFFSET UNITYSDK_OFFSET(0x1DF2E240)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_SET_ACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DF2E2C0)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_INFO_SET_GAME_VERSION_OFFSET UNITYSDK_OFFSET(0x1DF2E320)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_INFO_GET_CPS_OFFSET UNITYSDK_OFFSET(0x1DF2E400)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_LAUNCH_ENABLE_AUTO_TEST_OFFSET UNITYSDK_OFFSET(0x1DF2E410)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_ACTIVITY_MANAGER_INIT_OFFSET UNITYSDK_OFFSET(0x1DF2E490)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_ACTIVITY_MANAGER_DESTORY_OFFSET UNITYSDK_OFFSET(0x1DF2E4F0)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_ACTIVITY_START_OFFSET UNITYSDK_OFFSET(0x1DF2E530)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_ACTIVITY_END_OFFSET UNITYSDK_OFFSET(0x1DF2E590)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_ACTIVITY_TERMINATE_OFFSET UNITYSDK_OFFSET(0x1DF2E5F0)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_ACTIVITY_CHANGE_AVAILABILITY_OFFSET UNITYSDK_OFFSET(0x1DF2E650)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_ACTIVITY_CHANGE_AVAILABILITY_LIST_OFFSET UNITYSDK_OFFSET(0x1DF2E6B0)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_ACTIVITY_RESUME_OFFSET UNITYSDK_OFFSET(0x1DF2E710)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_GAMEINTENT_INIT_OFFSET UNITYSDK_OFFSET(0x1DF2E770)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_GAMEINTENT_DESTORY_OFFSET UNITYSDK_OFFSET(0x1DF2E7D0)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_REGISTER_GAMEINTENT_GET_ACTIVITY_ID_OFFSET UNITYSDK_OFFSET(0x1DF2E810)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_REGISTER_GAMEINTENT_GET_SESSION_ID_OFFSET UNITYSDK_OFFSET(0x1DF2E860)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_UNREGISTER_GAMEINTENT_GET_ACTIVITY_ID_OFFSET UNITYSDK_OFFSET(0x1DF2E8A0)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_UNREGISTER_GAMEINTENT_GET_SESSION_ID_OFFSET UNITYSDK_OFFSET(0x1DF2E8E0)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_HAS_PREMIUM_OFFSET UNITYSDK_OFFSET(0x1DF2E910)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_PREMIUM_PAY_OFFSET UNITYSDK_OFFSET(0x1DF2E970)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_DLC_PAY_OFFSET UNITYSDK_OFFSET(0x1DF2EB30)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_NOTIFY_PREMIUM_FEATURE_OFFSET UNITYSDK_OFFSET(0x1DF2F120)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_GET_COMMUNICATION_RESTRICTION_STATUS_OFFSET UNITYSDK_OFFSET(0x1DF2F170)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_REGISTER_NP_STATE_OFFSET UNITYSDK_OFFSET(0x1DF2F1C0)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_UNREGISTER_NP_STATE_OFFSET UNITYSDK_OFFSET(0x1DF2F210)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_CHECKINIT_OFFSET UNITYSDK_OFFSET(0x1DF2AEF0)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_CAMERA_SET_UI_CAMERA_OFFSET UNITYSDK_OFFSET(0x1DF2F250)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_DESTORYTROPHYCONTEXT_OFFSET UNITYSDK_OFFSET(0x1DF2F2F0)
#define MIHOYO_SDK_PS_MIHOYOSDKDLL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DF2F3B0)

namespace MiHoYo::SDK::PS {
namespace offsets {
struct MiHoYoSDKDll_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9009u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_isPSBackground = 0x18u;
    static constexpr ::std::uint32_t kStatic_parameters1 = 0x7AA0u;
    static constexpr ::std::uint32_t kStatic_parameters0 = 0x7AA8u;
    static constexpr ::std::uint32_t kStatic_miHoYoDll = 0x7AB0u;
    static constexpr ::std::uint32_t kStatic_parameters2 = 0x7AB8u;
    static constexpr ::std::uint32_t kStatic_trophyContext = 0x3D40u;
    static constexpr ::std::uint32_t kStatic_clientType = 0x3D44u;
    static constexpr ::std::uint32_t kStatic_isInit = 0x3D48u;
    static constexpr ::std::uint32_t kStatic_isBackground = 0x3D49u;
    static constexpr ::std::uint32_t kStatic_isSetEnv = 0x3D4Au;
    static constexpr ::std::uint32_t kStatic_channel = 0x3D4Cu;
    static constexpr ::std::uint32_t kStatic_issuerId = 0x3D50u;
    static constexpr ::std::uint32_t kStatic_subChannel = 0x3D54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF2F460u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DF2F470u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DF29200u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DF292B0u;
    static constexpr ::std::uintptr_t kRva_OnNotificationCallback = 0x1DF296F0u;
    static constexpr ::std::uintptr_t kRva_AddInputField = 0x1DF29720u;
    static constexpr ::std::uintptr_t kRva_SDKInvoke = 0x1DF29750u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1DF2A080u;
    static constexpr ::std::uintptr_t kRva_GetInitStatus = 0x1DF2A840u;
    static constexpr ::std::uintptr_t kRva_all_set_env = 0x1DF2A8A0u;
    static constexpr ::std::uintptr_t kRva_all_set_env_and_gamebiz = 0x1DF2A9A0u;
    static constexpr ::std::uintptr_t kRva_login_login = 0x1DF2AD70u;
    static constexpr ::std::uintptr_t kRva_login_logout = 0x1DF2B000u;
    static constexpr ::std::uintptr_t kRva_login_logout_without_confirm = 0x1DF2B080u;
    static constexpr ::std::uintptr_t kRva_login_switch_role = 0x1DF2B100u;
    static constexpr ::std::uintptr_t kRva_login_get_account_name = 0x1DF2B200u;
    static constexpr ::std::uintptr_t kRva_login_get_asterisk_name = 0x1DF2B210u;
    static constexpr ::std::uintptr_t kRva_login_list_goods = 0x1DF2B280u;
    static constexpr ::std::uintptr_t kRva_info_get_device_id = 0x1DF2B2F0u;
    static constexpr ::std::uintptr_t kRva_info_get_channel_id = 0x1DF2B340u;
    static constexpr ::std::uintptr_t kRva_info_get_region_multiple_language = 0x1DF2B3A0u;
    static constexpr ::std::uintptr_t kRva_set_ps_client_id = 0x1DF2B400u;
    static constexpr ::std::uintptr_t kRva_get_ps_user_id = 0x1DF2B440u;
    static constexpr ::std::uintptr_t kRva_get_ps_account_id = 0x1DF2B4A0u;
    static constexpr ::std::uintptr_t kRva_get_ps_online_id = 0x1DF2B4F0u;
    static constexpr ::std::uintptr_t kRva_get_ps_account_country = 0x1DF2B520u;
    static constexpr ::std::uintptr_t kRva_login_show_user_agreement = 0x1DF2B550u;
    static constexpr ::std::uintptr_t kRva_login_show_privacy_protocol = 0x1DF2B5D0u;
    static constexpr ::std::uintptr_t kRva_login_open_protocol_webview = 0x1DF2B650u;
    static constexpr ::std::uintptr_t kRva_launch_open_url = 0x1DF2B6D0u;
    static constexpr ::std::uintptr_t kRva_notice_show_notice = 0x1DF2B710u;
    static constexpr ::std::uintptr_t kRva_notice_show_pop_notice = 0x1DF2BA10u;
    static constexpr ::std::uintptr_t kRva_login_set_server_id = 0x1DF2BB90u;
    static constexpr ::std::uintptr_t kRva_login_will_enter_game = 0x1DF2BC20u;
    static constexpr ::std::uintptr_t kRva_login_enter_game = 0x1DF2BDB0u;
    static constexpr ::std::uintptr_t kRva_login_get_price_tier = 0x1DF2C4D0u;
    static constexpr ::std::uintptr_t kRva_login_get_product_list = 0x1DF2C7D0u;
    static constexpr ::std::uintptr_t kRva_login_create_role = 0x1DF2CB10u;
    static constexpr ::std::uintptr_t kRva_login_level_up = 0x1DF2CB20u;
    static constexpr ::std::uintptr_t kRva_login_has_forum = 0x1DF2CC10u;
    static constexpr ::std::uintptr_t kRva_login_open_forum = 0x1DF2CC30u;
    static constexpr ::std::uintptr_t kRva_login_has_customer_service = 0x1DF2CC50u;
    static constexpr ::std::uintptr_t kRva_all_set_device_id = 0x1DF2CC70u;
    static constexpr ::std::uintptr_t kRva_all_set_language = 0x1DF2CCD0u;
    static constexpr ::std::uintptr_t kRva_login_pay = 0x1DF2CD40u;
    static constexpr ::std::uintptr_t kRva_report_set_info = 0x1DF2D4A0u;
    static constexpr ::std::uintptr_t kRva_info_get_sub_channel_id = 0x1DF2D520u;
    static constexpr ::std::uintptr_t kRva_info_get_game_biz = 0x1DF2D590u;
    static constexpr ::std::uintptr_t kRva_show_ps_store_icon = 0x1DF2D5F0u;
    static constexpr ::std::uintptr_t kRva_hide_ps_store_icon = 0x1DF2D640u;
    static constexpr ::std::uintptr_t kRva_set_ps_trophy = 0x1DF2D680u;
    static constexpr ::std::uintptr_t kRva_init_ps_trophy = 0x1DF2D760u;
    static constexpr ::std::uintptr_t kRva_show_empty_store_dialog = 0x1DF2D820u;
    static constexpr ::std::uintptr_t kRva_show_system_message_dialog = 0x1DF2D870u;
    static constexpr ::std::uintptr_t kRva_info_set_game_parameters = 0x1DF2D8C0u;
    static constexpr ::std::uintptr_t kRva_get_account_id_by_online_id = 0x1DF2DA00u;
    static constexpr ::std::uintptr_t kRva_get_online_id_list_by_account_id_list = 0x1DF2DA50u;
    static constexpr ::std::uintptr_t kRva_notice_show_pop_image = 0x1DF2DAA0u;
    static constexpr ::std::uintptr_t kRva_notice_set_notice_url = 0x1DF2DDB0u;
    static constexpr ::std::uintptr_t kRva_login_has_user_center = 0x1DF2DE10u;
    static constexpr ::std::uintptr_t kRva_login_open_user_center = 0x1DF2DEF0u;
    static constexpr ::std::uintptr_t kRva_get_ps_friend_list = 0x1DF2DF70u;
    static constexpr ::std::uintptr_t kRva_get_ps_block_list = 0x1DF2DFC0u;
    static constexpr ::std::uintptr_t kRva_register_ps_friend_update = 0x1DF2E000u;
    static constexpr ::std::uintptr_t kRva_register_ps_block_update = 0x1DF2E040u;
    static constexpr ::std::uintptr_t kRva_unregister_ps_friend_update = 0x1DF2E080u;
    static constexpr ::std::uintptr_t kRva_unregister_ps_block_update = 0x1DF2E0C0u;
    static constexpr ::std::uintptr_t kRva_login_has_scan_func = 0x1DF2E0F0u;
    static constexpr ::std::uintptr_t kRva_login_is_account_bind_mobile = 0x1DF2E110u;
    static constexpr ::std::uintptr_t kRva_login_is_account_real_name = 0x1DF2E1A0u;
    static constexpr ::std::uintptr_t kRva_login_get_bind_state = 0x1DF2E240u;
    static constexpr ::std::uintptr_t kRva_login_set_account = 0x1DF2E2C0u;
    static constexpr ::std::uintptr_t kRva_info_set_game_version = 0x1DF2E320u;
    static constexpr ::std::uintptr_t kRva_info_get_cps = 0x1DF2E400u;
    static constexpr ::std::uintptr_t kRva_launch_enable_auto_test = 0x1DF2E410u;
    static constexpr ::std::uintptr_t kRva_ps_activity_manager_init = 0x1DF2E490u;
    static constexpr ::std::uintptr_t kRva_ps_activity_manager_destory = 0x1DF2E4F0u;
    static constexpr ::std::uintptr_t kRva_ps_activity_start = 0x1DF2E530u;
    static constexpr ::std::uintptr_t kRva_ps_activity_end = 0x1DF2E590u;
    static constexpr ::std::uintptr_t kRva_ps_activity_terminate = 0x1DF2E5F0u;
    static constexpr ::std::uintptr_t kRva_ps_activity_change_availability = 0x1DF2E650u;
    static constexpr ::std::uintptr_t kRva_ps_activity_change_availability_list = 0x1DF2E6B0u;
    static constexpr ::std::uintptr_t kRva_ps_activity_resume = 0x1DF2E710u;
    static constexpr ::std::uintptr_t kRva_ps_gameintent_init = 0x1DF2E770u;
    static constexpr ::std::uintptr_t kRva_ps_gameintent_destory = 0x1DF2E7D0u;
    static constexpr ::std::uintptr_t kRva_ps_register_gameintent_get_activity_id = 0x1DF2E810u;
    static constexpr ::std::uintptr_t kRva_ps_register_gameintent_get_session_id = 0x1DF2E860u;
    static constexpr ::std::uintptr_t kRva_ps_unregister_gameintent_get_activity_id = 0x1DF2E8A0u;
    static constexpr ::std::uintptr_t kRva_ps_unregister_gameintent_get_session_id = 0x1DF2E8E0u;
    static constexpr ::std::uintptr_t kRva_ps_has_premium = 0x1DF2E910u;
    static constexpr ::std::uintptr_t kRva_ps_premium_pay = 0x1DF2E970u;
    static constexpr ::std::uintptr_t kRva_ps_dlc_pay = 0x1DF2EB30u;
    static constexpr ::std::uintptr_t kRva_ps_notify_premium_feature = 0x1DF2F120u;
    static constexpr ::std::uintptr_t kRva_ps_get_communication_restriction_status = 0x1DF2F170u;
    static constexpr ::std::uintptr_t kRva_ps_register_np_state = 0x1DF2F1C0u;
    static constexpr ::std::uintptr_t kRva_ps_unregister_np_state = 0x1DF2F210u;
    static constexpr ::std::uintptr_t kRva_CheckInit = 0x1DF2AEF0u;
    static constexpr ::std::uintptr_t kRva_camera_set_ui_camera = 0x1DF2F250u;
    static constexpr ::std::uintptr_t kRva_DestoryTrophyContext = 0x1DF2F2F0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DF2F3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKDll_TypeDefinitionIndex = 9009u;
#pragma pack(push, 1)
class MiHoYoSDKDll : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean isPSBackground; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::Il2CppObject*>** StaticGet_parameters1() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x7AA0u));
    }
    [[nodiscard]] static ::Il2CppArray<::Il2CppObject*>** StaticGet_parameters0() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x7AA8u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_miHoYoDll() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x7AB0u));
    }
    [[nodiscard]] static ::Il2CppArray<::Il2CppObject*>** StaticGet_parameters2() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x7AB8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_trophyContext() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x3D40u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ClientType* StaticGet_clientType() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ClientType*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x3D44u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isInit() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x3D48u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isBackground() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x3D49u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isSetEnv() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x3D4Au));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ChannelType* StaticGet_channel() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ChannelType*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x3D4Cu));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PS_IssuerID* StaticGet_issuerId() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PS_IssuerID*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x3D50u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SubChannelType* StaticGet_subChannel() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SubChannelType*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x3D54u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF2F460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DF2F470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DF29200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DF292B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnNotificationCallback = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnNotificationCallback { static constexpr ::std::uintptr_t rva = 0x1DF296F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNotificationCallback"; using Fn = Fn_OnNotificationCallback; };
    ::System::Void OnNotificationCallback(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_ONNOTIFICATIONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_ONNOTIFICATIONCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddInputField = ::System::Void (*)(void*, ::UnityEngine::UI::InputField*, const ::MethodInfo*);
    struct Hook_AddInputField { static constexpr ::std::uintptr_t rva = 0x1DF29720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddInputField"; using Fn = Fn_AddInputField; };
    ::System::Void AddInputField(::UnityEngine::UI::InputField* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_ADDINPUTFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::InputField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_ADDINPUTFIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SDKInvoke = ::System::String* (*)(::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SDKInvoke { static constexpr ::std::uintptr_t rva = 0x1DF29750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SDKInvoke"; using Fn = Fn_SDKInvoke; };
    static ::System::String* SDKInvoke(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_SDKINVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_SDKINVOKE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1DF2A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::System::Void Init(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_INIT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetInitStatus = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetInitStatus { static constexpr ::std::uintptr_t rva = 0x1DF2A840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInitStatus"; using Fn = Fn_GetInitStatus; };
    static ::System::Boolean GetInitStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_GETINITSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_GETINITSTATUS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_all_set_env = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_all_set_env { static constexpr ::std::uintptr_t rva = 0x1DF2A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "all_set_env"; using Fn = Fn_all_set_env; };
    static ::System::String* all_set_env(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_ALL_SET_ENV_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_ALL_SET_ENV_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_all_set_env_and_gamebiz = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_all_set_env_and_gamebiz { static constexpr ::std::uintptr_t rva = 0x1DF2A9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "all_set_env_and_gamebiz"; using Fn = Fn_all_set_env_and_gamebiz; };
    static ::System::String* all_set_env_and_gamebiz(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_ALL_SET_ENV_AND_GAMEBIZ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_ALL_SET_ENV_AND_GAMEBIZ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_login = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_login_login { static constexpr ::std::uintptr_t rva = 0x1DF2AD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_login"; using Fn = Fn_login_login; };
    static ::System::String* login_login(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_LOGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_LOGIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_logout = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_login_logout { static constexpr ::std::uintptr_t rva = 0x1DF2B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_logout"; using Fn = Fn_login_logout; };
    static ::System::String* login_logout(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_LOGOUT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_LOGOUT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_logout_without_confirm = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_login_logout_without_confirm { static constexpr ::std::uintptr_t rva = 0x1DF2B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_logout_without_confirm"; using Fn = Fn_login_logout_without_confirm; };
    static ::System::String* login_logout_without_confirm(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_LOGOUT_WITHOUT_CONFIRM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_LOGOUT_WITHOUT_CONFIRM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_switch_role = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_login_switch_role { static constexpr ::std::uintptr_t rva = 0x1DF2B100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_switch_role"; using Fn = Fn_login_switch_role; };
    static ::System::String* login_switch_role(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_SWITCH_ROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_SWITCH_ROLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_get_account_name = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_get_account_name { static constexpr ::std::uintptr_t rva = 0x1DF2B200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_get_account_name"; using Fn = Fn_login_get_account_name; };
    static ::System::String* login_get_account_name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_GET_ACCOUNT_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_GET_ACCOUNT_NAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_login_get_asterisk_name = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_get_asterisk_name { static constexpr ::std::uintptr_t rva = 0x1DF2B210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_get_asterisk_name"; using Fn = Fn_login_get_asterisk_name; };
    static ::System::String* login_get_asterisk_name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_GET_ASTERISK_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_GET_ASTERISK_NAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_login_list_goods = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_login_list_goods { static constexpr ::std::uintptr_t rva = 0x1DF2B280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_list_goods"; using Fn = Fn_login_list_goods; };
    static ::System::String* login_list_goods(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_LIST_GOODS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_LIST_GOODS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_info_get_device_id = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_info_get_device_id { static constexpr ::std::uintptr_t rva = 0x1DF2B2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "info_get_device_id"; using Fn = Fn_info_get_device_id; };
    static ::System::String* info_get_device_id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_INFO_GET_DEVICE_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_INFO_GET_DEVICE_ID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_info_get_channel_id = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_info_get_channel_id { static constexpr ::std::uintptr_t rva = 0x1DF2B340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "info_get_channel_id"; using Fn = Fn_info_get_channel_id; };
    static ::System::String* info_get_channel_id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_INFO_GET_CHANNEL_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_INFO_GET_CHANNEL_ID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_info_get_region_multiple_language = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_info_get_region_multiple_language { static constexpr ::std::uintptr_t rva = 0x1DF2B3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "info_get_region_multiple_language"; using Fn = Fn_info_get_region_multiple_language; };
    static ::System::String* info_get_region_multiple_language(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_INFO_GET_REGION_MULTIPLE_LANGUAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_INFO_GET_REGION_MULTIPLE_LANGUAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_ps_client_id = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_ps_client_id { static constexpr ::std::uintptr_t rva = 0x1DF2B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ps_client_id"; using Fn = Fn_set_ps_client_id; };
    static ::System::String* set_ps_client_id(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_SET_PS_CLIENT_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_SET_PS_CLIENT_ID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ps_user_id = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_ps_user_id { static constexpr ::std::uintptr_t rva = 0x1DF2B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ps_user_id"; using Fn = Fn_get_ps_user_id; };
    static ::System::String* get_ps_user_id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_GET_PS_USER_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_GET_PS_USER_ID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ps_account_id = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_ps_account_id { static constexpr ::std::uintptr_t rva = 0x1DF2B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ps_account_id"; using Fn = Fn_get_ps_account_id; };
    static ::System::String* get_ps_account_id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_GET_PS_ACCOUNT_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_GET_PS_ACCOUNT_ID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ps_online_id = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_ps_online_id { static constexpr ::std::uintptr_t rva = 0x1DF2B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ps_online_id"; using Fn = Fn_get_ps_online_id; };
    static ::System::String* get_ps_online_id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_GET_PS_ONLINE_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_GET_PS_ONLINE_ID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ps_account_country = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_ps_account_country { static constexpr ::std::uintptr_t rva = 0x1DF2B520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ps_account_country"; using Fn = Fn_get_ps_account_country; };
    static ::System::String* get_ps_account_country(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_GET_PS_ACCOUNT_COUNTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_GET_PS_ACCOUNT_COUNTRY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_login_show_user_agreement = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_show_user_agreement { static constexpr ::std::uintptr_t rva = 0x1DF2B550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_show_user_agreement"; using Fn = Fn_login_show_user_agreement; };
    static ::System::String* login_show_user_agreement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_SHOW_USER_AGREEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_SHOW_USER_AGREEMENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_login_show_privacy_protocol = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_show_privacy_protocol { static constexpr ::std::uintptr_t rva = 0x1DF2B5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_show_privacy_protocol"; using Fn = Fn_login_show_privacy_protocol; };
    static ::System::String* login_show_privacy_protocol(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_SHOW_PRIVACY_PROTOCOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_SHOW_PRIVACY_PROTOCOL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_login_open_protocol_webview = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_login_open_protocol_webview { static constexpr ::std::uintptr_t rva = 0x1DF2B650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_open_protocol_webview"; using Fn = Fn_login_open_protocol_webview; };
    static ::System::String* login_open_protocol_webview(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_OPEN_PROTOCOL_WEBVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_OPEN_PROTOCOL_WEBVIEW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_launch_open_url = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_launch_open_url { static constexpr ::std::uintptr_t rva = 0x1DF2B6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "launch_open_url"; using Fn = Fn_launch_open_url; };
    static ::System::String* launch_open_url(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_LAUNCH_OPEN_URL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_LAUNCH_OPEN_URL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_notice_show_notice = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_notice_show_notice { static constexpr ::std::uintptr_t rva = 0x1DF2B710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "notice_show_notice"; using Fn = Fn_notice_show_notice; };
    static ::System::String* notice_show_notice(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_NOTICE_SHOW_NOTICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_NOTICE_SHOW_NOTICE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_notice_show_pop_notice = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_notice_show_pop_notice { static constexpr ::std::uintptr_t rva = 0x1DF2BA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "notice_show_pop_notice"; using Fn = Fn_notice_show_pop_notice; };
    static ::System::String* notice_show_pop_notice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_NOTICE_SHOW_POP_NOTICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_NOTICE_SHOW_POP_NOTICE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_login_set_server_id = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_login_set_server_id { static constexpr ::std::uintptr_t rva = 0x1DF2BB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_set_server_id"; using Fn = Fn_login_set_server_id; };
    static ::System::String* login_set_server_id(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_SET_SERVER_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_SET_SERVER_ID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_will_enter_game = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_login_will_enter_game { static constexpr ::std::uintptr_t rva = 0x1DF2BC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_will_enter_game"; using Fn = Fn_login_will_enter_game; };
    static ::System::String* login_will_enter_game(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_WILL_ENTER_GAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_WILL_ENTER_GAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_login_enter_game = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_login_enter_game { static constexpr ::std::uintptr_t rva = 0x1DF2BDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_enter_game"; using Fn = Fn_login_enter_game; };
    static ::System::String* login_enter_game(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_ENTER_GAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_ENTER_GAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_get_price_tier = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_login_get_price_tier { static constexpr ::std::uintptr_t rva = 0x1DF2C4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_get_price_tier"; using Fn = Fn_login_get_price_tier; };
    static ::System::String* login_get_price_tier(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_GET_PRICE_TIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_GET_PRICE_TIER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_login_get_product_list = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_login_get_product_list { static constexpr ::std::uintptr_t rva = 0x1DF2C7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_get_product_list"; using Fn = Fn_login_get_product_list; };
    static ::System::String* login_get_product_list(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_GET_PRODUCT_LIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_GET_PRODUCT_LIST_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_login_create_role = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_login_create_role { static constexpr ::std::uintptr_t rva = 0x1DF2CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_create_role"; using Fn = Fn_login_create_role; };
    static ::System::String* login_create_role(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_CREATE_ROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_CREATE_ROLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_level_up = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_login_level_up { static constexpr ::std::uintptr_t rva = 0x1DF2CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_level_up"; using Fn = Fn_login_level_up; };
    static ::System::String* login_level_up(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_LEVEL_UP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_LEVEL_UP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_has_forum = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_has_forum { static constexpr ::std::uintptr_t rva = 0x1DF2CC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_has_forum"; using Fn = Fn_login_has_forum; };
    static ::System::String* login_has_forum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_HAS_FORUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_HAS_FORUM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_login_open_forum = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_open_forum { static constexpr ::std::uintptr_t rva = 0x1DF2CC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_open_forum"; using Fn = Fn_login_open_forum; };
    static ::System::String* login_open_forum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_OPEN_FORUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_OPEN_FORUM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_login_has_customer_service = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_has_customer_service { static constexpr ::std::uintptr_t rva = 0x1DF2CC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_has_customer_service"; using Fn = Fn_login_has_customer_service; };
    static ::System::String* login_has_customer_service(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_HAS_CUSTOMER_SERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_HAS_CUSTOMER_SERVICE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_all_set_device_id = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_all_set_device_id { static constexpr ::std::uintptr_t rva = 0x1DF2CC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "all_set_device_id"; using Fn = Fn_all_set_device_id; };
    static ::System::String* all_set_device_id(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_ALL_SET_DEVICE_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_ALL_SET_DEVICE_ID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_all_set_language = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_all_set_language { static constexpr ::std::uintptr_t rva = 0x1DF2CCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "all_set_language"; using Fn = Fn_all_set_language; };
    static ::System::String* all_set_language(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_ALL_SET_LANGUAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_ALL_SET_LANGUAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_pay = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_login_pay { static constexpr ::std::uintptr_t rva = 0x1DF2CD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_pay"; using Fn = Fn_login_pay; };
    static ::System::String* login_pay(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_PAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_PAY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_report_set_info = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_report_set_info { static constexpr ::std::uintptr_t rva = 0x1DF2D4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "report_set_info"; using Fn = Fn_report_set_info; };
    static ::System::String* report_set_info(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_REPORT_SET_INFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_REPORT_SET_INFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_info_get_sub_channel_id = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_info_get_sub_channel_id { static constexpr ::std::uintptr_t rva = 0x1DF2D520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "info_get_sub_channel_id"; using Fn = Fn_info_get_sub_channel_id; };
    static ::System::String* info_get_sub_channel_id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_INFO_GET_SUB_CHANNEL_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_INFO_GET_SUB_CHANNEL_ID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_info_get_game_biz = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_info_get_game_biz { static constexpr ::std::uintptr_t rva = 0x1DF2D590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "info_get_game_biz"; using Fn = Fn_info_get_game_biz; };
    static ::System::String* info_get_game_biz(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_INFO_GET_GAME_BIZ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_INFO_GET_GAME_BIZ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_show_ps_store_icon = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_show_ps_store_icon { static constexpr ::std::uintptr_t rva = 0x1DF2D5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "show_ps_store_icon"; using Fn = Fn_show_ps_store_icon; };
    static ::System::String* show_ps_store_icon(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_SHOW_PS_STORE_ICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_SHOW_PS_STORE_ICON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_hide_ps_store_icon = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_hide_ps_store_icon { static constexpr ::std::uintptr_t rva = 0x1DF2D640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "hide_ps_store_icon"; using Fn = Fn_hide_ps_store_icon; };
    static ::System::String* hide_ps_store_icon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_HIDE_PS_STORE_ICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_HIDE_PS_STORE_ICON_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_ps_trophy = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_ps_trophy { static constexpr ::std::uintptr_t rva = 0x1DF2D680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ps_trophy"; using Fn = Fn_set_ps_trophy; };
    static ::System::String* set_ps_trophy(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_SET_PS_TROPHY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_SET_PS_TROPHY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_init_ps_trophy = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_init_ps_trophy { static constexpr ::std::uintptr_t rva = 0x1DF2D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "init_ps_trophy"; using Fn = Fn_init_ps_trophy; };
    static ::System::String* init_ps_trophy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_INIT_PS_TROPHY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_INIT_PS_TROPHY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_show_empty_store_dialog = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_show_empty_store_dialog { static constexpr ::std::uintptr_t rva = 0x1DF2D820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "show_empty_store_dialog"; using Fn = Fn_show_empty_store_dialog; };
    static ::System::String* show_empty_store_dialog(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_SHOW_EMPTY_STORE_DIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_SHOW_EMPTY_STORE_DIALOG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_show_system_message_dialog = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_show_system_message_dialog { static constexpr ::std::uintptr_t rva = 0x1DF2D870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "show_system_message_dialog"; using Fn = Fn_show_system_message_dialog; };
    static ::System::String* show_system_message_dialog(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_SHOW_SYSTEM_MESSAGE_DIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_SHOW_SYSTEM_MESSAGE_DIALOG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_info_set_game_parameters = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_info_set_game_parameters { static constexpr ::std::uintptr_t rva = 0x1DF2D8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "info_set_game_parameters"; using Fn = Fn_info_set_game_parameters; };
    static ::System::String* info_set_game_parameters(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_INFO_SET_GAME_PARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_INFO_SET_GAME_PARAMETERS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_account_id_by_online_id = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_get_account_id_by_online_id { static constexpr ::std::uintptr_t rva = 0x1DF2DA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_account_id_by_online_id"; using Fn = Fn_get_account_id_by_online_id; };
    static ::System::String* get_account_id_by_online_id(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_GET_ACCOUNT_ID_BY_ONLINE_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_GET_ACCOUNT_ID_BY_ONLINE_ID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_online_id_list_by_account_id_list = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_get_online_id_list_by_account_id_list { static constexpr ::std::uintptr_t rva = 0x1DF2DA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_online_id_list_by_account_id_list"; using Fn = Fn_get_online_id_list_by_account_id_list; };
    static ::System::String* get_online_id_list_by_account_id_list(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_GET_ONLINE_ID_LIST_BY_ACCOUNT_ID_LIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_GET_ONLINE_ID_LIST_BY_ACCOUNT_ID_LIST_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_notice_show_pop_image = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_notice_show_pop_image { static constexpr ::std::uintptr_t rva = 0x1DF2DAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "notice_show_pop_image"; using Fn = Fn_notice_show_pop_image; };
    static ::System::String* notice_show_pop_image(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_NOTICE_SHOW_POP_IMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_NOTICE_SHOW_POP_IMAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_notice_set_notice_url = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_notice_set_notice_url { static constexpr ::std::uintptr_t rva = 0x1DF2DDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "notice_set_notice_url"; using Fn = Fn_notice_set_notice_url; };
    static ::System::String* notice_set_notice_url(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_NOTICE_SET_NOTICE_URL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_NOTICE_SET_NOTICE_URL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_has_user_center = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_has_user_center { static constexpr ::std::uintptr_t rva = 0x1DF2DE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_has_user_center"; using Fn = Fn_login_has_user_center; };
    static ::System::String* login_has_user_center(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_HAS_USER_CENTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_HAS_USER_CENTER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_login_open_user_center = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_open_user_center { static constexpr ::std::uintptr_t rva = 0x1DF2DEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_open_user_center"; using Fn = Fn_login_open_user_center; };
    static ::System::String* login_open_user_center(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_OPEN_USER_CENTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_OPEN_USER_CENTER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ps_friend_list = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_get_ps_friend_list { static constexpr ::std::uintptr_t rva = 0x1DF2DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ps_friend_list"; using Fn = Fn_get_ps_friend_list; };
    static ::System::String* get_ps_friend_list(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_GET_PS_FRIEND_LIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_GET_PS_FRIEND_LIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ps_block_list = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_get_ps_block_list { static constexpr ::std::uintptr_t rva = 0x1DF2DFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ps_block_list"; using Fn = Fn_get_ps_block_list; };
    static ::System::String* get_ps_block_list(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_GET_PS_BLOCK_LIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_GET_PS_BLOCK_LIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_register_ps_friend_update = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_register_ps_friend_update { static constexpr ::std::uintptr_t rva = 0x1DF2E000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "register_ps_friend_update"; using Fn = Fn_register_ps_friend_update; };
    static ::System::String* register_ps_friend_update(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_REGISTER_PS_FRIEND_UPDATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_REGISTER_PS_FRIEND_UPDATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_register_ps_block_update = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_register_ps_block_update { static constexpr ::std::uintptr_t rva = 0x1DF2E040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "register_ps_block_update"; using Fn = Fn_register_ps_block_update; };
    static ::System::String* register_ps_block_update(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_REGISTER_PS_BLOCK_UPDATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_REGISTER_PS_BLOCK_UPDATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_unregister_ps_friend_update = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_unregister_ps_friend_update { static constexpr ::std::uintptr_t rva = 0x1DF2E080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "unregister_ps_friend_update"; using Fn = Fn_unregister_ps_friend_update; };
    static ::System::String* unregister_ps_friend_update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_UNREGISTER_PS_FRIEND_UPDATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_UNREGISTER_PS_FRIEND_UPDATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_unregister_ps_block_update = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_unregister_ps_block_update { static constexpr ::std::uintptr_t rva = 0x1DF2E0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "unregister_ps_block_update"; using Fn = Fn_unregister_ps_block_update; };
    static ::System::String* unregister_ps_block_update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_UNREGISTER_PS_BLOCK_UPDATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_UNREGISTER_PS_BLOCK_UPDATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_login_has_scan_func = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_has_scan_func { static constexpr ::std::uintptr_t rva = 0x1DF2E0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_has_scan_func"; using Fn = Fn_login_has_scan_func; };
    static ::System::String* login_has_scan_func(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_HAS_SCAN_FUNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_HAS_SCAN_FUNC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_login_is_account_bind_mobile = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_is_account_bind_mobile { static constexpr ::std::uintptr_t rva = 0x1DF2E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_is_account_bind_mobile"; using Fn = Fn_login_is_account_bind_mobile; };
    static ::System::String* login_is_account_bind_mobile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_IS_ACCOUNT_BIND_MOBILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_IS_ACCOUNT_BIND_MOBILE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_login_is_account_real_name = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_is_account_real_name { static constexpr ::std::uintptr_t rva = 0x1DF2E1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_is_account_real_name"; using Fn = Fn_login_is_account_real_name; };
    static ::System::String* login_is_account_real_name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_IS_ACCOUNT_REAL_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_IS_ACCOUNT_REAL_NAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_login_get_bind_state = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_get_bind_state { static constexpr ::std::uintptr_t rva = 0x1DF2E240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_get_bind_state"; using Fn = Fn_login_get_bind_state; };
    static ::System::String* login_get_bind_state(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_GET_BIND_STATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_GET_BIND_STATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_login_set_account = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_login_set_account { static constexpr ::std::uintptr_t rva = 0x1DF2E2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_set_account"; using Fn = Fn_login_set_account; };
    static ::System::String* login_set_account(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_SET_ACCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_LOGIN_SET_ACCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_info_set_game_version = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_info_set_game_version { static constexpr ::std::uintptr_t rva = 0x1DF2E320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "info_set_game_version"; using Fn = Fn_info_set_game_version; };
    static ::System::String* info_set_game_version(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_INFO_SET_GAME_VERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_INFO_SET_GAME_VERSION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_info_get_cps = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_info_get_cps { static constexpr ::std::uintptr_t rva = 0x1DF2E400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "info_get_cps"; using Fn = Fn_info_get_cps; };
    static ::System::String* info_get_cps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_INFO_GET_CPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_INFO_GET_CPS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_launch_enable_auto_test = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_launch_enable_auto_test { static constexpr ::std::uintptr_t rva = 0x1DF2E410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "launch_enable_auto_test"; using Fn = Fn_launch_enable_auto_test; };
    static ::System::String* launch_enable_auto_test(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_LAUNCH_ENABLE_AUTO_TEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_LAUNCH_ENABLE_AUTO_TEST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ps_activity_manager_init = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_ps_activity_manager_init { static constexpr ::std::uintptr_t rva = 0x1DF2E490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_activity_manager_init"; using Fn = Fn_ps_activity_manager_init; };
    static ::System::String* ps_activity_manager_init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_ACTIVITY_MANAGER_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_ACTIVITY_MANAGER_INIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ps_activity_manager_destory = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_ps_activity_manager_destory { static constexpr ::std::uintptr_t rva = 0x1DF2E4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_activity_manager_destory"; using Fn = Fn_ps_activity_manager_destory; };
    static ::System::String* ps_activity_manager_destory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_ACTIVITY_MANAGER_DESTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_ACTIVITY_MANAGER_DESTORY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ps_activity_start = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ps_activity_start { static constexpr ::std::uintptr_t rva = 0x1DF2E530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_activity_start"; using Fn = Fn_ps_activity_start; };
    static ::System::String* ps_activity_start(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_ACTIVITY_START_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_ACTIVITY_START_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ps_activity_end = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ps_activity_end { static constexpr ::std::uintptr_t rva = 0x1DF2E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_activity_end"; using Fn = Fn_ps_activity_end; };
    static ::System::String* ps_activity_end(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_ACTIVITY_END_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_ACTIVITY_END_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ps_activity_terminate = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_ps_activity_terminate { static constexpr ::std::uintptr_t rva = 0x1DF2E5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_activity_terminate"; using Fn = Fn_ps_activity_terminate; };
    static ::System::String* ps_activity_terminate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_ACTIVITY_TERMINATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_ACTIVITY_TERMINATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ps_activity_change_availability = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ps_activity_change_availability { static constexpr ::std::uintptr_t rva = 0x1DF2E650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_activity_change_availability"; using Fn = Fn_ps_activity_change_availability; };
    static ::System::String* ps_activity_change_availability(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_ACTIVITY_CHANGE_AVAILABILITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_ACTIVITY_CHANGE_AVAILABILITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ps_activity_change_availability_list = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ps_activity_change_availability_list { static constexpr ::std::uintptr_t rva = 0x1DF2E6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_activity_change_availability_list"; using Fn = Fn_ps_activity_change_availability_list; };
    static ::System::String* ps_activity_change_availability_list(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_ACTIVITY_CHANGE_AVAILABILITY_LIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_ACTIVITY_CHANGE_AVAILABILITY_LIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ps_activity_resume = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ps_activity_resume { static constexpr ::std::uintptr_t rva = 0x1DF2E710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_activity_resume"; using Fn = Fn_ps_activity_resume; };
    static ::System::String* ps_activity_resume(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_ACTIVITY_RESUME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_ACTIVITY_RESUME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ps_gameintent_init = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_ps_gameintent_init { static constexpr ::std::uintptr_t rva = 0x1DF2E770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_gameintent_init"; using Fn = Fn_ps_gameintent_init; };
    static ::System::String* ps_gameintent_init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_GAMEINTENT_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_GAMEINTENT_INIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ps_gameintent_destory = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_ps_gameintent_destory { static constexpr ::std::uintptr_t rva = 0x1DF2E7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_gameintent_destory"; using Fn = Fn_ps_gameintent_destory; };
    static ::System::String* ps_gameintent_destory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_GAMEINTENT_DESTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_GAMEINTENT_DESTORY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ps_register_gameintent_get_activity_id = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ps_register_gameintent_get_activity_id { static constexpr ::std::uintptr_t rva = 0x1DF2E810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_register_gameintent_get_activity_id"; using Fn = Fn_ps_register_gameintent_get_activity_id; };
    static ::System::String* ps_register_gameintent_get_activity_id(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_REGISTER_GAMEINTENT_GET_ACTIVITY_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_REGISTER_GAMEINTENT_GET_ACTIVITY_ID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ps_register_gameintent_get_session_id = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ps_register_gameintent_get_session_id { static constexpr ::std::uintptr_t rva = 0x1DF2E860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_register_gameintent_get_session_id"; using Fn = Fn_ps_register_gameintent_get_session_id; };
    static ::System::String* ps_register_gameintent_get_session_id(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_REGISTER_GAMEINTENT_GET_SESSION_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_REGISTER_GAMEINTENT_GET_SESSION_ID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ps_unregister_gameintent_get_activity_id = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_ps_unregister_gameintent_get_activity_id { static constexpr ::std::uintptr_t rva = 0x1DF2E8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_unregister_gameintent_get_activity_id"; using Fn = Fn_ps_unregister_gameintent_get_activity_id; };
    static ::System::String* ps_unregister_gameintent_get_activity_id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_UNREGISTER_GAMEINTENT_GET_ACTIVITY_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_UNREGISTER_GAMEINTENT_GET_ACTIVITY_ID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ps_unregister_gameintent_get_session_id = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_ps_unregister_gameintent_get_session_id { static constexpr ::std::uintptr_t rva = 0x1DF2E8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_unregister_gameintent_get_session_id"; using Fn = Fn_ps_unregister_gameintent_get_session_id; };
    static ::System::String* ps_unregister_gameintent_get_session_id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_UNREGISTER_GAMEINTENT_GET_SESSION_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_UNREGISTER_GAMEINTENT_GET_SESSION_ID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ps_has_premium = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_ps_has_premium { static constexpr ::std::uintptr_t rva = 0x1DF2E910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_has_premium"; using Fn = Fn_ps_has_premium; };
    static ::System::String* ps_has_premium(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_HAS_PREMIUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_HAS_PREMIUM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ps_premium_pay = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ps_premium_pay { static constexpr ::std::uintptr_t rva = 0x1DF2E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_premium_pay"; using Fn = Fn_ps_premium_pay; };
    static ::System::String* ps_premium_pay(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_PREMIUM_PAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_PREMIUM_PAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ps_dlc_pay = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ps_dlc_pay { static constexpr ::std::uintptr_t rva = 0x1DF2EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_dlc_pay"; using Fn = Fn_ps_dlc_pay; };
    static ::System::String* ps_dlc_pay(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_DLC_PAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_DLC_PAY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ps_notify_premium_feature = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ps_notify_premium_feature { static constexpr ::std::uintptr_t rva = 0x1DF2F120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_notify_premium_feature"; using Fn = Fn_ps_notify_premium_feature; };
    static ::System::String* ps_notify_premium_feature(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_NOTIFY_PREMIUM_FEATURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_NOTIFY_PREMIUM_FEATURE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ps_get_communication_restriction_status = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ps_get_communication_restriction_status { static constexpr ::std::uintptr_t rva = 0x1DF2F170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_get_communication_restriction_status"; using Fn = Fn_ps_get_communication_restriction_status; };
    static ::System::String* ps_get_communication_restriction_status(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_GET_COMMUNICATION_RESTRICTION_STATUS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_GET_COMMUNICATION_RESTRICTION_STATUS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ps_register_np_state = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ps_register_np_state { static constexpr ::std::uintptr_t rva = 0x1DF2F1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_register_np_state"; using Fn = Fn_ps_register_np_state; };
    static ::System::String* ps_register_np_state(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_REGISTER_NP_STATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_REGISTER_NP_STATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ps_unregister_np_state = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_ps_unregister_np_state { static constexpr ::std::uintptr_t rva = 0x1DF2F210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_unregister_np_state"; using Fn = Fn_ps_unregister_np_state; };
    static ::System::String* ps_unregister_np_state(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_UNREGISTER_NP_STATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_PS_UNREGISTER_NP_STATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CheckInit = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CheckInit { static constexpr ::std::uintptr_t rva = 0x1DF2AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckInit"; using Fn = Fn_CheckInit; };
    static ::System::Boolean CheckInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_CHECKINIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_CHECKINIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_camera_set_ui_camera = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_camera_set_ui_camera { static constexpr ::std::uintptr_t rva = 0x1DF2F250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "camera_set_ui_camera"; using Fn = Fn_camera_set_ui_camera; };
    static ::System::String* camera_set_ui_camera(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_CAMERA_SET_UI_CAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_CAMERA_SET_UI_CAMERA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DestoryTrophyContext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestoryTrophyContext { static constexpr ::std::uintptr_t rva = 0x1DF2F2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestoryTrophyContext"; using Fn = Fn_DestoryTrophyContext; };
    ::System::Void DestoryTrophyContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_DESTORYTROPHYCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_DESTORYTROPHYCONTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DF2F3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_MIHOYOSDKDLL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_MIHOYOSDKDLL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKDll) == 0x20, "MiHoYoSDKDll size mismatch");
static_assert(offsetof(MiHoYoSDKDll, isPSBackground) == 0x18, "MiHoYoSDKDll.isPSBackground offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PS
