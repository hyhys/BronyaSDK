#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOCHANNELONLINESERVICES_CTOR_OFFSET UNITYSDK_OFFSET(0xB926280)
#define MIHOYO_SDK_HOYOCHANNELONLINESERVICES_CCTOR_OFFSET UNITYSDK_OFFSET(0xB937060)
#define MIHOYO_SDK_HOYOCHANNELONLINESERVICES_CHECKPRIVILEGE_OFFSET UNITYSDK_OFFSET(0xB935EE0)
#define MIHOYO_SDK_HOYOCHANNELONLINESERVICES_ONCHECKPRIVILEGECALLBACK_OFFSET UNITYSDK_OFFSET(0xB935590)
#define MIHOYO_SDK_HOYOCHANNELONLINESERVICES_RESOLVEPRIVILEGE_OFFSET UNITYSDK_OFFSET(0xB936220)
#define MIHOYO_SDK_HOYOCHANNELONLINESERVICES_ONRESOLVEPRIVILEGECALLBACK_OFFSET UNITYSDK_OFFSET(0xB935640)
#define MIHOYO_SDK_HOYOCHANNELONLINESERVICES_CHECKPERMISSION_OFFSET UNITYSDK_OFFSET(0xB936930)
#define MIHOYO_SDK_HOYOCHANNELONLINESERVICES_ONCHECKPERMISSIONCALLBACK_OFFSET UNITYSDK_OFFSET(0xB935A90)
#define MIHOYO_SDK_HOYOCHANNELONLINESERVICES_CLEANUPTIMEDOUTCALLBACKS_OFFSET UNITYSDK_OFFSET(0xB92F480)

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoChannelOnlineServices_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48398u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_checkPrivilegeResult = 0x69CA0u;
    static constexpr ::std::uint32_t kStatic_s_checkPrivilegeThunk = 0x69CA8u;
    static constexpr ::std::uint32_t kStatic_s_checkPermissionTimeouts = 0x69CB0u;
    static constexpr ::std::uint32_t kStatic_s_resolvePrivilegeThunk = 0x69CB8u;
    static constexpr ::std::uint32_t kStatic_s_checkPermissionThunk = 0x69CC0u;
    static constexpr ::std::uint32_t kStatic_s_checkPermissionCallbacks = 0x69CC8u;
    static constexpr ::std::uint32_t kStatic_s_privilegeCallbacks = 0x69CD0u;
    static constexpr ::std::uint32_t kStatic_s_privilegeTimeouts = 0x69CD8u;
    static constexpr ::std::uint32_t kStatic_s_privilegeLock = 0x69CE0u;
    static constexpr ::std::uint32_t kStatic_s_checkPermissionLock = 0x69CE8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB926280u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB937060u;
    static constexpr ::std::uintptr_t kRva_CheckPrivilege = 0xB935EE0u;
    static constexpr ::std::uintptr_t kRva_OnCheckPrivilegeCallback = 0xB935590u;
    static constexpr ::std::uintptr_t kRva_ResolvePrivilege = 0xB936220u;
    static constexpr ::std::uintptr_t kRva_OnResolvePrivilegeCallback = 0xB935640u;
    static constexpr ::std::uintptr_t kRva_CheckPermission = 0xB936930u;
    static constexpr ::std::uintptr_t kRva_OnCheckPermissionCallback = 0xB935A90u;
    static constexpr ::std::uintptr_t kRva_CleanupTimedOutCallbacks = 0xB92F480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelOnlineServices_TypeDefinitionIndex = 48398u;
#pragma pack(push, 1)
class HoYoChannelOnlineServices : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass11_0 = ::MiHoYo::SDK::HoYoChannelOnlineServices__u_u_c_u_DisplayClass11_0;
    using u_u_c_u_DisplayClass17_0 = ::MiHoYo::SDK::HoYoChannelOnlineServices__u_u_c_u_DisplayClass17_0;
    using u_u_c_u_DisplayClass18_0 = ::MiHoYo::SDK::HoYoChannelOnlineServices__u_u_c_u_DisplayClass18_0;
    using u_u_c_u_DisplayClass18_1 = ::MiHoYo::SDK::HoYoChannelOnlineServices__u_u_c_u_DisplayClass18_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelPrivilegeResult** StaticGet_s_checkPrivilegeResult() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelPrivilegeResult**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelOnlineServices_TypeDefinitionIndex, 0x69CA0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoChannelSDK__CallBack** StaticGet_s_checkPrivilegeThunk() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoChannelSDK__CallBack**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelOnlineServices_TypeDefinitionIndex, 0x69CA8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::DateTime>** StaticGet_s_checkPermissionTimeouts() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::DateTime>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelOnlineServices_TypeDefinitionIndex, 0x69CB0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoChannelSDK__CallBack** StaticGet_s_resolvePrivilegeThunk() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoChannelSDK__CallBack**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelOnlineServices_TypeDefinitionIndex, 0x69CB8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoChannelSDK__CallBack** StaticGet_s_checkPermissionThunk() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoChannelSDK__CallBack**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelOnlineServices_TypeDefinitionIndex, 0x69CC0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::Il2CppObject*>** StaticGet_s_checkPermissionCallbacks() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelOnlineServices_TypeDefinitionIndex, 0x69CC8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::Il2CppObject*>** StaticGet_s_privilegeCallbacks() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelOnlineServices_TypeDefinitionIndex, 0x69CD0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::DateTime>** StaticGet_s_privilegeTimeouts() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::DateTime>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelOnlineServices_TypeDefinitionIndex, 0x69CD8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_privilegeLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelOnlineServices_TypeDefinitionIndex, 0x69CE0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_checkPermissionLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelOnlineServices_TypeDefinitionIndex, 0x69CE8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB926280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELONLINESERVICES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELONLINESERVICES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB937060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELONLINESERVICES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELONLINESERVICES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CheckPrivilege = ::MiHoYo::SDK::PC::OS::HoYoChannelPrivilegeResult* (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelPrivilegeParams*, const ::MethodInfo*);
    struct Hook_CheckPrivilege { static constexpr ::std::uintptr_t rva = 0xB935EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPrivilege"; using Fn = Fn_CheckPrivilege; };
    ::MiHoYo::SDK::PC::OS::HoYoChannelPrivilegeResult* CheckPrivilege(::MiHoYo::SDK::PC::OS::HoYoChannelPrivilegeParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELONLINESERVICES_CHECKPRIVILEGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelPrivilegeResult* (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelPrivilegeParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELONLINESERVICES_CHECKPRIVILEGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCheckPrivilegeCallback = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnCheckPrivilegeCallback { static constexpr ::std::uintptr_t rva = 0xB935590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCheckPrivilegeCallback"; using Fn = Fn_OnCheckPrivilegeCallback; };
    static ::System::Void OnCheckPrivilegeCallback(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELONLINESERVICES_ONCHECKPRIVILEGECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELONLINESERVICES_ONCHECKPRIVILEGECALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ResolvePrivilege = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelPrivilegeParams*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ResolvePrivilege { static constexpr ::std::uintptr_t rva = 0xB936220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResolvePrivilege"; using Fn = Fn_ResolvePrivilege; };
    ::System::Void ResolvePrivilege(::MiHoYo::SDK::PC::OS::HoYoChannelPrivilegeParams* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELONLINESERVICES_RESOLVEPRIVILEGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelPrivilegeParams*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELONLINESERVICES_RESOLVEPRIVILEGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnResolvePrivilegeCallback = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnResolvePrivilegeCallback { static constexpr ::std::uintptr_t rva = 0xB935640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnResolvePrivilegeCallback"; using Fn = Fn_OnResolvePrivilegeCallback; };
    static ::System::Void OnResolvePrivilegeCallback(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELONLINESERVICES_ONRESOLVEPRIVILEGECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELONLINESERVICES_ONRESOLVEPRIVILEGECALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CheckPermission = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelCheckPermissionParams*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CheckPermission { static constexpr ::std::uintptr_t rva = 0xB936930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPermission"; using Fn = Fn_CheckPermission; };
    ::System::Void CheckPermission(::MiHoYo::SDK::PC::OS::HoYoChannelCheckPermissionParams* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELONLINESERVICES_CHECKPERMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelCheckPermissionParams*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELONLINESERVICES_CHECKPERMISSION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnCheckPermissionCallback = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnCheckPermissionCallback { static constexpr ::std::uintptr_t rva = 0xB935A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCheckPermissionCallback"; using Fn = Fn_OnCheckPermissionCallback; };
    static ::System::Void OnCheckPermissionCallback(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELONLINESERVICES_ONCHECKPERMISSIONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELONLINESERVICES_ONCHECKPERMISSIONCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CleanupTimedOutCallbacks = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CleanupTimedOutCallbacks { static constexpr ::std::uintptr_t rva = 0xB92F480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CleanupTimedOutCallbacks"; using Fn = Fn_CleanupTimedOutCallbacks; };
    static ::System::Void CleanupTimedOutCallbacks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELONLINESERVICES_CLEANUPTIMEDOUTCALLBACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELONLINESERVICES_CLEANUPTIMEDOUTCALLBACKS_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelOnlineServices) == 0x10, "HoYoChannelOnlineServices size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
