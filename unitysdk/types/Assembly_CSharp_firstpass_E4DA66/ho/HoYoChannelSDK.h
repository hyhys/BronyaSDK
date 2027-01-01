#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOCHANNELSDK_LOAD_OFFSET UNITYSDK_OFFSET(0xB937610)
#define MIHOYO_SDK_HOYOCHANNELSDK_UNLOAD_OFFSET UNITYSDK_OFFSET(0xB937690)
#define MIHOYO_SDK_HOYOCHANNELSDK_INIT_OFFSET UNITYSDK_OFFSET(0xB92A7D0)
#define MIHOYO_SDK_HOYOCHANNELSDK_LOGIN_OFFSET UNITYSDK_OFFSET(0xB92AED0)
#define MIHOYO_SDK_HOYOCHANNELSDK_AUTHTOKEN_OFFSET UNITYSDK_OFFSET(0xB92B7F0)
#define MIHOYO_SDK_HOYOCHANNELSDK_PRODUCTS_OFFSET UNITYSDK_OFFSET(0xB92CA30)
#define MIHOYO_SDK_HOYOCHANNELSDK_CHECKOUT_OFFSET UNITYSDK_OFFSET(0xB92D350)
#define MIHOYO_SDK_HOYOCHANNELSDK_CHECKENTITLEMENTS_OFFSET UNITYSDK_OFFSET(0xB92DC70)
#define MIHOYO_SDK_HOYOCHANNELSDK_CONSUME_OFFSET UNITYSDK_OFFSET(0xB92E590)
#define MIHOYO_SDK_HOYOCHANNELSDK_REGISTERCALLBACK_OFFSET UNITYSDK_OFFSET(0xB91FAB0)
#define MIHOYO_SDK_HOYOCHANNELSDK_UNREGISTERCALLBACK_OFFSET UNITYSDK_OFFSET(0xB926C90)
#define MIHOYO_SDK_HOYOCHANNELSDK_TICK_OFFSET UNITYSDK_OFFSET(0xB92A2C0)
#define MIHOYO_SDK_HOYOCHANNELSDK_SETLOGHANDLER_OFFSET UNITYSDK_OFFSET(0xB926870)
#define MIHOYO_SDK_HOYOCHANNELSDK_PRINT_OFFSET UNITYSDK_OFFSET(0xB926530)
#define MIHOYO_SDK_HOYOCHANNELSDK_QUERY_OFFSET UNITYSDK_OFFSET(0xB933FA0)
#define MIHOYO_SDK_HOYOCHANNELSDK_CHECKPRIVILEGE_OFFSET UNITYSDK_OFFSET(0xB936180)
#define MIHOYO_SDK_HOYOCHANNELSDK_RESOLVEPRIVILEGE_OFFSET UNITYSDK_OFFSET(0xB936880)
#define MIHOYO_SDK_HOYOCHANNELSDK_CHECKPERMISSION_OFFSET UNITYSDK_OFFSET(0xB936F90)
#define MIHOYO_SDK_HOYOCHANNELSDK_SHOWTEXTENTRY_OFFSET UNITYSDK_OFFSET(0xB937710)
#define MIHOYO_SDK_HOYOCHANNELSDK_SHOWPROFILECARD_OFFSET UNITYSDK_OFFSET(0xB9377B0)
#define MIHOYO_SDK_HOYOCHANNELSDK_SHOWMESSAGEDIALOG_OFFSET UNITYSDK_OFFSET(0xB937850)
#define MIHOYO_SDK_HOYOCHANNELSDK_SHOWERRORDIALOG_OFFSET UNITYSDK_OFFSET(0xB9378F0)
#define MIHOYO_SDK_HOYOCHANNELSDK_FRIENDLIST_OFFSET UNITYSDK_OFFSET(0xB937990)
#define MIHOYO_SDK_HOYOCHANNELSDK_BLOCKLIST_OFFSET UNITYSDK_OFFSET(0xB937A30)
#define MIHOYO_SDK_HOYOCHANNELSDK_USERPROFILE_OFFSET UNITYSDK_OFFSET(0xB937AD0)
#define MIHOYO_SDK_HOYOCHANNELSDK_ACHIEVEMENTS_OFFSET UNITYSDK_OFFSET(0xB91D380)
#define MIHOYO_SDK_HOYOCHANNELSDK_STATISTICS_OFFSET UNITYSDK_OFFSET(0xB91DB20)
#define MIHOYO_SDK_HOYOCHANNELSDK_LEADERBOARD_OFFSET UNITYSDK_OFFSET(0xB91E230)
#define MIHOYO_SDK_HOYOCHANNELSDK_ACTIVITY_OFFSET UNITYSDK_OFFSET(0xB91E940)
#define MIHOYO_SDK_HOYOCHANNELSDK_INVITE_OFFSET UNITYSDK_OFFSET(0xB91F050)
#define MIHOYO_SDK_HOYOCHANNELSDK_RECENTPLAYERS_OFFSET UNITYSDK_OFFSET(0xB91F760)
#define MIHOYO_SDK_HOYOCHANNELSDK_LOGOUT_OFFSET UNITYSDK_OFFSET(0xB92C110)
#define MIHOYO_SDK_HOYOCHANNELSDK_PRESENCE_OFFSET UNITYSDK_OFFSET(0xB937B70)

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoChannelSDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48403u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Load = 0xB937610u;
    static constexpr ::std::uintptr_t kRva_Unload = 0xB937690u;
    static constexpr ::std::uintptr_t kRva_Init = 0xB92A7D0u;
    static constexpr ::std::uintptr_t kRva_Login = 0xB92AED0u;
    static constexpr ::std::uintptr_t kRva_AuthToken = 0xB92B7F0u;
    static constexpr ::std::uintptr_t kRva_Products = 0xB92CA30u;
    static constexpr ::std::uintptr_t kRva_Checkout = 0xB92D350u;
    static constexpr ::std::uintptr_t kRva_CheckEntitlements = 0xB92DC70u;
    static constexpr ::std::uintptr_t kRva_Consume = 0xB92E590u;
    static constexpr ::std::uintptr_t kRva_RegisterCallback = 0xB91FAB0u;
    static constexpr ::std::uintptr_t kRva_UnregisterCallback = 0xB926C90u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xB92A2C0u;
    static constexpr ::std::uintptr_t kRva_SetLogHandler = 0xB926870u;
    static constexpr ::std::uintptr_t kRva_Print = 0xB926530u;
    static constexpr ::std::uintptr_t kRva_Query = 0xB933FA0u;
    static constexpr ::std::uintptr_t kRva_CheckPrivilege = 0xB936180u;
    static constexpr ::std::uintptr_t kRva_ResolvePrivilege = 0xB936880u;
    static constexpr ::std::uintptr_t kRva_CheckPermission = 0xB936F90u;
    static constexpr ::std::uintptr_t kRva_ShowTextEntry = 0xB937710u;
    static constexpr ::std::uintptr_t kRva_ShowProfileCard = 0xB9377B0u;
    static constexpr ::std::uintptr_t kRva_ShowMessageDialog = 0xB937850u;
    static constexpr ::std::uintptr_t kRva_ShowErrorDialog = 0xB9378F0u;
    static constexpr ::std::uintptr_t kRva_FriendList = 0xB937990u;
    static constexpr ::std::uintptr_t kRva_BlockList = 0xB937A30u;
    static constexpr ::std::uintptr_t kRva_UserProfile = 0xB937AD0u;
    static constexpr ::std::uintptr_t kRva_Achievements = 0xB91D380u;
    static constexpr ::std::uintptr_t kRva_Statistics = 0xB91DB20u;
    static constexpr ::std::uintptr_t kRva_Leaderboard = 0xB91E230u;
    static constexpr ::std::uintptr_t kRva_Activity = 0xB91E940u;
    static constexpr ::std::uintptr_t kRva_Invite = 0xB91F050u;
    static constexpr ::std::uintptr_t kRva_RecentPlayers = 0xB91F760u;
    static constexpr ::std::uintptr_t kRva_Logout = 0xB92C110u;
    static constexpr ::std::uintptr_t kRva_Presence = 0xB937B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelSDK_TypeDefinitionIndex = 48403u;
#pragma pack(push, 1)
class HoYoChannelSDK : public ::Il2CppObject {
public:
    using CallBack = ::MiHoYo::SDK::HoYoChannelSDK__CallBack;
    using LogHandler = ::MiHoYo::SDK::HoYoChannelSDK__LogHandler;
    using LogLevel = ::MiHoYo::SDK::HoYoChannelSDK__LogLevel;
    using CallbackType = ::MiHoYo::SDK::HoYoChannelSDK__CallbackType;
    using ErrorCode = ::MiHoYo::SDK::HoYoChannelSDK__ErrorCode;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Load = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0xB937610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    static ::System::Void Load(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSDK_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSDK_LOAD_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Unload = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Unload { static constexpr ::std::uintptr_t rva = 0xB937690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unload"; using Fn = Fn_Unload; };
    static ::System::Void Unload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSDK_UNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSDK_UNLOAD_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xB92A7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::System::Void Init(::System::String* a1, ::MiHoYo::SDK::HoYoChannelSDK__CallBack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSDK_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSDK_INIT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Login = ::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*);
    struct Hook_Login { static constexpr ::std::uintptr_t rva = 0xB92AED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Login"; using Fn = Fn_Login; };
    static ::System::Void Login(::System::String* a1, ::MiHoYo::SDK::HoYoChannelSDK__CallBack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSDK_LOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSDK_LOGIN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AuthToken = ::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*);
    struct Hook_AuthToken { static constexpr ::std::uintptr_t rva = 0xB92B7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AuthToken"; using Fn = Fn_AuthToken; };
    static ::System::Void AuthToken(::System::String* a1, ::MiHoYo::SDK::HoYoChannelSDK__CallBack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSDK_AUTHTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSDK_AUTHTOKEN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Products = ::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*);
    struct Hook_Products { static constexpr ::std::uintptr_t rva = 0xB92CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Products"; using Fn = Fn_Products; };
    static ::System::Void Products(::System::String* a1, ::MiHoYo::SDK::HoYoChannelSDK__CallBack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSDK_PRODUCTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSDK_PRODUCTS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Checkout = ::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*);
    struct Hook_Checkout { static constexpr ::std::uintptr_t rva = 0xB92D350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Checkout"; using Fn = Fn_Checkout; };
    static ::System::Void Checkout(::System::String* a1, ::MiHoYo::SDK::HoYoChannelSDK__CallBack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSDK_CHECKOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSDK_CHECKOUT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CheckEntitlements = ::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*);
    struct Hook_CheckEntitlements { static constexpr ::std::uintptr_t rva = 0xB92DC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckEntitlements"; using Fn = Fn_CheckEntitlements; };
    static ::System::Void CheckEntitlements(::System::String* a1, ::MiHoYo::SDK::HoYoChannelSDK__CallBack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSDK_CHECKENTITLEMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSDK_CHECKENTITLEMENTS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Consume = ::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*);
    struct Hook_Consume { static constexpr ::std::uintptr_t rva = 0xB92E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Consume"; using Fn = Fn_Consume; };
    static ::System::Void Consume(::System::String* a1, ::MiHoYo::SDK::HoYoChannelSDK__CallBack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSDK_CONSUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSDK_CONSUME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RegisterCallback = ::System::Void (*)(::System::Int32, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*);
    struct Hook_RegisterCallback { static constexpr ::std::uintptr_t rva = 0xB91FAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterCallback"; using Fn = Fn_RegisterCallback; };
    static ::System::Void RegisterCallback(::System::Int32 a1, ::MiHoYo::SDK::HoYoChannelSDK__CallBack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSDK_REGISTERCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSDK_REGISTERCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UnregisterCallback = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_UnregisterCallback { static constexpr ::std::uintptr_t rva = 0xB926C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterCallback"; using Fn = Fn_UnregisterCallback; };
    static ::System::Void UnregisterCallback(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSDK_UNREGISTERCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSDK_UNREGISTERCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xB92A2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    static ::System::Void Tick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSDK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSDK_TICK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetLogHandler = ::System::Void (*)(::MiHoYo::SDK::HoYoChannelSDK__LogHandler*, ::MiHoYo::SDK::HoYoChannelSDK__LogLevel, const ::MethodInfo*);
    struct Hook_SetLogHandler { static constexpr ::std::uintptr_t rva = 0xB926870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLogHandler"; using Fn = Fn_SetLogHandler; };
    static ::System::Void SetLogHandler(::MiHoYo::SDK::HoYoChannelSDK__LogHandler* a1, ::MiHoYo::SDK::HoYoChannelSDK__LogLevel a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSDK_SETLOGHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::HoYoChannelSDK__LogHandler*, ::MiHoYo::SDK::HoYoChannelSDK__LogLevel, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSDK_SETLOGHANDLER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Print = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Print { static constexpr ::std::uintptr_t rva = 0xB926530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Print"; using Fn = Fn_Print; };
    static ::System::Void Print(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSDK_PRINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSDK_PRINT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Query = ::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*);
    struct Hook_Query { static constexpr ::std::uintptr_t rva = 0xB933FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Query"; using Fn = Fn_Query; };
    static ::System::Void Query(::System::String* a1, ::MiHoYo::SDK::HoYoChannelSDK__CallBack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSDK_QUERY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSDK_QUERY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CheckPrivilege = ::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*);
    struct Hook_CheckPrivilege { static constexpr ::std::uintptr_t rva = 0xB936180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPrivilege"; using Fn = Fn_CheckPrivilege; };
    static ::System::Void CheckPrivilege(::System::String* a1, ::MiHoYo::SDK::HoYoChannelSDK__CallBack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSDK_CHECKPRIVILEGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSDK_CHECKPRIVILEGE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ResolvePrivilege = ::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*);
    struct Hook_ResolvePrivilege { static constexpr ::std::uintptr_t rva = 0xB936880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResolvePrivilege"; using Fn = Fn_ResolvePrivilege; };
    static ::System::Void ResolvePrivilege(::System::String* a1, ::MiHoYo::SDK::HoYoChannelSDK__CallBack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSDK_RESOLVEPRIVILEGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSDK_RESOLVEPRIVILEGE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CheckPermission = ::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*);
    struct Hook_CheckPermission { static constexpr ::std::uintptr_t rva = 0xB936F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPermission"; using Fn = Fn_CheckPermission; };
    static ::System::Void CheckPermission(::System::String* a1, ::MiHoYo::SDK::HoYoChannelSDK__CallBack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSDK_CHECKPERMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSDK_CHECKPERMISSION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShowTextEntry = ::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*);
    struct Hook_ShowTextEntry { static constexpr ::std::uintptr_t rva = 0xB937710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowTextEntry"; using Fn = Fn_ShowTextEntry; };
    static ::System::Void ShowTextEntry(::System::String* a1, ::MiHoYo::SDK::HoYoChannelSDK__CallBack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSDK_SHOWTEXTENTRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSDK_SHOWTEXTENTRY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShowProfileCard = ::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*);
    struct Hook_ShowProfileCard { static constexpr ::std::uintptr_t rva = 0xB9377B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowProfileCard"; using Fn = Fn_ShowProfileCard; };
    static ::System::Void ShowProfileCard(::System::String* a1, ::MiHoYo::SDK::HoYoChannelSDK__CallBack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSDK_SHOWPROFILECARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSDK_SHOWPROFILECARD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShowMessageDialog = ::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*);
    struct Hook_ShowMessageDialog { static constexpr ::std::uintptr_t rva = 0xB937850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowMessageDialog"; using Fn = Fn_ShowMessageDialog; };
    static ::System::Void ShowMessageDialog(::System::String* a1, ::MiHoYo::SDK::HoYoChannelSDK__CallBack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSDK_SHOWMESSAGEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSDK_SHOWMESSAGEDIALOG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShowErrorDialog = ::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*);
    struct Hook_ShowErrorDialog { static constexpr ::std::uintptr_t rva = 0xB9378F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowErrorDialog"; using Fn = Fn_ShowErrorDialog; };
    static ::System::Void ShowErrorDialog(::System::String* a1, ::MiHoYo::SDK::HoYoChannelSDK__CallBack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSDK_SHOWERRORDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSDK_SHOWERRORDIALOG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FriendList = ::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*);
    struct Hook_FriendList { static constexpr ::std::uintptr_t rva = 0xB937990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FriendList"; using Fn = Fn_FriendList; };
    static ::System::Void FriendList(::System::String* a1, ::MiHoYo::SDK::HoYoChannelSDK__CallBack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSDK_FRIENDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSDK_FRIENDLIST_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BlockList = ::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*);
    struct Hook_BlockList { static constexpr ::std::uintptr_t rva = 0xB937A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlockList"; using Fn = Fn_BlockList; };
    static ::System::Void BlockList(::System::String* a1, ::MiHoYo::SDK::HoYoChannelSDK__CallBack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSDK_BLOCKLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSDK_BLOCKLIST_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UserProfile = ::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*);
    struct Hook_UserProfile { static constexpr ::std::uintptr_t rva = 0xB937AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UserProfile"; using Fn = Fn_UserProfile; };
    static ::System::Void UserProfile(::System::String* a1, ::MiHoYo::SDK::HoYoChannelSDK__CallBack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSDK_USERPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSDK_USERPROFILE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Achievements = ::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*);
    struct Hook_Achievements { static constexpr ::std::uintptr_t rva = 0xB91D380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Achievements"; using Fn = Fn_Achievements; };
    static ::System::Void Achievements(::System::String* a1, ::MiHoYo::SDK::HoYoChannelSDK__CallBack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSDK_ACHIEVEMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSDK_ACHIEVEMENTS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Statistics = ::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*);
    struct Hook_Statistics { static constexpr ::std::uintptr_t rva = 0xB91DB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Statistics"; using Fn = Fn_Statistics; };
    static ::System::Void Statistics(::System::String* a1, ::MiHoYo::SDK::HoYoChannelSDK__CallBack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSDK_STATISTICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSDK_STATISTICS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Leaderboard = ::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*);
    struct Hook_Leaderboard { static constexpr ::std::uintptr_t rva = 0xB91E230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Leaderboard"; using Fn = Fn_Leaderboard; };
    static ::System::Void Leaderboard(::System::String* a1, ::MiHoYo::SDK::HoYoChannelSDK__CallBack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSDK_LEADERBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSDK_LEADERBOARD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Activity = ::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*);
    struct Hook_Activity { static constexpr ::std::uintptr_t rva = 0xB91E940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Activity"; using Fn = Fn_Activity; };
    static ::System::Void Activity(::System::String* a1, ::MiHoYo::SDK::HoYoChannelSDK__CallBack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSDK_ACTIVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSDK_ACTIVITY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Invite = ::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*);
    struct Hook_Invite { static constexpr ::std::uintptr_t rva = 0xB91F050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Invite"; using Fn = Fn_Invite; };
    static ::System::Void Invite(::System::String* a1, ::MiHoYo::SDK::HoYoChannelSDK__CallBack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSDK_INVITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSDK_INVITE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RecentPlayers = ::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*);
    struct Hook_RecentPlayers { static constexpr ::std::uintptr_t rva = 0xB91F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecentPlayers"; using Fn = Fn_RecentPlayers; };
    static ::System::Void RecentPlayers(::System::String* a1, ::MiHoYo::SDK::HoYoChannelSDK__CallBack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSDK_RECENTPLAYERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSDK_RECENTPLAYERS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Logout = ::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*);
    struct Hook_Logout { static constexpr ::std::uintptr_t rva = 0xB92C110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Logout"; using Fn = Fn_Logout; };
    static ::System::Void Logout(::System::String* a1, ::MiHoYo::SDK::HoYoChannelSDK__CallBack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSDK_LOGOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSDK_LOGOUT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Presence = ::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*);
    struct Hook_Presence { static constexpr ::std::uintptr_t rva = 0xB937B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Presence"; using Fn = Fn_Presence; };
    static ::System::Void Presence(::System::String* a1, ::MiHoYo::SDK::HoYoChannelSDK__CallBack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSDK_PRESENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK__CallBack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSDK_PRESENCE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelSDK) == 0x10, "HoYoChannelSDK size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
