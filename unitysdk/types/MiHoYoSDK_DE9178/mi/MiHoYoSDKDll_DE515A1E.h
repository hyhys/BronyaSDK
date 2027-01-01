#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC4F020)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DC4F030)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DC45CD0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DC45D80)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_ONNOTIFICATIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DC46130)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_ADDINPUTFIELD_OFFSET UNITYSDK_OFFSET(0x1DC46160)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_SDKINVOKE_OFFSET UNITYSDK_OFFSET(0x1DC46190)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INIT_OFFSET UNITYSDK_OFFSET(0x1DC46AC0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_GETINITSTATUS_OFFSET UNITYSDK_OFFSET(0x1DC1A9B0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_ALL_SET_ENV_OFFSET UNITYSDK_OFFSET(0x1DC472E0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_ALL_SET_ENV_AND_GAMEBIZ_OFFSET UNITYSDK_OFFSET(0x1DC473E0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_LOGIN_OFFSET UNITYSDK_OFFSET(0x1DC477B0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_LOGOUT_OFFSET UNITYSDK_OFFSET(0x1DC47AA0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_LOGOUT_WITHOUT_CONFIRM_OFFSET UNITYSDK_OFFSET(0x1DC47B20)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_SWITCH_ROLE_OFFSET UNITYSDK_OFFSET(0x1DC47BA0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_DISCORD_UPDATE_RICH_PRESENCE_OFFSET UNITYSDK_OFFSET(0x1DC47C20)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_GET_ACCOUNT_NAME_OFFSET UNITYSDK_OFFSET(0x1DC48250)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_GET_ASTERISK_NAME_OFFSET UNITYSDK_OFFSET(0x1DC48260)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INFO_GET_DEVICE_ID_OFFSET UNITYSDK_OFFSET(0x1DC482D0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INFO_GET_CHANNEL_ID_OFFSET UNITYSDK_OFFSET(0x1DC48320)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INFO_GET_REGION_MULTIPLE_LANGUAGE_OFFSET UNITYSDK_OFFSET(0x1DC48380)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_ACCOUNT_ID_OFFSET UNITYSDK_OFFSET(0x1DC483E0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_ONLINE_ID_OFFSET UNITYSDK_OFFSET(0x1DC48430)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_ACCOUNT_COUNTRY_OFFSET UNITYSDK_OFFSET(0x1DC48460)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_SANDBOX_ID_OFFSET UNITYSDK_OFFSET(0x1DC48490)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_USER_PROFILE_OFFSET UNITYSDK_OFFSET(0x1DC484C0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_SHOW_USER_AGREEMENT_OFFSET UNITYSDK_OFFSET(0x1DC484F0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_SHOW_PRIVACY_PROTOCOL_OFFSET UNITYSDK_OFFSET(0x1DC48520)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_OPEN_PROTOCOL_WEBVIEW_OFFSET UNITYSDK_OFFSET(0x1DC48550)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LAUNCH_OPEN_URL_OFFSET UNITYSDK_OFFSET(0x1DC48580)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_OPEN_URL_WITH_LOGIN_STATUS_OFFSET UNITYSDK_OFFSET(0x1DC486F0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_NOTICE_SHOW_NOTICE_OFFSET UNITYSDK_OFFSET(0x1DC48F50)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_NOTICE_SHOW_POP_NOTICE_OFFSET UNITYSDK_OFFSET(0x1DC498D0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_SET_SERVER_ID_OFFSET UNITYSDK_OFFSET(0x1DC49A30)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_WILL_ENTER_GAME_OFFSET UNITYSDK_OFFSET(0x1DC4A1A0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_ENTER_GAME_OFFSET UNITYSDK_OFFSET(0x1DC4A330)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_LIST_GOODS_OFFSET UNITYSDK_OFFSET(0x1DC4B010)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_GET_PRICE_TIER_OFFSET UNITYSDK_OFFSET(0x1DC4B080)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_GET_PRODUCT_LIST_OFFSET UNITYSDK_OFFSET(0x1DC4B0C0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_WATERMARK_SET_ENABLE_OFFSET UNITYSDK_OFFSET(0x1DC4B100)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_WATERMARK_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0x1DC4B160)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_CREATE_ROLE_OFFSET UNITYSDK_OFFSET(0x1DC4B1C0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_LEVEL_UP_OFFSET UNITYSDK_OFFSET(0x1DC4B1D0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_HAS_FORUM_OFFSET UNITYSDK_OFFSET(0x1DC4B2C0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_OPEN_FORUM_OFFSET UNITYSDK_OFFSET(0x1DC4B2E0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_HAS_CUSTOMER_SERVICE_OFFSET UNITYSDK_OFFSET(0x1DC4B300)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_ALL_SET_DEVICE_ID_OFFSET UNITYSDK_OFFSET(0x1DC4B320)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_ALL_SET_LANGUAGE_OFFSET UNITYSDK_OFFSET(0x1DC4B380)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_PAY_OFFSET UNITYSDK_OFFSET(0x1DC4B3F0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_REPORT_SET_INFO_OFFSET UNITYSDK_OFFSET(0x1DC4B480)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INFO_GET_SUB_CHANNEL_ID_OFFSET UNITYSDK_OFFSET(0x1DC4B500)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INFO_SET_GAME_PARAMETERS_OFFSET UNITYSDK_OFFSET(0x1DC4B570)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_NOTICE_SHOW_POP_IMAGE_OFFSET UNITYSDK_OFFSET(0x1DC4B6B0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_NOTICE_SET_NOTICE_URL_OFFSET UNITYSDK_OFFSET(0x1DC4B8D0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_HAS_USER_CENTER_OFFSET UNITYSDK_OFFSET(0x1DC4B930)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_OPEN_USER_CENTER_OFFSET UNITYSDK_OFFSET(0x1DC4B9C0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_HAS_SCAN_FUNC_OFFSET UNITYSDK_OFFSET(0x1DC4BA50)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_IS_ACCOUNT_BIND_MOBILE_OFFSET UNITYSDK_OFFSET(0x1DC4BA70)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_IS_ACCOUNT_REAL_NAME_OFFSET UNITYSDK_OFFSET(0x1DC4BB00)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_GET_BIND_STATE_OFFSET UNITYSDK_OFFSET(0x1DC4BBA0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_SET_ACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DC4BC20)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INFO_SET_GAME_VERSION_OFFSET UNITYSDK_OFFSET(0x1DC4BC80)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INFO_GET_CPS_OFFSET UNITYSDK_OFFSET(0x1DC4BD60)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LAUNCH_ENABLE_AUTO_TEST_OFFSET UNITYSDK_OFFSET(0x1DC4BD70)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CAMERA_SET_UI_CAMERA_OFFSET UNITYSDK_OFFSET(0x1DC4BDF0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_UGC_SET_TOKEN_OFFSET UNITYSDK_OFFSET(0x1DC4BE90)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_UGC_SHOW_BBS_AGREEMENT_OFFSET UNITYSDK_OFFSET(0x1DC4BFB0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LAUNCH_CLOSE_ALL_UI_OFFSET UNITYSDK_OFFSET(0x1DC4C040)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_SET_PS_CLIENT_ID_OFFSET UNITYSDK_OFFSET(0x1DC4C110)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_GET_PS_USER_ID_OFFSET UNITYSDK_OFFSET(0x1DC4C150)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_GET_PS_ACCOUNT_ID_OFFSET UNITYSDK_OFFSET(0x1DC4C1A0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_GET_PS_ONLINE_ID_OFFSET UNITYSDK_OFFSET(0x1DC4C1F0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_GET_PS_ACCOUNT_COUNTRY_OFFSET UNITYSDK_OFFSET(0x1DC4C220)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_SHOW_PS_STORE_ICON_OFFSET UNITYSDK_OFFSET(0x1DC4C250)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_HIDE_PS_STORE_ICON_OFFSET UNITYSDK_OFFSET(0x1DC4C290)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_SET_PS_TROPHY_OFFSET UNITYSDK_OFFSET(0x1DC4C2C0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INIT_PS_TROPHY_OFFSET UNITYSDK_OFFSET(0x1DC4C390)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_SHOW_EMPTY_STORE_DIALOG_OFFSET UNITYSDK_OFFSET(0x1DC4C440)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_SHOW_SYSTEM_MESSAGE_DIALOG_OFFSET UNITYSDK_OFFSET(0x1DC4C480)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_GET_ACCOUNT_ID_BY_ONLINE_ID_OFFSET UNITYSDK_OFFSET(0x1DC4C4C0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_GET_ONLINE_ID_LIST_BY_ACCOUNT_ID_LIST_OFFSET UNITYSDK_OFFSET(0x1DC4C500)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_GET_PS_FRIEND_LIST_OFFSET UNITYSDK_OFFSET(0x1DC4C540)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_GET_PS_BLOCK_LIST_OFFSET UNITYSDK_OFFSET(0x1DC4C580)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_REGISTER_PS_FRIEND_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DC4C5C0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_REGISTER_PS_BLOCK_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DC4C600)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_UNREGISTER_PS_FRIEND_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DC4C640)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_UNREGISTER_PS_BLOCK_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DC4C670)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_ACTIVITY_MANAGER_INIT_OFFSET UNITYSDK_OFFSET(0x1DC4C6A0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_ACTIVITY_MANAGER_DESTORY_OFFSET UNITYSDK_OFFSET(0x1DC4C6F0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_ACTIVITY_START_OFFSET UNITYSDK_OFFSET(0x1DC4C720)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_ACTIVITY_END_OFFSET UNITYSDK_OFFSET(0x1DC4C770)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_ACTIVITY_TERMINATE_OFFSET UNITYSDK_OFFSET(0x1DC4C7C0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_ACTIVITY_CHANGE_AVAILABILITY_OFFSET UNITYSDK_OFFSET(0x1DC4C810)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_ACTIVITY_CHANGE_AVAILABILITY_LIST_OFFSET UNITYSDK_OFFSET(0x1DC4C860)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_ACTIVITY_RESUME_OFFSET UNITYSDK_OFFSET(0x1DC4C8B0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_GAMEINTENT_INIT_OFFSET UNITYSDK_OFFSET(0x1DC4C900)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_GAMEINTENT_DESTORY_OFFSET UNITYSDK_OFFSET(0x1DC4C950)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_REGISTER_GAMEINTENT_GET_ACTIVITY_ID_OFFSET UNITYSDK_OFFSET(0x1DC4C980)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_REGISTER_GAMEINTENT_GET_SESSION_ID_OFFSET UNITYSDK_OFFSET(0x1DC4C9C0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_UNREGISTER_GAMEINTENT_GET_ACTIVITY_ID_OFFSET UNITYSDK_OFFSET(0x1DC4CA00)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_UNREGISTER_GAMEINTENT_GET_SESSION_ID_OFFSET UNITYSDK_OFFSET(0x1DC4CA30)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_HAS_PREMIUM_OFFSET UNITYSDK_OFFSET(0x1DC4CA60)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_PREMIUM_PAY_OFFSET UNITYSDK_OFFSET(0x1DC4CAB0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_DLC_PAY_OFFSET UNITYSDK_OFFSET(0x1DC4CBD0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_DLC_INIT_OFFSET UNITYSDK_OFFSET(0x1DC4CC60)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_DLC_GET_ALL_INFO_OFFSET UNITYSDK_OFFSET(0x1DC4CCB0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_DLC_GET_INFO_OFFSET UNITYSDK_OFFSET(0x1DC4CCE0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_DLC_ENQUEUE_DOWNLOAD_OFFSET UNITYSDK_OFFSET(0x1DC4CD10)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_DLC_GET_DOWNLOAD_PROGRESS_OFFSET UNITYSDK_OFFSET(0x1DC4CD40)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_DLC_CONTENT_OPEN_OFFSET UNITYSDK_OFFSET(0x1DC4CD70)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_DLC_CONTENT_CLOSE_OFFSET UNITYSDK_OFFSET(0x1DC4CDA0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_DLC_GET_MOUNT_POINT_OFFSET UNITYSDK_OFFSET(0x1DC4CDD0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_NOTIFY_PREMIUM_FEATURE_OFFSET UNITYSDK_OFFSET(0x1DC4CE00)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_GET_COMMUNICATION_RESTRICTION_STATUS_OFFSET UNITYSDK_OFFSET(0x1DC4CE40)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_REGISTER_NP_STATE_OFFSET UNITYSDK_OFFSET(0x1DC4CE80)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_UNREGISTER_NP_STATE_OFFSET UNITYSDK_OFFSET(0x1DC4CEC0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_PLAYGO_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1DC4CEF0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_PLAYGO_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1DC4CF40)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_PLAYGO_GET_CHUNK_INFO_OFFSET UNITYSDK_OFFSET(0x1DC4CF90)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_PLAYGO_GET_CHUNK_LOCUS_OFFSET UNITYSDK_OFFSET(0x1DC4CFD0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_PLAYGO_GET_CHUNK_TOTAL_SIZE_OFFSET UNITYSDK_OFFSET(0x1DC4D020)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_PLAYGO_GET_CHUNK_PROGRESS_SIZE_OFFSET UNITYSDK_OFFSET(0x1DC4D060)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_PLAYGO_SET_LANGUAGE_MASK_OFFSET UNITYSDK_OFFSET(0x1DC4D0A0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_DIALOG_OPEN_PLAYGO_DIALOG_OFFSET UNITYSDK_OFFSET(0x1DC4D0D0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_FRIEND_LIST_OFFSET UNITYSDK_OFFSET(0x1DC4D100)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_BLOCK_LIST_OFFSET UNITYSDK_OFFSET(0x1DC4D1D0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_REGISTER_CONSOLE_FRIEND_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DC4D200)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_REGISTER_CONSOLE_BLOCK_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DC4D230)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_UNREGISTER_CONSOLE_FRIEND_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DC4D260)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_UNREGISTER_CONSOLE_BLOCK_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DC4D290)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_SHOW_PROFILE_CARD_OFFSET UNITYSDK_OFFSET(0x1DC4D2C0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_SHOW_MESSAGE_DIALOG_OFFSET UNITYSDK_OFFSET(0x1DC4D2F0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_SHOW_ERROR_DIALOG_OFFSET UNITYSDK_OFFSET(0x1DC4D320)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_SHOW_SESSION_INVITE_OFFSET UNITYSDK_OFFSET(0x1DC4D350)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_SEND_SESSION_INVITE_OFFSET UNITYSDK_OFFSET(0x1DC4D380)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_SESSION_INIT_OFFSET UNITYSDK_OFFSET(0x1DC4D3B0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_SESSION_DESTORY_OFFSET UNITYSDK_OFFSET(0x1DC4D3E0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_CREATE_SESSION_OFFSET UNITYSDK_OFFSET(0x1DC4D410)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_SET_SESSION_OFFSET UNITYSDK_OFFSET(0x1DC4D440)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_JOIN_SESSION_OFFSET UNITYSDK_OFFSET(0x1DC4D470)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_LEAVE_SESSION_OFFSET UNITYSDK_OFFSET(0x1DC4D4A0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_HAS_JOIN_SESSION_OFFSET UNITYSDK_OFFSET(0x1DC4D4D0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_ACTIVITIES_OFFSET UNITYSDK_OFFSET(0x1DC4D520)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_UPDATE_RECENT_PLAYERS_OFFSET UNITYSDK_OFFSET(0x1DC4D550)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_REGISTER_RECEIVE_INVITE_OFFSET UNITYSDK_OFFSET(0x1DC4D580)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_UNREGISTER_RECEIVE_INVITE_OFFSET UNITYSDK_OFFSET(0x1DC4D5B0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_UPDATE_STATISTICS_OFFSET UNITYSDK_OFFSET(0x1DC4D5E0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_STATISTICS_OFFSET UNITYSDK_OFFSET(0x1DC4D610)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_LEADERBOARDS_OFFSET UNITYSDK_OFFSET(0x1DC4D640)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_CHECK_PRIVILEGE_OFFSET UNITYSDK_OFFSET(0x1DC4D670)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_RESOLVE_PRIVILEGE_OFFSET UNITYSDK_OFFSET(0x1DC4D6D0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_CHECK_PERMISSION_OFFSET UNITYSDK_OFFSET(0x1DC4D700)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_ACHIEVEMENT_INIT_OFFSET UNITYSDK_OFFSET(0x1DC4D730)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_ACHIEVEMENT_DESTORY_OFFSET UNITYSDK_OFFSET(0x1DC4D760)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_UPDATE_ACHIEVEMENT_OFFSET UNITYSDK_OFFSET(0x1DC4D790)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_ACHIEVEMENTS_OFFSET UNITYSDK_OFFSET(0x1DC4D7C0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_CURRENT_SESSION_ID_OFFSET UNITYSDK_OFFSET(0x1DC4D7F0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_SESSION_LEADER_ACCOUNT_ID_OFFSET UNITYSDK_OFFSET(0x1DC4D820)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_PLAYER_SESSION_INFO_OFFSET UNITYSDK_OFFSET(0x1DC4D880)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_CREATE_MATCH_OFFSET UNITYSDK_OFFSET(0x1DC4D8B0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_MATCH_DETAIL_OFFSET UNITYSDK_OFFSET(0x1DC4D8E0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_UPDATE_MATCH_DETAIL_OFFSET UNITYSDK_OFFSET(0x1DC4D910)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_UPDATE_MATCH_STATUS_OFFSET UNITYSDK_OFFSET(0x1DC4D940)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_JOIN_MATCH_OFFSET UNITYSDK_OFFSET(0x1DC4D970)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_LEAVE_MATCH_OFFSET UNITYSDK_OFFSET(0x1DC4D9A0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_REPORT_MATCH_RESULTS_OFFSET UNITYSDK_OFFSET(0x1DC4D9D0)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_SWITCH_CONTROL_OFFSET UNITYSDK_OFFSET(0x1DC4DA00)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INNER_SDK_INNER_REPORT_EVENT_OFFSET UNITYSDK_OFFSET(0x1DC4E500)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INNER_SDK_INNER_GET_LANG_OFFSET UNITYSDK_OFFSET(0x1DC4ED80)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INNER_SDK_INNER_GET_USER_ID_OFFSET UNITYSDK_OFFSET(0x1DC4EE20)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INNER_SDK_INNER_GET_GAMEBIZ_OFFSET UNITYSDK_OFFSET(0x1DC4EE70)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INNER_SDK_INNER_GET_REGION_OFFSET UNITYSDK_OFFSET(0x1DC4EF30)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INNER_SDK_INNER_GET_ENV_OFFSET UNITYSDK_OFFSET(0x1DC4EF80)
#define MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CHECKINIT_OFFSET UNITYSDK_OFFSET(0x1DC47990)

namespace MiHoYo::SDK::Console {
namespace offsets {
struct MiHoYoSDKDll_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9066u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_isAppBackground = 0x18u;
    static constexpr ::std::uint32_t kStatic_parameters2 = 0x3F020u;
    static constexpr ::std::uint32_t kStatic_parameters1 = 0x3F028u;
    static constexpr ::std::uint32_t kStatic_parameters0 = 0x3F030u;
    static constexpr ::std::uint32_t kStatic_miHoYoDll = 0x3F038u;
    static constexpr ::std::uint32_t kStatic_clientType = 0xE9E0u;
    static constexpr ::std::uint32_t kStatic_isInit = 0xE9E4u;
    static constexpr ::std::uint32_t kStatic_isBackground = 0xE9E5u;
    static constexpr ::std::uint32_t kStatic_isSetEnv = 0xE9E6u;
    static constexpr ::std::uint32_t kStatic_issuerId = 0xE9E8u;
    static constexpr ::std::uint32_t kStatic_subChannel = 0xE9ECu;
    static constexpr ::std::uint32_t kStatic_trophyContext = 0xE9F0u;
    static constexpr ::std::uint32_t kStatic_channel = 0xE9F4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC4F020u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DC4F030u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DC45CD0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DC45D80u;
    static constexpr ::std::uintptr_t kRva_OnNotificationCallback = 0x1DC46130u;
    static constexpr ::std::uintptr_t kRva_AddInputField = 0x1DC46160u;
    static constexpr ::std::uintptr_t kRva_SDKInvoke = 0x1DC46190u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1DC46AC0u;
    static constexpr ::std::uintptr_t kRva_GetInitStatus = 0x1DC1A9B0u;
    static constexpr ::std::uintptr_t kRva_all_set_env = 0x1DC472E0u;
    static constexpr ::std::uintptr_t kRva_all_set_env_and_gamebiz = 0x1DC473E0u;
    static constexpr ::std::uintptr_t kRva_login_login = 0x1DC477B0u;
    static constexpr ::std::uintptr_t kRva_login_logout = 0x1DC47AA0u;
    static constexpr ::std::uintptr_t kRva_login_logout_without_confirm = 0x1DC47B20u;
    static constexpr ::std::uintptr_t kRva_login_switch_role = 0x1DC47BA0u;
    static constexpr ::std::uintptr_t kRva_login_discord_update_rich_presence = 0x1DC47C20u;
    static constexpr ::std::uintptr_t kRva_login_get_account_name = 0x1DC48250u;
    static constexpr ::std::uintptr_t kRva_login_get_asterisk_name = 0x1DC48260u;
    static constexpr ::std::uintptr_t kRva_info_get_device_id = 0x1DC482D0u;
    static constexpr ::std::uintptr_t kRva_info_get_channel_id = 0x1DC48320u;
    static constexpr ::std::uintptr_t kRva_info_get_region_multiple_language = 0x1DC48380u;
    static constexpr ::std::uintptr_t kRva_console_get_account_id = 0x1DC483E0u;
    static constexpr ::std::uintptr_t kRva_console_get_online_id = 0x1DC48430u;
    static constexpr ::std::uintptr_t kRva_console_get_account_country = 0x1DC48460u;
    static constexpr ::std::uintptr_t kRva_console_get_sandbox_id = 0x1DC48490u;
    static constexpr ::std::uintptr_t kRva_console_get_user_profile = 0x1DC484C0u;
    static constexpr ::std::uintptr_t kRva_login_show_user_agreement = 0x1DC484F0u;
    static constexpr ::std::uintptr_t kRva_login_show_privacy_protocol = 0x1DC48520u;
    static constexpr ::std::uintptr_t kRva_login_open_protocol_webview = 0x1DC48550u;
    static constexpr ::std::uintptr_t kRva_launch_open_url = 0x1DC48580u;
    static constexpr ::std::uintptr_t kRva_login_open_url_with_login_status = 0x1DC486F0u;
    static constexpr ::std::uintptr_t kRva_notice_show_notice = 0x1DC48F50u;
    static constexpr ::std::uintptr_t kRva_notice_show_pop_notice = 0x1DC498D0u;
    static constexpr ::std::uintptr_t kRva_login_set_server_id = 0x1DC49A30u;
    static constexpr ::std::uintptr_t kRva_login_will_enter_game = 0x1DC4A1A0u;
    static constexpr ::std::uintptr_t kRva_login_enter_game = 0x1DC4A330u;
    static constexpr ::std::uintptr_t kRva_login_list_goods = 0x1DC4B010u;
    static constexpr ::std::uintptr_t kRva_login_get_price_tier = 0x1DC4B080u;
    static constexpr ::std::uintptr_t kRva_login_get_product_list = 0x1DC4B0C0u;
    static constexpr ::std::uintptr_t kRva_watermark_set_enable = 0x1DC4B100u;
    static constexpr ::std::uintptr_t kRva_watermark_set_config = 0x1DC4B160u;
    static constexpr ::std::uintptr_t kRva_login_create_role = 0x1DC4B1C0u;
    static constexpr ::std::uintptr_t kRva_login_level_up = 0x1DC4B1D0u;
    static constexpr ::std::uintptr_t kRva_login_has_forum = 0x1DC4B2C0u;
    static constexpr ::std::uintptr_t kRva_login_open_forum = 0x1DC4B2E0u;
    static constexpr ::std::uintptr_t kRva_login_has_customer_service = 0x1DC4B300u;
    static constexpr ::std::uintptr_t kRva_all_set_device_id = 0x1DC4B320u;
    static constexpr ::std::uintptr_t kRva_all_set_language = 0x1DC4B380u;
    static constexpr ::std::uintptr_t kRva_login_pay = 0x1DC4B3F0u;
    static constexpr ::std::uintptr_t kRva_report_set_info = 0x1DC4B480u;
    static constexpr ::std::uintptr_t kRva_info_get_sub_channel_id = 0x1DC4B500u;
    static constexpr ::std::uintptr_t kRva_info_set_game_parameters = 0x1DC4B570u;
    static constexpr ::std::uintptr_t kRva_notice_show_pop_image = 0x1DC4B6B0u;
    static constexpr ::std::uintptr_t kRva_notice_set_notice_url = 0x1DC4B8D0u;
    static constexpr ::std::uintptr_t kRva_login_has_user_center = 0x1DC4B930u;
    static constexpr ::std::uintptr_t kRva_login_open_user_center = 0x1DC4B9C0u;
    static constexpr ::std::uintptr_t kRva_login_has_scan_func = 0x1DC4BA50u;
    static constexpr ::std::uintptr_t kRva_login_is_account_bind_mobile = 0x1DC4BA70u;
    static constexpr ::std::uintptr_t kRva_login_is_account_real_name = 0x1DC4BB00u;
    static constexpr ::std::uintptr_t kRva_login_get_bind_state = 0x1DC4BBA0u;
    static constexpr ::std::uintptr_t kRva_login_set_account = 0x1DC4BC20u;
    static constexpr ::std::uintptr_t kRva_info_set_game_version = 0x1DC4BC80u;
    static constexpr ::std::uintptr_t kRva_info_get_cps = 0x1DC4BD60u;
    static constexpr ::std::uintptr_t kRva_launch_enable_auto_test = 0x1DC4BD70u;
    static constexpr ::std::uintptr_t kRva_camera_set_ui_camera = 0x1DC4BDF0u;
    static constexpr ::std::uintptr_t kRva_ugc_set_token = 0x1DC4BE90u;
    static constexpr ::std::uintptr_t kRva_ugc_show_bbs_agreement = 0x1DC4BFB0u;
    static constexpr ::std::uintptr_t kRva_launch_close_all_ui = 0x1DC4C040u;
    static constexpr ::std::uintptr_t kRva_set_ps_client_id = 0x1DC4C110u;
    static constexpr ::std::uintptr_t kRva_get_ps_user_id = 0x1DC4C150u;
    static constexpr ::std::uintptr_t kRva_get_ps_account_id = 0x1DC4C1A0u;
    static constexpr ::std::uintptr_t kRva_get_ps_online_id = 0x1DC4C1F0u;
    static constexpr ::std::uintptr_t kRva_get_ps_account_country = 0x1DC4C220u;
    static constexpr ::std::uintptr_t kRva_show_ps_store_icon = 0x1DC4C250u;
    static constexpr ::std::uintptr_t kRva_hide_ps_store_icon = 0x1DC4C290u;
    static constexpr ::std::uintptr_t kRva_set_ps_trophy = 0x1DC4C2C0u;
    static constexpr ::std::uintptr_t kRva_init_ps_trophy = 0x1DC4C390u;
    static constexpr ::std::uintptr_t kRva_show_empty_store_dialog = 0x1DC4C440u;
    static constexpr ::std::uintptr_t kRva_show_system_message_dialog = 0x1DC4C480u;
    static constexpr ::std::uintptr_t kRva_get_account_id_by_online_id = 0x1DC4C4C0u;
    static constexpr ::std::uintptr_t kRva_get_online_id_list_by_account_id_list = 0x1DC4C500u;
    static constexpr ::std::uintptr_t kRva_get_ps_friend_list = 0x1DC4C540u;
    static constexpr ::std::uintptr_t kRva_get_ps_block_list = 0x1DC4C580u;
    static constexpr ::std::uintptr_t kRva_register_ps_friend_update = 0x1DC4C5C0u;
    static constexpr ::std::uintptr_t kRva_register_ps_block_update = 0x1DC4C600u;
    static constexpr ::std::uintptr_t kRva_unregister_ps_friend_update = 0x1DC4C640u;
    static constexpr ::std::uintptr_t kRva_unregister_ps_block_update = 0x1DC4C670u;
    static constexpr ::std::uintptr_t kRva_ps_activity_manager_init = 0x1DC4C6A0u;
    static constexpr ::std::uintptr_t kRva_ps_activity_manager_destory = 0x1DC4C6F0u;
    static constexpr ::std::uintptr_t kRva_ps_activity_start = 0x1DC4C720u;
    static constexpr ::std::uintptr_t kRva_ps_activity_end = 0x1DC4C770u;
    static constexpr ::std::uintptr_t kRva_ps_activity_terminate = 0x1DC4C7C0u;
    static constexpr ::std::uintptr_t kRva_ps_activity_change_availability = 0x1DC4C810u;
    static constexpr ::std::uintptr_t kRva_ps_activity_change_availability_list = 0x1DC4C860u;
    static constexpr ::std::uintptr_t kRva_ps_activity_resume = 0x1DC4C8B0u;
    static constexpr ::std::uintptr_t kRva_ps_gameintent_init = 0x1DC4C900u;
    static constexpr ::std::uintptr_t kRva_ps_gameintent_destory = 0x1DC4C950u;
    static constexpr ::std::uintptr_t kRva_ps_register_gameintent_get_activity_id = 0x1DC4C980u;
    static constexpr ::std::uintptr_t kRva_ps_register_gameintent_get_session_id = 0x1DC4C9C0u;
    static constexpr ::std::uintptr_t kRva_ps_unregister_gameintent_get_activity_id = 0x1DC4CA00u;
    static constexpr ::std::uintptr_t kRva_ps_unregister_gameintent_get_session_id = 0x1DC4CA30u;
    static constexpr ::std::uintptr_t kRva_ps_has_premium = 0x1DC4CA60u;
    static constexpr ::std::uintptr_t kRva_ps_premium_pay = 0x1DC4CAB0u;
    static constexpr ::std::uintptr_t kRva_ps_dlc_pay = 0x1DC4CBD0u;
    static constexpr ::std::uintptr_t kRva_ps_dlc_init = 0x1DC4CC60u;
    static constexpr ::std::uintptr_t kRva_ps_dlc_get_all_info = 0x1DC4CCB0u;
    static constexpr ::std::uintptr_t kRva_ps_dlc_get_info = 0x1DC4CCE0u;
    static constexpr ::std::uintptr_t kRva_ps_dlc_enqueue_download = 0x1DC4CD10u;
    static constexpr ::std::uintptr_t kRva_ps_dlc_get_download_progress = 0x1DC4CD40u;
    static constexpr ::std::uintptr_t kRva_ps_dlc_content_open = 0x1DC4CD70u;
    static constexpr ::std::uintptr_t kRva_ps_dlc_content_close = 0x1DC4CDA0u;
    static constexpr ::std::uintptr_t kRva_ps_dlc_get_mount_point = 0x1DC4CDD0u;
    static constexpr ::std::uintptr_t kRva_ps_notify_premium_feature = 0x1DC4CE00u;
    static constexpr ::std::uintptr_t kRva_ps_get_communication_restriction_status = 0x1DC4CE40u;
    static constexpr ::std::uintptr_t kRva_ps_register_np_state = 0x1DC4CE80u;
    static constexpr ::std::uintptr_t kRva_ps_unregister_np_state = 0x1DC4CEC0u;
    static constexpr ::std::uintptr_t kRva_ps_playgo_initialize = 0x1DC4CEF0u;
    static constexpr ::std::uintptr_t kRva_ps_playgo_finalize = 0x1DC4CF40u;
    static constexpr ::std::uintptr_t kRva_ps_playgo_get_chunk_info = 0x1DC4CF90u;
    static constexpr ::std::uintptr_t kRva_ps_playgo_get_chunk_locus = 0x1DC4CFD0u;
    static constexpr ::std::uintptr_t kRva_ps_playgo_get_chunk_total_size = 0x1DC4D020u;
    static constexpr ::std::uintptr_t kRva_ps_playgo_get_chunk_progress_size = 0x1DC4D060u;
    static constexpr ::std::uintptr_t kRva_ps_playgo_set_language_mask = 0x1DC4D0A0u;
    static constexpr ::std::uintptr_t kRva_ps_dialog_open_playgo_dialog = 0x1DC4D0D0u;
    static constexpr ::std::uintptr_t kRva_console_get_friend_list = 0x1DC4D100u;
    static constexpr ::std::uintptr_t kRva_console_get_block_list = 0x1DC4D1D0u;
    static constexpr ::std::uintptr_t kRva_register_console_friend_update = 0x1DC4D200u;
    static constexpr ::std::uintptr_t kRva_register_console_block_update = 0x1DC4D230u;
    static constexpr ::std::uintptr_t kRva_unregister_console_friend_update = 0x1DC4D260u;
    static constexpr ::std::uintptr_t kRva_unregister_console_block_update = 0x1DC4D290u;
    static constexpr ::std::uintptr_t kRva_console_show_profile_card = 0x1DC4D2C0u;
    static constexpr ::std::uintptr_t kRva_console_show_message_dialog = 0x1DC4D2F0u;
    static constexpr ::std::uintptr_t kRva_console_show_error_dialog = 0x1DC4D320u;
    static constexpr ::std::uintptr_t kRva_console_show_session_invite = 0x1DC4D350u;
    static constexpr ::std::uintptr_t kRva_console_send_session_invite = 0x1DC4D380u;
    static constexpr ::std::uintptr_t kRva_console_session_init = 0x1DC4D3B0u;
    static constexpr ::std::uintptr_t kRva_console_session_destory = 0x1DC4D3E0u;
    static constexpr ::std::uintptr_t kRva_console_create_session = 0x1DC4D410u;
    static constexpr ::std::uintptr_t kRva_console_set_session = 0x1DC4D440u;
    static constexpr ::std::uintptr_t kRva_console_join_session = 0x1DC4D470u;
    static constexpr ::std::uintptr_t kRva_console_leave_session = 0x1DC4D4A0u;
    static constexpr ::std::uintptr_t kRva_console_has_join_session = 0x1DC4D4D0u;
    static constexpr ::std::uintptr_t kRva_console_get_activities = 0x1DC4D520u;
    static constexpr ::std::uintptr_t kRva_console_update_recent_players = 0x1DC4D550u;
    static constexpr ::std::uintptr_t kRva_console_register_receive_invite = 0x1DC4D580u;
    static constexpr ::std::uintptr_t kRva_console_unregister_receive_invite = 0x1DC4D5B0u;
    static constexpr ::std::uintptr_t kRva_console_update_statistics = 0x1DC4D5E0u;
    static constexpr ::std::uintptr_t kRva_console_get_statistics = 0x1DC4D610u;
    static constexpr ::std::uintptr_t kRva_console_get_leaderboards = 0x1DC4D640u;
    static constexpr ::std::uintptr_t kRva_console_check_privilege = 0x1DC4D670u;
    static constexpr ::std::uintptr_t kRva_console_resolve_privilege = 0x1DC4D6D0u;
    static constexpr ::std::uintptr_t kRva_console_check_permission = 0x1DC4D700u;
    static constexpr ::std::uintptr_t kRva_console_achievement_init = 0x1DC4D730u;
    static constexpr ::std::uintptr_t kRva_console_achievement_destory = 0x1DC4D760u;
    static constexpr ::std::uintptr_t kRva_console_update_achievement = 0x1DC4D790u;
    static constexpr ::std::uintptr_t kRva_console_get_achievements = 0x1DC4D7C0u;
    static constexpr ::std::uintptr_t kRva_console_get_current_session_id = 0x1DC4D7F0u;
    static constexpr ::std::uintptr_t kRva_console_get_session_leader_account_id = 0x1DC4D820u;
    static constexpr ::std::uintptr_t kRva_console_get_player_session_info = 0x1DC4D880u;
    static constexpr ::std::uintptr_t kRva_console_create_match = 0x1DC4D8B0u;
    static constexpr ::std::uintptr_t kRva_console_get_match_detail = 0x1DC4D8E0u;
    static constexpr ::std::uintptr_t kRva_console_update_match_detail = 0x1DC4D910u;
    static constexpr ::std::uintptr_t kRva_console_update_match_status = 0x1DC4D940u;
    static constexpr ::std::uintptr_t kRva_console_join_match = 0x1DC4D970u;
    static constexpr ::std::uintptr_t kRva_console_leave_match = 0x1DC4D9A0u;
    static constexpr ::std::uintptr_t kRva_console_report_match_results = 0x1DC4D9D0u;
    static constexpr ::std::uintptr_t kRva_console_switch_control = 0x1DC4DA00u;
    static constexpr ::std::uintptr_t kRva_inner_sdk_inner_report_event = 0x1DC4E500u;
    static constexpr ::std::uintptr_t kRva_inner_sdk_inner_get_lang = 0x1DC4ED80u;
    static constexpr ::std::uintptr_t kRva_inner_sdk_inner_get_user_id = 0x1DC4EE20u;
    static constexpr ::std::uintptr_t kRva_inner_sdk_inner_get_gamebiz = 0x1DC4EE70u;
    static constexpr ::std::uintptr_t kRva_inner_sdk_inner_get_region = 0x1DC4EF30u;
    static constexpr ::std::uintptr_t kRva_inner_sdk_inner_get_env = 0x1DC4EF80u;
    static constexpr ::std::uintptr_t kRva_CheckInit = 0x1DC47990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKDll_TypeDefinitionIndex = 9066u;
#pragma pack(push, 1)
class MiHoYoSDKDll : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c = ::MiHoYo::SDK::Console::MiHoYoSDKDll__u_u_c;
    using u_u_c_u_DisplayClass41_0 = ::MiHoYo::SDK::Console::MiHoYoSDKDll__u_u_c_u_DisplayClass41_0;
    using u_u_c_u_DisplayClass135_0 = ::MiHoYo::SDK::Console::MiHoYoSDKDll__u_u_c_u_DisplayClass135_0;
    ::System::Boolean isAppBackground; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::Il2CppObject*>** StaticGet_parameters2() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x3F020u));
    }
    [[nodiscard]] static ::Il2CppArray<::Il2CppObject*>** StaticGet_parameters1() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x3F028u));
    }
    [[nodiscard]] static ::Il2CppArray<::Il2CppObject*>** StaticGet_parameters0() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x3F030u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_miHoYoDll() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x3F038u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ClientType* StaticGet_clientType() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ClientType*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0xE9E0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isInit() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0xE9E4u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isBackground() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0xE9E5u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isSetEnv() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0xE9E6u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PS_IssuerID* StaticGet_issuerId() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PS_IssuerID*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0xE9E8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SubChannelType* StaticGet_subChannel() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SubChannelType*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0xE9ECu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_trophyContext() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0xE9F0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ChannelType* StaticGet_channel() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ChannelType*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0xE9F4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC4F020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DC4F030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DC45CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DC45D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnNotificationCallback = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnNotificationCallback { static constexpr ::std::uintptr_t rva = 0x1DC46130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNotificationCallback"; using Fn = Fn_OnNotificationCallback; };
    ::System::Void OnNotificationCallback(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_ONNOTIFICATIONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_ONNOTIFICATIONCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddInputField = ::System::Void (*)(void*, ::UnityEngine::UI::InputField*, const ::MethodInfo*);
    struct Hook_AddInputField { static constexpr ::std::uintptr_t rva = 0x1DC46160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddInputField"; using Fn = Fn_AddInputField; };
    ::System::Void AddInputField(::UnityEngine::UI::InputField* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_ADDINPUTFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::InputField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_ADDINPUTFIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SDKInvoke = ::System::String* (*)(::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SDKInvoke { static constexpr ::std::uintptr_t rva = 0x1DC46190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SDKInvoke"; using Fn = Fn_SDKInvoke; };
    static ::System::String* SDKInvoke(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_SDKINVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_SDKINVOKE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1DC46AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::System::Void Init(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INIT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetInitStatus = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetInitStatus { static constexpr ::std::uintptr_t rva = 0x1DC1A9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInitStatus"; using Fn = Fn_GetInitStatus; };
    static ::System::Boolean GetInitStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_GETINITSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_GETINITSTATUS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_all_set_env = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_all_set_env { static constexpr ::std::uintptr_t rva = 0x1DC472E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "all_set_env"; using Fn = Fn_all_set_env; };
    static ::System::String* all_set_env(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_ALL_SET_ENV_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_ALL_SET_ENV_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_all_set_env_and_gamebiz = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_all_set_env_and_gamebiz { static constexpr ::std::uintptr_t rva = 0x1DC473E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "all_set_env_and_gamebiz"; using Fn = Fn_all_set_env_and_gamebiz; };
    static ::System::String* all_set_env_and_gamebiz(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_ALL_SET_ENV_AND_GAMEBIZ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_ALL_SET_ENV_AND_GAMEBIZ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_login = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_login_login { static constexpr ::std::uintptr_t rva = 0x1DC477B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_login"; using Fn = Fn_login_login; };
    static ::System::String* login_login(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_LOGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_LOGIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_logout = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_login_logout { static constexpr ::std::uintptr_t rva = 0x1DC47AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_logout"; using Fn = Fn_login_logout; };
    static ::System::String* login_logout(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_LOGOUT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_LOGOUT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_logout_without_confirm = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_login_logout_without_confirm { static constexpr ::std::uintptr_t rva = 0x1DC47B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_logout_without_confirm"; using Fn = Fn_login_logout_without_confirm; };
    static ::System::String* login_logout_without_confirm(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_LOGOUT_WITHOUT_CONFIRM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_LOGOUT_WITHOUT_CONFIRM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_switch_role = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_login_switch_role { static constexpr ::std::uintptr_t rva = 0x1DC47BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_switch_role"; using Fn = Fn_login_switch_role; };
    static ::System::String* login_switch_role(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_SWITCH_ROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_SWITCH_ROLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_discord_update_rich_presence = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_login_discord_update_rich_presence { static constexpr ::std::uintptr_t rva = 0x1DC47C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_discord_update_rich_presence"; using Fn = Fn_login_discord_update_rich_presence; };
    static ::System::String* login_discord_update_rich_presence(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_DISCORD_UPDATE_RICH_PRESENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_DISCORD_UPDATE_RICH_PRESENCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_login_get_account_name = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_get_account_name { static constexpr ::std::uintptr_t rva = 0x1DC48250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_get_account_name"; using Fn = Fn_login_get_account_name; };
    static ::System::String* login_get_account_name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_GET_ACCOUNT_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_GET_ACCOUNT_NAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_login_get_asterisk_name = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_get_asterisk_name { static constexpr ::std::uintptr_t rva = 0x1DC48260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_get_asterisk_name"; using Fn = Fn_login_get_asterisk_name; };
    static ::System::String* login_get_asterisk_name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_GET_ASTERISK_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_GET_ASTERISK_NAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_info_get_device_id = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_info_get_device_id { static constexpr ::std::uintptr_t rva = 0x1DC482D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "info_get_device_id"; using Fn = Fn_info_get_device_id; };
    static ::System::String* info_get_device_id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INFO_GET_DEVICE_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INFO_GET_DEVICE_ID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_info_get_channel_id = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_info_get_channel_id { static constexpr ::std::uintptr_t rva = 0x1DC48320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "info_get_channel_id"; using Fn = Fn_info_get_channel_id; };
    static ::System::String* info_get_channel_id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INFO_GET_CHANNEL_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INFO_GET_CHANNEL_ID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_info_get_region_multiple_language = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_info_get_region_multiple_language { static constexpr ::std::uintptr_t rva = 0x1DC48380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "info_get_region_multiple_language"; using Fn = Fn_info_get_region_multiple_language; };
    static ::System::String* info_get_region_multiple_language(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INFO_GET_REGION_MULTIPLE_LANGUAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INFO_GET_REGION_MULTIPLE_LANGUAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_console_get_account_id = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_console_get_account_id { static constexpr ::std::uintptr_t rva = 0x1DC483E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_get_account_id"; using Fn = Fn_console_get_account_id; };
    static ::System::String* console_get_account_id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_ACCOUNT_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_ACCOUNT_ID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_console_get_online_id = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_console_get_online_id { static constexpr ::std::uintptr_t rva = 0x1DC48430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_get_online_id"; using Fn = Fn_console_get_online_id; };
    static ::System::String* console_get_online_id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_ONLINE_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_ONLINE_ID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_console_get_account_country = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_console_get_account_country { static constexpr ::std::uintptr_t rva = 0x1DC48460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_get_account_country"; using Fn = Fn_console_get_account_country; };
    static ::System::String* console_get_account_country(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_ACCOUNT_COUNTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_ACCOUNT_COUNTRY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_console_get_sandbox_id = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_console_get_sandbox_id { static constexpr ::std::uintptr_t rva = 0x1DC48490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_get_sandbox_id"; using Fn = Fn_console_get_sandbox_id; };
    static ::System::String* console_get_sandbox_id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_SANDBOX_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_SANDBOX_ID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_console_get_user_profile = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_get_user_profile { static constexpr ::std::uintptr_t rva = 0x1DC484C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_get_user_profile"; using Fn = Fn_console_get_user_profile; };
    static ::System::String* console_get_user_profile(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_USER_PROFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_USER_PROFILE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_login_show_user_agreement = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_show_user_agreement { static constexpr ::std::uintptr_t rva = 0x1DC484F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_show_user_agreement"; using Fn = Fn_login_show_user_agreement; };
    static ::System::String* login_show_user_agreement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_SHOW_USER_AGREEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_SHOW_USER_AGREEMENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_login_show_privacy_protocol = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_show_privacy_protocol { static constexpr ::std::uintptr_t rva = 0x1DC48520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_show_privacy_protocol"; using Fn = Fn_login_show_privacy_protocol; };
    static ::System::String* login_show_privacy_protocol(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_SHOW_PRIVACY_PROTOCOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_SHOW_PRIVACY_PROTOCOL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_login_open_protocol_webview = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_login_open_protocol_webview { static constexpr ::std::uintptr_t rva = 0x1DC48550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_open_protocol_webview"; using Fn = Fn_login_open_protocol_webview; };
    static ::System::String* login_open_protocol_webview(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_OPEN_PROTOCOL_WEBVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_OPEN_PROTOCOL_WEBVIEW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_launch_open_url = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_launch_open_url { static constexpr ::std::uintptr_t rva = 0x1DC48580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "launch_open_url"; using Fn = Fn_launch_open_url; };
    static ::System::String* launch_open_url(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LAUNCH_OPEN_URL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LAUNCH_OPEN_URL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_open_url_with_login_status = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_login_open_url_with_login_status { static constexpr ::std::uintptr_t rva = 0x1DC486F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_open_url_with_login_status"; using Fn = Fn_login_open_url_with_login_status; };
    static ::System::String* login_open_url_with_login_status(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_OPEN_URL_WITH_LOGIN_STATUS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_OPEN_URL_WITH_LOGIN_STATUS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_notice_show_notice = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_notice_show_notice { static constexpr ::std::uintptr_t rva = 0x1DC48F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "notice_show_notice"; using Fn = Fn_notice_show_notice; };
    static ::System::String* notice_show_notice(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_NOTICE_SHOW_NOTICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_NOTICE_SHOW_NOTICE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_notice_show_pop_notice = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_notice_show_pop_notice { static constexpr ::std::uintptr_t rva = 0x1DC498D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "notice_show_pop_notice"; using Fn = Fn_notice_show_pop_notice; };
    static ::System::String* notice_show_pop_notice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_NOTICE_SHOW_POP_NOTICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_NOTICE_SHOW_POP_NOTICE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_login_set_server_id = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_login_set_server_id { static constexpr ::std::uintptr_t rva = 0x1DC49A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_set_server_id"; using Fn = Fn_login_set_server_id; };
    static ::System::String* login_set_server_id(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_SET_SERVER_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_SET_SERVER_ID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_will_enter_game = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_login_will_enter_game { static constexpr ::std::uintptr_t rva = 0x1DC4A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_will_enter_game"; using Fn = Fn_login_will_enter_game; };
    static ::System::String* login_will_enter_game(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_WILL_ENTER_GAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_WILL_ENTER_GAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_login_enter_game = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_login_enter_game { static constexpr ::std::uintptr_t rva = 0x1DC4A330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_enter_game"; using Fn = Fn_login_enter_game; };
    static ::System::String* login_enter_game(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_ENTER_GAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_ENTER_GAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_list_goods = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_login_list_goods { static constexpr ::std::uintptr_t rva = 0x1DC4B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_list_goods"; using Fn = Fn_login_list_goods; };
    static ::System::String* login_list_goods(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_LIST_GOODS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_LIST_GOODS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_login_get_price_tier = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_login_get_price_tier { static constexpr ::std::uintptr_t rva = 0x1DC4B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_get_price_tier"; using Fn = Fn_login_get_price_tier; };
    static ::System::String* login_get_price_tier(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_GET_PRICE_TIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_GET_PRICE_TIER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_login_get_product_list = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_login_get_product_list { static constexpr ::std::uintptr_t rva = 0x1DC4B0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_get_product_list"; using Fn = Fn_login_get_product_list; };
    static ::System::String* login_get_product_list(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_GET_PRODUCT_LIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_GET_PRODUCT_LIST_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_watermark_set_enable = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_watermark_set_enable { static constexpr ::std::uintptr_t rva = 0x1DC4B100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "watermark_set_enable"; using Fn = Fn_watermark_set_enable; };
    static ::System::String* watermark_set_enable(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_WATERMARK_SET_ENABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_WATERMARK_SET_ENABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_watermark_set_config = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_watermark_set_config { static constexpr ::std::uintptr_t rva = 0x1DC4B160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "watermark_set_config"; using Fn = Fn_watermark_set_config; };
    static ::System::String* watermark_set_config(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_WATERMARK_SET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_WATERMARK_SET_CONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_create_role = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_login_create_role { static constexpr ::std::uintptr_t rva = 0x1DC4B1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_create_role"; using Fn = Fn_login_create_role; };
    static ::System::String* login_create_role(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_CREATE_ROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_CREATE_ROLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_level_up = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_login_level_up { static constexpr ::std::uintptr_t rva = 0x1DC4B1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_level_up"; using Fn = Fn_login_level_up; };
    static ::System::String* login_level_up(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_LEVEL_UP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_LEVEL_UP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_has_forum = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_has_forum { static constexpr ::std::uintptr_t rva = 0x1DC4B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_has_forum"; using Fn = Fn_login_has_forum; };
    static ::System::String* login_has_forum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_HAS_FORUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_HAS_FORUM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_login_open_forum = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_open_forum { static constexpr ::std::uintptr_t rva = 0x1DC4B2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_open_forum"; using Fn = Fn_login_open_forum; };
    static ::System::String* login_open_forum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_OPEN_FORUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_OPEN_FORUM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_login_has_customer_service = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_has_customer_service { static constexpr ::std::uintptr_t rva = 0x1DC4B300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_has_customer_service"; using Fn = Fn_login_has_customer_service; };
    static ::System::String* login_has_customer_service(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_HAS_CUSTOMER_SERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_HAS_CUSTOMER_SERVICE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_all_set_device_id = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_all_set_device_id { static constexpr ::std::uintptr_t rva = 0x1DC4B320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "all_set_device_id"; using Fn = Fn_all_set_device_id; };
    static ::System::String* all_set_device_id(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_ALL_SET_DEVICE_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_ALL_SET_DEVICE_ID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_all_set_language = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_all_set_language { static constexpr ::std::uintptr_t rva = 0x1DC4B380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "all_set_language"; using Fn = Fn_all_set_language; };
    static ::System::String* all_set_language(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_ALL_SET_LANGUAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_ALL_SET_LANGUAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_pay = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_login_pay { static constexpr ::std::uintptr_t rva = 0x1DC4B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_pay"; using Fn = Fn_login_pay; };
    static ::System::String* login_pay(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_PAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_PAY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_report_set_info = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_report_set_info { static constexpr ::std::uintptr_t rva = 0x1DC4B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "report_set_info"; using Fn = Fn_report_set_info; };
    static ::System::String* report_set_info(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_REPORT_SET_INFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_REPORT_SET_INFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_info_get_sub_channel_id = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_info_get_sub_channel_id { static constexpr ::std::uintptr_t rva = 0x1DC4B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "info_get_sub_channel_id"; using Fn = Fn_info_get_sub_channel_id; };
    static ::System::String* info_get_sub_channel_id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INFO_GET_SUB_CHANNEL_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INFO_GET_SUB_CHANNEL_ID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_info_set_game_parameters = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_info_set_game_parameters { static constexpr ::std::uintptr_t rva = 0x1DC4B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "info_set_game_parameters"; using Fn = Fn_info_set_game_parameters; };
    static ::System::String* info_set_game_parameters(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INFO_SET_GAME_PARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INFO_SET_GAME_PARAMETERS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_notice_show_pop_image = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_notice_show_pop_image { static constexpr ::std::uintptr_t rva = 0x1DC4B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "notice_show_pop_image"; using Fn = Fn_notice_show_pop_image; };
    static ::System::String* notice_show_pop_image(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_NOTICE_SHOW_POP_IMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_NOTICE_SHOW_POP_IMAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_notice_set_notice_url = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_notice_set_notice_url { static constexpr ::std::uintptr_t rva = 0x1DC4B8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "notice_set_notice_url"; using Fn = Fn_notice_set_notice_url; };
    static ::System::String* notice_set_notice_url(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_NOTICE_SET_NOTICE_URL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_NOTICE_SET_NOTICE_URL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_has_user_center = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_has_user_center { static constexpr ::std::uintptr_t rva = 0x1DC4B930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_has_user_center"; using Fn = Fn_login_has_user_center; };
    static ::System::String* login_has_user_center(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_HAS_USER_CENTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_HAS_USER_CENTER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_login_open_user_center = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_open_user_center { static constexpr ::std::uintptr_t rva = 0x1DC4B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_open_user_center"; using Fn = Fn_login_open_user_center; };
    static ::System::String* login_open_user_center(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_OPEN_USER_CENTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_OPEN_USER_CENTER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_login_has_scan_func = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_has_scan_func { static constexpr ::std::uintptr_t rva = 0x1DC4BA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_has_scan_func"; using Fn = Fn_login_has_scan_func; };
    static ::System::String* login_has_scan_func(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_HAS_SCAN_FUNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_HAS_SCAN_FUNC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_login_is_account_bind_mobile = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_is_account_bind_mobile { static constexpr ::std::uintptr_t rva = 0x1DC4BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_is_account_bind_mobile"; using Fn = Fn_login_is_account_bind_mobile; };
    static ::System::String* login_is_account_bind_mobile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_IS_ACCOUNT_BIND_MOBILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_IS_ACCOUNT_BIND_MOBILE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_login_is_account_real_name = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_is_account_real_name { static constexpr ::std::uintptr_t rva = 0x1DC4BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_is_account_real_name"; using Fn = Fn_login_is_account_real_name; };
    static ::System::String* login_is_account_real_name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_IS_ACCOUNT_REAL_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_IS_ACCOUNT_REAL_NAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_login_get_bind_state = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_get_bind_state { static constexpr ::std::uintptr_t rva = 0x1DC4BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_get_bind_state"; using Fn = Fn_login_get_bind_state; };
    static ::System::String* login_get_bind_state(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_GET_BIND_STATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_GET_BIND_STATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_login_set_account = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_login_set_account { static constexpr ::std::uintptr_t rva = 0x1DC4BC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_set_account"; using Fn = Fn_login_set_account; };
    static ::System::String* login_set_account(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_SET_ACCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LOGIN_SET_ACCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_info_set_game_version = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_info_set_game_version { static constexpr ::std::uintptr_t rva = 0x1DC4BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "info_set_game_version"; using Fn = Fn_info_set_game_version; };
    static ::System::String* info_set_game_version(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INFO_SET_GAME_VERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INFO_SET_GAME_VERSION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_info_get_cps = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_info_get_cps { static constexpr ::std::uintptr_t rva = 0x1DC4BD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "info_get_cps"; using Fn = Fn_info_get_cps; };
    static ::System::String* info_get_cps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INFO_GET_CPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INFO_GET_CPS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_launch_enable_auto_test = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_launch_enable_auto_test { static constexpr ::std::uintptr_t rva = 0x1DC4BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "launch_enable_auto_test"; using Fn = Fn_launch_enable_auto_test; };
    static ::System::String* launch_enable_auto_test(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LAUNCH_ENABLE_AUTO_TEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LAUNCH_ENABLE_AUTO_TEST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_camera_set_ui_camera = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_camera_set_ui_camera { static constexpr ::std::uintptr_t rva = 0x1DC4BDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "camera_set_ui_camera"; using Fn = Fn_camera_set_ui_camera; };
    static ::System::String* camera_set_ui_camera(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CAMERA_SET_UI_CAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CAMERA_SET_UI_CAMERA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ugc_set_token = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ugc_set_token { static constexpr ::std::uintptr_t rva = 0x1DC4BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ugc_set_token"; using Fn = Fn_ugc_set_token; };
    static ::System::String* ugc_set_token(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_UGC_SET_TOKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_UGC_SET_TOKEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ugc_show_bbs_agreement = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ugc_show_bbs_agreement { static constexpr ::std::uintptr_t rva = 0x1DC4BFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ugc_show_bbs_agreement"; using Fn = Fn_ugc_show_bbs_agreement; };
    static ::System::String* ugc_show_bbs_agreement(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_UGC_SHOW_BBS_AGREEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_UGC_SHOW_BBS_AGREEMENT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_launch_close_all_ui = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_launch_close_all_ui { static constexpr ::std::uintptr_t rva = 0x1DC4C040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "launch_close_all_ui"; using Fn = Fn_launch_close_all_ui; };
    static ::System::String* launch_close_all_ui(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LAUNCH_CLOSE_ALL_UI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_LAUNCH_CLOSE_ALL_UI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_ps_client_id = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_ps_client_id { static constexpr ::std::uintptr_t rva = 0x1DC4C110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ps_client_id"; using Fn = Fn_set_ps_client_id; };
    static ::System::String* set_ps_client_id(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_SET_PS_CLIENT_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_SET_PS_CLIENT_ID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ps_user_id = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_ps_user_id { static constexpr ::std::uintptr_t rva = 0x1DC4C150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ps_user_id"; using Fn = Fn_get_ps_user_id; };
    static ::System::String* get_ps_user_id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_GET_PS_USER_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_GET_PS_USER_ID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ps_account_id = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_ps_account_id { static constexpr ::std::uintptr_t rva = 0x1DC4C1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ps_account_id"; using Fn = Fn_get_ps_account_id; };
    static ::System::String* get_ps_account_id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_GET_PS_ACCOUNT_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_GET_PS_ACCOUNT_ID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ps_online_id = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_ps_online_id { static constexpr ::std::uintptr_t rva = 0x1DC4C1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ps_online_id"; using Fn = Fn_get_ps_online_id; };
    static ::System::String* get_ps_online_id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_GET_PS_ONLINE_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_GET_PS_ONLINE_ID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ps_account_country = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_ps_account_country { static constexpr ::std::uintptr_t rva = 0x1DC4C220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ps_account_country"; using Fn = Fn_get_ps_account_country; };
    static ::System::String* get_ps_account_country(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_GET_PS_ACCOUNT_COUNTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_GET_PS_ACCOUNT_COUNTRY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_show_ps_store_icon = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_show_ps_store_icon { static constexpr ::std::uintptr_t rva = 0x1DC4C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "show_ps_store_icon"; using Fn = Fn_show_ps_store_icon; };
    static ::System::String* show_ps_store_icon(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_SHOW_PS_STORE_ICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_SHOW_PS_STORE_ICON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_hide_ps_store_icon = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_hide_ps_store_icon { static constexpr ::std::uintptr_t rva = 0x1DC4C290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "hide_ps_store_icon"; using Fn = Fn_hide_ps_store_icon; };
    static ::System::String* hide_ps_store_icon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_HIDE_PS_STORE_ICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_HIDE_PS_STORE_ICON_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_ps_trophy = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_ps_trophy { static constexpr ::std::uintptr_t rva = 0x1DC4C2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ps_trophy"; using Fn = Fn_set_ps_trophy; };
    static ::System::String* set_ps_trophy(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_SET_PS_TROPHY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_SET_PS_TROPHY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_init_ps_trophy = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_init_ps_trophy { static constexpr ::std::uintptr_t rva = 0x1DC4C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "init_ps_trophy"; using Fn = Fn_init_ps_trophy; };
    static ::System::String* init_ps_trophy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INIT_PS_TROPHY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INIT_PS_TROPHY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_show_empty_store_dialog = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_show_empty_store_dialog { static constexpr ::std::uintptr_t rva = 0x1DC4C440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "show_empty_store_dialog"; using Fn = Fn_show_empty_store_dialog; };
    static ::System::String* show_empty_store_dialog(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_SHOW_EMPTY_STORE_DIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_SHOW_EMPTY_STORE_DIALOG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_show_system_message_dialog = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_show_system_message_dialog { static constexpr ::std::uintptr_t rva = 0x1DC4C480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "show_system_message_dialog"; using Fn = Fn_show_system_message_dialog; };
    static ::System::String* show_system_message_dialog(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_SHOW_SYSTEM_MESSAGE_DIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_SHOW_SYSTEM_MESSAGE_DIALOG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_account_id_by_online_id = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_get_account_id_by_online_id { static constexpr ::std::uintptr_t rva = 0x1DC4C4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_account_id_by_online_id"; using Fn = Fn_get_account_id_by_online_id; };
    static ::System::String* get_account_id_by_online_id(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_GET_ACCOUNT_ID_BY_ONLINE_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_GET_ACCOUNT_ID_BY_ONLINE_ID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_online_id_list_by_account_id_list = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_get_online_id_list_by_account_id_list { static constexpr ::std::uintptr_t rva = 0x1DC4C500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_online_id_list_by_account_id_list"; using Fn = Fn_get_online_id_list_by_account_id_list; };
    static ::System::String* get_online_id_list_by_account_id_list(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_GET_ONLINE_ID_LIST_BY_ACCOUNT_ID_LIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_GET_ONLINE_ID_LIST_BY_ACCOUNT_ID_LIST_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_ps_friend_list = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_get_ps_friend_list { static constexpr ::std::uintptr_t rva = 0x1DC4C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ps_friend_list"; using Fn = Fn_get_ps_friend_list; };
    static ::System::String* get_ps_friend_list(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_GET_PS_FRIEND_LIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_GET_PS_FRIEND_LIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ps_block_list = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_get_ps_block_list { static constexpr ::std::uintptr_t rva = 0x1DC4C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ps_block_list"; using Fn = Fn_get_ps_block_list; };
    static ::System::String* get_ps_block_list(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_GET_PS_BLOCK_LIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_GET_PS_BLOCK_LIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_register_ps_friend_update = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_register_ps_friend_update { static constexpr ::std::uintptr_t rva = 0x1DC4C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "register_ps_friend_update"; using Fn = Fn_register_ps_friend_update; };
    static ::System::String* register_ps_friend_update(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_REGISTER_PS_FRIEND_UPDATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_REGISTER_PS_FRIEND_UPDATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_register_ps_block_update = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_register_ps_block_update { static constexpr ::std::uintptr_t rva = 0x1DC4C600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "register_ps_block_update"; using Fn = Fn_register_ps_block_update; };
    static ::System::String* register_ps_block_update(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_REGISTER_PS_BLOCK_UPDATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_REGISTER_PS_BLOCK_UPDATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_unregister_ps_friend_update = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_unregister_ps_friend_update { static constexpr ::std::uintptr_t rva = 0x1DC4C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "unregister_ps_friend_update"; using Fn = Fn_unregister_ps_friend_update; };
    static ::System::String* unregister_ps_friend_update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_UNREGISTER_PS_FRIEND_UPDATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_UNREGISTER_PS_FRIEND_UPDATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_unregister_ps_block_update = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_unregister_ps_block_update { static constexpr ::std::uintptr_t rva = 0x1DC4C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "unregister_ps_block_update"; using Fn = Fn_unregister_ps_block_update; };
    static ::System::String* unregister_ps_block_update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_UNREGISTER_PS_BLOCK_UPDATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_UNREGISTER_PS_BLOCK_UPDATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ps_activity_manager_init = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_ps_activity_manager_init { static constexpr ::std::uintptr_t rva = 0x1DC4C6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_activity_manager_init"; using Fn = Fn_ps_activity_manager_init; };
    static ::System::String* ps_activity_manager_init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_ACTIVITY_MANAGER_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_ACTIVITY_MANAGER_INIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ps_activity_manager_destory = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_ps_activity_manager_destory { static constexpr ::std::uintptr_t rva = 0x1DC4C6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_activity_manager_destory"; using Fn = Fn_ps_activity_manager_destory; };
    static ::System::String* ps_activity_manager_destory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_ACTIVITY_MANAGER_DESTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_ACTIVITY_MANAGER_DESTORY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ps_activity_start = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ps_activity_start { static constexpr ::std::uintptr_t rva = 0x1DC4C720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_activity_start"; using Fn = Fn_ps_activity_start; };
    static ::System::String* ps_activity_start(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_ACTIVITY_START_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_ACTIVITY_START_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ps_activity_end = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ps_activity_end { static constexpr ::std::uintptr_t rva = 0x1DC4C770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_activity_end"; using Fn = Fn_ps_activity_end; };
    static ::System::String* ps_activity_end(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_ACTIVITY_END_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_ACTIVITY_END_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ps_activity_terminate = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_ps_activity_terminate { static constexpr ::std::uintptr_t rva = 0x1DC4C7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_activity_terminate"; using Fn = Fn_ps_activity_terminate; };
    static ::System::String* ps_activity_terminate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_ACTIVITY_TERMINATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_ACTIVITY_TERMINATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ps_activity_change_availability = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ps_activity_change_availability { static constexpr ::std::uintptr_t rva = 0x1DC4C810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_activity_change_availability"; using Fn = Fn_ps_activity_change_availability; };
    static ::System::String* ps_activity_change_availability(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_ACTIVITY_CHANGE_AVAILABILITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_ACTIVITY_CHANGE_AVAILABILITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ps_activity_change_availability_list = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ps_activity_change_availability_list { static constexpr ::std::uintptr_t rva = 0x1DC4C860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_activity_change_availability_list"; using Fn = Fn_ps_activity_change_availability_list; };
    static ::System::String* ps_activity_change_availability_list(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_ACTIVITY_CHANGE_AVAILABILITY_LIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_ACTIVITY_CHANGE_AVAILABILITY_LIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ps_activity_resume = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ps_activity_resume { static constexpr ::std::uintptr_t rva = 0x1DC4C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_activity_resume"; using Fn = Fn_ps_activity_resume; };
    static ::System::String* ps_activity_resume(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_ACTIVITY_RESUME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_ACTIVITY_RESUME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ps_gameintent_init = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_ps_gameintent_init { static constexpr ::std::uintptr_t rva = 0x1DC4C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_gameintent_init"; using Fn = Fn_ps_gameintent_init; };
    static ::System::String* ps_gameintent_init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_GAMEINTENT_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_GAMEINTENT_INIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ps_gameintent_destory = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_ps_gameintent_destory { static constexpr ::std::uintptr_t rva = 0x1DC4C950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_gameintent_destory"; using Fn = Fn_ps_gameintent_destory; };
    static ::System::String* ps_gameintent_destory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_GAMEINTENT_DESTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_GAMEINTENT_DESTORY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ps_register_gameintent_get_activity_id = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ps_register_gameintent_get_activity_id { static constexpr ::std::uintptr_t rva = 0x1DC4C980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_register_gameintent_get_activity_id"; using Fn = Fn_ps_register_gameintent_get_activity_id; };
    static ::System::String* ps_register_gameintent_get_activity_id(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_REGISTER_GAMEINTENT_GET_ACTIVITY_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_REGISTER_GAMEINTENT_GET_ACTIVITY_ID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ps_register_gameintent_get_session_id = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ps_register_gameintent_get_session_id { static constexpr ::std::uintptr_t rva = 0x1DC4C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_register_gameintent_get_session_id"; using Fn = Fn_ps_register_gameintent_get_session_id; };
    static ::System::String* ps_register_gameintent_get_session_id(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_REGISTER_GAMEINTENT_GET_SESSION_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_REGISTER_GAMEINTENT_GET_SESSION_ID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ps_unregister_gameintent_get_activity_id = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_ps_unregister_gameintent_get_activity_id { static constexpr ::std::uintptr_t rva = 0x1DC4CA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_unregister_gameintent_get_activity_id"; using Fn = Fn_ps_unregister_gameintent_get_activity_id; };
    static ::System::String* ps_unregister_gameintent_get_activity_id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_UNREGISTER_GAMEINTENT_GET_ACTIVITY_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_UNREGISTER_GAMEINTENT_GET_ACTIVITY_ID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ps_unregister_gameintent_get_session_id = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_ps_unregister_gameintent_get_session_id { static constexpr ::std::uintptr_t rva = 0x1DC4CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_unregister_gameintent_get_session_id"; using Fn = Fn_ps_unregister_gameintent_get_session_id; };
    static ::System::String* ps_unregister_gameintent_get_session_id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_UNREGISTER_GAMEINTENT_GET_SESSION_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_UNREGISTER_GAMEINTENT_GET_SESSION_ID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ps_has_premium = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_ps_has_premium { static constexpr ::std::uintptr_t rva = 0x1DC4CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_has_premium"; using Fn = Fn_ps_has_premium; };
    static ::System::String* ps_has_premium(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_HAS_PREMIUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_HAS_PREMIUM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ps_premium_pay = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ps_premium_pay { static constexpr ::std::uintptr_t rva = 0x1DC4CAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_premium_pay"; using Fn = Fn_ps_premium_pay; };
    static ::System::String* ps_premium_pay(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_PREMIUM_PAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_PREMIUM_PAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ps_dlc_pay = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ps_dlc_pay { static constexpr ::std::uintptr_t rva = 0x1DC4CBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_dlc_pay"; using Fn = Fn_ps_dlc_pay; };
    static ::System::String* ps_dlc_pay(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_DLC_PAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_DLC_PAY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ps_dlc_init = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_ps_dlc_init { static constexpr ::std::uintptr_t rva = 0x1DC4CC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_dlc_init"; using Fn = Fn_ps_dlc_init; };
    static ::System::String* ps_dlc_init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_DLC_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_DLC_INIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ps_dlc_get_all_info = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ps_dlc_get_all_info { static constexpr ::std::uintptr_t rva = 0x1DC4CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_dlc_get_all_info"; using Fn = Fn_ps_dlc_get_all_info; };
    static ::System::String* ps_dlc_get_all_info(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_DLC_GET_ALL_INFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_DLC_GET_ALL_INFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ps_dlc_get_info = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ps_dlc_get_info { static constexpr ::std::uintptr_t rva = 0x1DC4CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_dlc_get_info"; using Fn = Fn_ps_dlc_get_info; };
    static ::System::String* ps_dlc_get_info(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_DLC_GET_INFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_DLC_GET_INFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ps_dlc_enqueue_download = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ps_dlc_enqueue_download { static constexpr ::std::uintptr_t rva = 0x1DC4CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_dlc_enqueue_download"; using Fn = Fn_ps_dlc_enqueue_download; };
    static ::System::String* ps_dlc_enqueue_download(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_DLC_ENQUEUE_DOWNLOAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_DLC_ENQUEUE_DOWNLOAD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ps_dlc_get_download_progress = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ps_dlc_get_download_progress { static constexpr ::std::uintptr_t rva = 0x1DC4CD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_dlc_get_download_progress"; using Fn = Fn_ps_dlc_get_download_progress; };
    static ::System::String* ps_dlc_get_download_progress(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_DLC_GET_DOWNLOAD_PROGRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_DLC_GET_DOWNLOAD_PROGRESS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ps_dlc_content_open = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ps_dlc_content_open { static constexpr ::std::uintptr_t rva = 0x1DC4CD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_dlc_content_open"; using Fn = Fn_ps_dlc_content_open; };
    static ::System::String* ps_dlc_content_open(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_DLC_CONTENT_OPEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_DLC_CONTENT_OPEN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ps_dlc_content_close = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ps_dlc_content_close { static constexpr ::std::uintptr_t rva = 0x1DC4CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_dlc_content_close"; using Fn = Fn_ps_dlc_content_close; };
    static ::System::String* ps_dlc_content_close(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_DLC_CONTENT_CLOSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_DLC_CONTENT_CLOSE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ps_dlc_get_mount_point = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ps_dlc_get_mount_point { static constexpr ::std::uintptr_t rva = 0x1DC4CDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_dlc_get_mount_point"; using Fn = Fn_ps_dlc_get_mount_point; };
    static ::System::String* ps_dlc_get_mount_point(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_DLC_GET_MOUNT_POINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_DLC_GET_MOUNT_POINT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ps_notify_premium_feature = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ps_notify_premium_feature { static constexpr ::std::uintptr_t rva = 0x1DC4CE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_notify_premium_feature"; using Fn = Fn_ps_notify_premium_feature; };
    static ::System::String* ps_notify_premium_feature(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_NOTIFY_PREMIUM_FEATURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_NOTIFY_PREMIUM_FEATURE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ps_get_communication_restriction_status = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ps_get_communication_restriction_status { static constexpr ::std::uintptr_t rva = 0x1DC4CE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_get_communication_restriction_status"; using Fn = Fn_ps_get_communication_restriction_status; };
    static ::System::String* ps_get_communication_restriction_status(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_GET_COMMUNICATION_RESTRICTION_STATUS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_GET_COMMUNICATION_RESTRICTION_STATUS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ps_register_np_state = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ps_register_np_state { static constexpr ::std::uintptr_t rva = 0x1DC4CE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_register_np_state"; using Fn = Fn_ps_register_np_state; };
    static ::System::String* ps_register_np_state(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_REGISTER_NP_STATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_REGISTER_NP_STATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ps_unregister_np_state = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_ps_unregister_np_state { static constexpr ::std::uintptr_t rva = 0x1DC4CEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_unregister_np_state"; using Fn = Fn_ps_unregister_np_state; };
    static ::System::String* ps_unregister_np_state(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_UNREGISTER_NP_STATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_UNREGISTER_NP_STATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ps_playgo_initialize = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_ps_playgo_initialize { static constexpr ::std::uintptr_t rva = 0x1DC4CEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_playgo_initialize"; using Fn = Fn_ps_playgo_initialize; };
    static ::System::String* ps_playgo_initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_PLAYGO_INITIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_PLAYGO_INITIALIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ps_playgo_finalize = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_ps_playgo_finalize { static constexpr ::std::uintptr_t rva = 0x1DC4CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_playgo_finalize"; using Fn = Fn_ps_playgo_finalize; };
    static ::System::String* ps_playgo_finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_PLAYGO_FINALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_PLAYGO_FINALIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ps_playgo_get_chunk_info = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ps_playgo_get_chunk_info { static constexpr ::std::uintptr_t rva = 0x1DC4CF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_playgo_get_chunk_info"; using Fn = Fn_ps_playgo_get_chunk_info; };
    static ::System::String* ps_playgo_get_chunk_info(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_PLAYGO_GET_CHUNK_INFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_PLAYGO_GET_CHUNK_INFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ps_playgo_get_chunk_locus = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ps_playgo_get_chunk_locus { static constexpr ::std::uintptr_t rva = 0x1DC4CFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_playgo_get_chunk_locus"; using Fn = Fn_ps_playgo_get_chunk_locus; };
    static ::System::String* ps_playgo_get_chunk_locus(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_PLAYGO_GET_CHUNK_LOCUS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_PLAYGO_GET_CHUNK_LOCUS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ps_playgo_get_chunk_total_size = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ps_playgo_get_chunk_total_size { static constexpr ::std::uintptr_t rva = 0x1DC4D020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_playgo_get_chunk_total_size"; using Fn = Fn_ps_playgo_get_chunk_total_size; };
    static ::System::String* ps_playgo_get_chunk_total_size(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_PLAYGO_GET_CHUNK_TOTAL_SIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_PLAYGO_GET_CHUNK_TOTAL_SIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ps_playgo_get_chunk_progress_size = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ps_playgo_get_chunk_progress_size { static constexpr ::std::uintptr_t rva = 0x1DC4D060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_playgo_get_chunk_progress_size"; using Fn = Fn_ps_playgo_get_chunk_progress_size; };
    static ::System::String* ps_playgo_get_chunk_progress_size(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_PLAYGO_GET_CHUNK_PROGRESS_SIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_PLAYGO_GET_CHUNK_PROGRESS_SIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ps_playgo_set_language_mask = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ps_playgo_set_language_mask { static constexpr ::std::uintptr_t rva = 0x1DC4D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_playgo_set_language_mask"; using Fn = Fn_ps_playgo_set_language_mask; };
    static ::System::String* ps_playgo_set_language_mask(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_PLAYGO_SET_LANGUAGE_MASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_PLAYGO_SET_LANGUAGE_MASK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ps_dialog_open_playgo_dialog = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ps_dialog_open_playgo_dialog { static constexpr ::std::uintptr_t rva = 0x1DC4D0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ps_dialog_open_playgo_dialog"; using Fn = Fn_ps_dialog_open_playgo_dialog; };
    static ::System::String* ps_dialog_open_playgo_dialog(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_DIALOG_OPEN_PLAYGO_DIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_PS_DIALOG_OPEN_PLAYGO_DIALOG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_console_get_friend_list = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_get_friend_list { static constexpr ::std::uintptr_t rva = 0x1DC4D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_get_friend_list"; using Fn = Fn_console_get_friend_list; };
    static ::System::String* console_get_friend_list(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_FRIEND_LIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_FRIEND_LIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_console_get_block_list = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_get_block_list { static constexpr ::std::uintptr_t rva = 0x1DC4D1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_get_block_list"; using Fn = Fn_console_get_block_list; };
    static ::System::String* console_get_block_list(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_BLOCK_LIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_BLOCK_LIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_register_console_friend_update = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_register_console_friend_update { static constexpr ::std::uintptr_t rva = 0x1DC4D200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "register_console_friend_update"; using Fn = Fn_register_console_friend_update; };
    static ::System::String* register_console_friend_update(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_REGISTER_CONSOLE_FRIEND_UPDATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_REGISTER_CONSOLE_FRIEND_UPDATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_register_console_block_update = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_register_console_block_update { static constexpr ::std::uintptr_t rva = 0x1DC4D230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "register_console_block_update"; using Fn = Fn_register_console_block_update; };
    static ::System::String* register_console_block_update(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_REGISTER_CONSOLE_BLOCK_UPDATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_REGISTER_CONSOLE_BLOCK_UPDATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_unregister_console_friend_update = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_unregister_console_friend_update { static constexpr ::std::uintptr_t rva = 0x1DC4D260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "unregister_console_friend_update"; using Fn = Fn_unregister_console_friend_update; };
    static ::System::String* unregister_console_friend_update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_UNREGISTER_CONSOLE_FRIEND_UPDATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_UNREGISTER_CONSOLE_FRIEND_UPDATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_unregister_console_block_update = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_unregister_console_block_update { static constexpr ::std::uintptr_t rva = 0x1DC4D290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "unregister_console_block_update"; using Fn = Fn_unregister_console_block_update; };
    static ::System::String* unregister_console_block_update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_UNREGISTER_CONSOLE_BLOCK_UPDATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_UNREGISTER_CONSOLE_BLOCK_UPDATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_console_show_profile_card = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_show_profile_card { static constexpr ::std::uintptr_t rva = 0x1DC4D2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_show_profile_card"; using Fn = Fn_console_show_profile_card; };
    static ::System::String* console_show_profile_card(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_SHOW_PROFILE_CARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_SHOW_PROFILE_CARD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_console_show_message_dialog = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_show_message_dialog { static constexpr ::std::uintptr_t rva = 0x1DC4D2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_show_message_dialog"; using Fn = Fn_console_show_message_dialog; };
    static ::System::String* console_show_message_dialog(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_SHOW_MESSAGE_DIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_SHOW_MESSAGE_DIALOG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_console_show_error_dialog = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_show_error_dialog { static constexpr ::std::uintptr_t rva = 0x1DC4D320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_show_error_dialog"; using Fn = Fn_console_show_error_dialog; };
    static ::System::String* console_show_error_dialog(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_SHOW_ERROR_DIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_SHOW_ERROR_DIALOG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_console_show_session_invite = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_show_session_invite { static constexpr ::std::uintptr_t rva = 0x1DC4D350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_show_session_invite"; using Fn = Fn_console_show_session_invite; };
    static ::System::String* console_show_session_invite(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_SHOW_SESSION_INVITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_SHOW_SESSION_INVITE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_console_send_session_invite = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_send_session_invite { static constexpr ::std::uintptr_t rva = 0x1DC4D380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_send_session_invite"; using Fn = Fn_console_send_session_invite; };
    static ::System::String* console_send_session_invite(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_SEND_SESSION_INVITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_SEND_SESSION_INVITE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_console_session_init = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_console_session_init { static constexpr ::std::uintptr_t rva = 0x1DC4D3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_session_init"; using Fn = Fn_console_session_init; };
    static ::System::String* console_session_init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_SESSION_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_SESSION_INIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_console_session_destory = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_console_session_destory { static constexpr ::std::uintptr_t rva = 0x1DC4D3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_session_destory"; using Fn = Fn_console_session_destory; };
    static ::System::String* console_session_destory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_SESSION_DESTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_SESSION_DESTORY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_console_create_session = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_create_session { static constexpr ::std::uintptr_t rva = 0x1DC4D410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_create_session"; using Fn = Fn_console_create_session; };
    static ::System::String* console_create_session(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_CREATE_SESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_CREATE_SESSION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_console_set_session = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_set_session { static constexpr ::std::uintptr_t rva = 0x1DC4D440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_set_session"; using Fn = Fn_console_set_session; };
    static ::System::String* console_set_session(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_SET_SESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_SET_SESSION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_console_join_session = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_join_session { static constexpr ::std::uintptr_t rva = 0x1DC4D470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_join_session"; using Fn = Fn_console_join_session; };
    static ::System::String* console_join_session(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_JOIN_SESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_JOIN_SESSION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_console_leave_session = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_leave_session { static constexpr ::std::uintptr_t rva = 0x1DC4D4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_leave_session"; using Fn = Fn_console_leave_session; };
    static ::System::String* console_leave_session(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_LEAVE_SESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_LEAVE_SESSION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_console_has_join_session = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_console_has_join_session { static constexpr ::std::uintptr_t rva = 0x1DC4D4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_has_join_session"; using Fn = Fn_console_has_join_session; };
    static ::System::String* console_has_join_session(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_HAS_JOIN_SESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_HAS_JOIN_SESSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_console_get_activities = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_get_activities { static constexpr ::std::uintptr_t rva = 0x1DC4D520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_get_activities"; using Fn = Fn_console_get_activities; };
    static ::System::String* console_get_activities(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_ACTIVITIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_ACTIVITIES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_console_update_recent_players = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_console_update_recent_players { static constexpr ::std::uintptr_t rva = 0x1DC4D550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_update_recent_players"; using Fn = Fn_console_update_recent_players; };
    static ::System::String* console_update_recent_players(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_UPDATE_RECENT_PLAYERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_UPDATE_RECENT_PLAYERS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_console_register_receive_invite = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_register_receive_invite { static constexpr ::std::uintptr_t rva = 0x1DC4D580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_register_receive_invite"; using Fn = Fn_console_register_receive_invite; };
    static ::System::String* console_register_receive_invite(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_REGISTER_RECEIVE_INVITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_REGISTER_RECEIVE_INVITE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_console_unregister_receive_invite = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_console_unregister_receive_invite { static constexpr ::std::uintptr_t rva = 0x1DC4D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_unregister_receive_invite"; using Fn = Fn_console_unregister_receive_invite; };
    static ::System::String* console_unregister_receive_invite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_UNREGISTER_RECEIVE_INVITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_UNREGISTER_RECEIVE_INVITE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_console_update_statistics = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_console_update_statistics { static constexpr ::std::uintptr_t rva = 0x1DC4D5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_update_statistics"; using Fn = Fn_console_update_statistics; };
    static ::System::String* console_update_statistics(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_UPDATE_STATISTICS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_UPDATE_STATISTICS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_console_get_statistics = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_get_statistics { static constexpr ::std::uintptr_t rva = 0x1DC4D610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_get_statistics"; using Fn = Fn_console_get_statistics; };
    static ::System::String* console_get_statistics(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_STATISTICS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_STATISTICS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_console_get_leaderboards = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_get_leaderboards { static constexpr ::std::uintptr_t rva = 0x1DC4D640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_get_leaderboards"; using Fn = Fn_console_get_leaderboards; };
    static ::System::String* console_get_leaderboards(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_LEADERBOARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_LEADERBOARDS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_console_check_privilege = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_console_check_privilege { static constexpr ::std::uintptr_t rva = 0x1DC4D670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_check_privilege"; using Fn = Fn_console_check_privilege; };
    static ::System::String* console_check_privilege(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_CHECK_PRIVILEGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_CHECK_PRIVILEGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_console_resolve_privilege = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_resolve_privilege { static constexpr ::std::uintptr_t rva = 0x1DC4D6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_resolve_privilege"; using Fn = Fn_console_resolve_privilege; };
    static ::System::String* console_resolve_privilege(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_RESOLVE_PRIVILEGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_RESOLVE_PRIVILEGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_console_check_permission = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_check_permission { static constexpr ::std::uintptr_t rva = 0x1DC4D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_check_permission"; using Fn = Fn_console_check_permission; };
    static ::System::String* console_check_permission(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_CHECK_PERMISSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_CHECK_PERMISSION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_console_achievement_init = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_console_achievement_init { static constexpr ::std::uintptr_t rva = 0x1DC4D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_achievement_init"; using Fn = Fn_console_achievement_init; };
    static ::System::String* console_achievement_init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_ACHIEVEMENT_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_ACHIEVEMENT_INIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_console_achievement_destory = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_console_achievement_destory { static constexpr ::std::uintptr_t rva = 0x1DC4D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_achievement_destory"; using Fn = Fn_console_achievement_destory; };
    static ::System::String* console_achievement_destory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_ACHIEVEMENT_DESTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_ACHIEVEMENT_DESTORY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_console_update_achievement = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_console_update_achievement { static constexpr ::std::uintptr_t rva = 0x1DC4D790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_update_achievement"; using Fn = Fn_console_update_achievement; };
    static ::System::String* console_update_achievement(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_UPDATE_ACHIEVEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_UPDATE_ACHIEVEMENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_console_get_achievements = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_get_achievements { static constexpr ::std::uintptr_t rva = 0x1DC4D7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_get_achievements"; using Fn = Fn_console_get_achievements; };
    static ::System::String* console_get_achievements(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_ACHIEVEMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_ACHIEVEMENTS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_console_get_current_session_id = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_console_get_current_session_id { static constexpr ::std::uintptr_t rva = 0x1DC4D7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_get_current_session_id"; using Fn = Fn_console_get_current_session_id; };
    static ::System::String* console_get_current_session_id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_CURRENT_SESSION_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_CURRENT_SESSION_ID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_console_get_session_leader_account_id = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_console_get_session_leader_account_id { static constexpr ::std::uintptr_t rva = 0x1DC4D820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_get_session_leader_account_id"; using Fn = Fn_console_get_session_leader_account_id; };
    static ::System::String* console_get_session_leader_account_id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_SESSION_LEADER_ACCOUNT_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_SESSION_LEADER_ACCOUNT_ID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_console_get_player_session_info = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_get_player_session_info { static constexpr ::std::uintptr_t rva = 0x1DC4D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_get_player_session_info"; using Fn = Fn_console_get_player_session_info; };
    static ::System::String* console_get_player_session_info(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_PLAYER_SESSION_INFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_PLAYER_SESSION_INFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_console_create_match = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_create_match { static constexpr ::std::uintptr_t rva = 0x1DC4D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_create_match"; using Fn = Fn_console_create_match; };
    static ::System::String* console_create_match(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_CREATE_MATCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_CREATE_MATCH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_console_get_match_detail = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_get_match_detail { static constexpr ::std::uintptr_t rva = 0x1DC4D8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_get_match_detail"; using Fn = Fn_console_get_match_detail; };
    static ::System::String* console_get_match_detail(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_MATCH_DETAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_GET_MATCH_DETAIL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_console_update_match_detail = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_update_match_detail { static constexpr ::std::uintptr_t rva = 0x1DC4D910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_update_match_detail"; using Fn = Fn_console_update_match_detail; };
    static ::System::String* console_update_match_detail(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_UPDATE_MATCH_DETAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_UPDATE_MATCH_DETAIL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_console_update_match_status = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_update_match_status { static constexpr ::std::uintptr_t rva = 0x1DC4D940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_update_match_status"; using Fn = Fn_console_update_match_status; };
    static ::System::String* console_update_match_status(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_UPDATE_MATCH_STATUS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_UPDATE_MATCH_STATUS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_console_join_match = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_join_match { static constexpr ::std::uintptr_t rva = 0x1DC4D970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_join_match"; using Fn = Fn_console_join_match; };
    static ::System::String* console_join_match(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_JOIN_MATCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_JOIN_MATCH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_console_leave_match = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_leave_match { static constexpr ::std::uintptr_t rva = 0x1DC4D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_leave_match"; using Fn = Fn_console_leave_match; };
    static ::System::String* console_leave_match(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_LEAVE_MATCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_LEAVE_MATCH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_console_report_match_results = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_report_match_results { static constexpr ::std::uintptr_t rva = 0x1DC4D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_report_match_results"; using Fn = Fn_console_report_match_results; };
    static ::System::String* console_report_match_results(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_REPORT_MATCH_RESULTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_REPORT_MATCH_RESULTS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_console_switch_control = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_switch_control { static constexpr ::std::uintptr_t rva = 0x1DC4DA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_switch_control"; using Fn = Fn_console_switch_control; };
    static ::System::Void console_switch_control(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_SWITCH_CONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CONSOLE_SWITCH_CONTROL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_inner_sdk_inner_report_event = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_inner_sdk_inner_report_event { static constexpr ::std::uintptr_t rva = 0x1DC4E500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "inner_sdk_inner_report_event"; using Fn = Fn_inner_sdk_inner_report_event; };
    static ::System::Void inner_sdk_inner_report_event(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INNER_SDK_INNER_REPORT_EVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INNER_SDK_INNER_REPORT_EVENT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_inner_sdk_inner_get_lang = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_inner_sdk_inner_get_lang { static constexpr ::std::uintptr_t rva = 0x1DC4ED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "inner_sdk_inner_get_lang"; using Fn = Fn_inner_sdk_inner_get_lang; };
    static ::System::String* inner_sdk_inner_get_lang(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INNER_SDK_INNER_GET_LANG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INNER_SDK_INNER_GET_LANG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_inner_sdk_inner_get_user_id = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_inner_sdk_inner_get_user_id { static constexpr ::std::uintptr_t rva = 0x1DC4EE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "inner_sdk_inner_get_user_id"; using Fn = Fn_inner_sdk_inner_get_user_id; };
    static ::System::String* inner_sdk_inner_get_user_id(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INNER_SDK_INNER_GET_USER_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INNER_SDK_INNER_GET_USER_ID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_inner_sdk_inner_get_gamebiz = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_inner_sdk_inner_get_gamebiz { static constexpr ::std::uintptr_t rva = 0x1DC4EE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "inner_sdk_inner_get_gamebiz"; using Fn = Fn_inner_sdk_inner_get_gamebiz; };
    static ::System::String* inner_sdk_inner_get_gamebiz(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INNER_SDK_INNER_GET_GAMEBIZ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INNER_SDK_INNER_GET_GAMEBIZ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_inner_sdk_inner_get_region = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_inner_sdk_inner_get_region { static constexpr ::std::uintptr_t rva = 0x1DC4EF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "inner_sdk_inner_get_region"; using Fn = Fn_inner_sdk_inner_get_region; };
    static ::System::String* inner_sdk_inner_get_region(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INNER_SDK_INNER_GET_REGION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INNER_SDK_INNER_GET_REGION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_inner_sdk_inner_get_env = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_inner_sdk_inner_get_env { static constexpr ::std::uintptr_t rva = 0x1DC4EF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "inner_sdk_inner_get_env"; using Fn = Fn_inner_sdk_inner_get_env; };
    static ::System::String* inner_sdk_inner_get_env(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INNER_SDK_INNER_GET_ENV_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_INNER_SDK_INNER_GET_ENV_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckInit = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CheckInit { static constexpr ::std::uintptr_t rva = 0x1DC47990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckInit"; using Fn = Fn_CheckInit; };
    static ::System::Boolean CheckInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CHECKINIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_MIHOYOSDKDLL_CHECKINIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKDll) == 0x20, "MiHoYoSDKDll size mismatch");
static_assert(offsetof(MiHoYoSDKDll, isAppBackground) == 0x18, "MiHoYoSDKDll.isAppBackground offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console
