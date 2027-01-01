#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_GAMEROLEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE07020)
#define MIHOYO_SDK_GAMEROLEMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DE07030)
#define MIHOYO_SDK_GAMEROLEMANAGER_SETSERVERID_OFFSET UNITYSDK_OFFSET(0x1DE06B40)
#define MIHOYO_SDK_GAMEROLEMANAGER_SETGAMEROLE_OFFSET UNITYSDK_OFFSET(0x1DE06BE0)
#define MIHOYO_SDK_GAMEROLEMANAGER_SETLEVEL_OFFSET UNITYSDK_OFFSET(0x1DE06D80)
#define MIHOYO_SDK_GAMEROLEMANAGER_RESETGAMEROLE_OFFSET UNITYSDK_OFFSET(0x1DE06E20)
#define MIHOYO_SDK_GAMEROLEMANAGER_SYNCGAMEROLETONATIVE_OFFSET UNITYSDK_OFFSET(0x1DE06E60)

namespace MiHoYo::SDK {
namespace offsets {
struct GameRoleManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8006u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Instance = 0x6000u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE07020u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DE07030u;
    static constexpr ::std::uintptr_t kRva_SetServerID = 0x1DE06B40u;
    static constexpr ::std::uintptr_t kRva_SetGameRole = 0x1DE06BE0u;
    static constexpr ::std::uintptr_t kRva_SetLevel = 0x1DE06D80u;
    static constexpr ::std::uintptr_t kRva_ResetGameRole = 0x1DE06E20u;
    static constexpr ::std::uintptr_t kRva_SyncGameRoleToNative = 0x1DE06E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameRoleManager_TypeDefinitionIndex = 8006u;
#pragma pack(push, 1)
class GameRoleManager : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::GameRoleManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::GameRoleManager**>(::Il2CppClass::GetStaticFieldFromIndex(GameRoleManager_TypeDefinitionIndex, 0x6000u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE07020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_GAMEROLEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_GAMEROLEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DE07030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_GAMEROLEMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_GAMEROLEMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetServerID = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetServerID { static constexpr ::std::uintptr_t rva = 0x1DE06B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetServerID"; using Fn = Fn_SetServerID; };
    ::System::Void SetServerID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_GAMEROLEMANAGER_SETSERVERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_GAMEROLEMANAGER_SETSERVERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetGameRole = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetGameRole { static constexpr ::std::uintptr_t rva = 0x1DE06BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGameRole"; using Fn = Fn_SetGameRole; };
    ::System::Void SetGameRole(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_GAMEROLEMANAGER_SETGAMEROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_GAMEROLEMANAGER_SETGAMEROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLevel = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetLevel { static constexpr ::std::uintptr_t rva = 0x1DE06D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLevel"; using Fn = Fn_SetLevel; };
    ::System::Void SetLevel(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_GAMEROLEMANAGER_SETLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_GAMEROLEMANAGER_SETLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetGameRole = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetGameRole { static constexpr ::std::uintptr_t rva = 0x1DE06E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetGameRole"; using Fn = Fn_ResetGameRole; };
    ::System::Void ResetGameRole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_GAMEROLEMANAGER_RESETGAMEROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_GAMEROLEMANAGER_RESETGAMEROLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncGameRoleToNative = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncGameRoleToNative { static constexpr ::std::uintptr_t rva = 0x1DE06E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncGameRoleToNative"; using Fn = Fn_SyncGameRoleToNative; };
    ::System::Void SyncGameRoleToNative(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_GAMEROLEMANAGER_SYNCGAMEROLETONATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_GAMEROLEMANAGER_SYNCGAMEROLETONATIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameRoleManager) == 0x10, "GameRoleManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
