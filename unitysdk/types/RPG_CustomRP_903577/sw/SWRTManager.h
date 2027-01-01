#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SWRT_SWRTMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC93040)
#define SWRT_SWRTMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC93080)
#define SWRT_SWRTMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1EC92F90)
#define SWRT_SWRTMANAGER_REGISTER_OFFSET UNITYSDK_OFFSET(0x1EC92DE0)
#define SWRT_SWRTMANAGER_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x1EC92F20)
#define SWRT_SWRTMANAGER_GETACTIVEBINDER_OFFSET UNITYSDK_OFFSET(0x1EC92FC0)
#define SWRT_SWRTMANAGER_GETACTIVEASSET_OFFSET UNITYSDK_OFFSET(0x1EC81DD0)

namespace SWRT {
namespace offsets {
struct SWRTManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39100u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Binders = 0x10u;
    static constexpr ::std::size_t kField_OverrideAsset = 0x18u;
    static constexpr ::std::uint32_t kStatic_s_Instance = 0x83F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC93040u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC93080u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1EC92F90u;
    static constexpr ::std::uintptr_t kRva_Register = 0x1EC92DE0u;
    static constexpr ::std::uintptr_t kRva_Unregister = 0x1EC92F20u;
    static constexpr ::std::uintptr_t kRva_GetActiveBinder = 0x1EC92FC0u;
    static constexpr ::std::uintptr_t kRva_GetActiveAsset = 0x1EC81DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SWRTManager_TypeDefinitionIndex = 39100u;
#pragma pack(push, 1)
class SWRTManager : public ::Il2CppObject {
public:
    ::Il2CppList<::SWRT::SWRT*>* m_Binders; // 0x10
    ::SWRTAsset* OverrideAsset; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::SWRT::SWRTManager** StaticGet_s_Instance() noexcept {
        return reinterpret_cast<::SWRT::SWRTManager**>(::Il2CppClass::GetStaticFieldFromIndex(SWRTManager_TypeDefinitionIndex, 0x83F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC93040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_SWRTMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_SWRTMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC93080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_SWRTMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_SWRTMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Instance = ::SWRT::SWRTManager* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1EC92F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::SWRT::SWRTManager* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_SWRTMANAGER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SWRT::SWRTManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_SWRTMANAGER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Register = ::System::Void (*)(void*, ::SWRT::SWRT*, const ::MethodInfo*);
    struct Hook_Register { static constexpr ::std::uintptr_t rva = 0x1EC92DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Register"; using Fn = Fn_Register; };
    ::System::Void Register(::SWRT::SWRT* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_SWRTMANAGER_REGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SWRT::SWRT*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_SWRTMANAGER_REGISTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Unregister = ::System::Void (*)(void*, ::SWRT::SWRT*, const ::MethodInfo*);
    struct Hook_Unregister { static constexpr ::std::uintptr_t rva = 0x1EC92F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unregister"; using Fn = Fn_Unregister; };
    ::System::Void Unregister(::SWRT::SWRT* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_SWRTMANAGER_UNREGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SWRT::SWRT*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_SWRTMANAGER_UNREGISTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActiveBinder = ::SWRT::SWRT* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActiveBinder { static constexpr ::std::uintptr_t rva = 0x1EC92FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveBinder"; using Fn = Fn_GetActiveBinder; };
    ::SWRT::SWRT* GetActiveBinder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_SWRTMANAGER_GETACTIVEBINDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SWRT::SWRT* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_SWRTMANAGER_GETACTIVEBINDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActiveAsset = ::SWRTAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActiveAsset { static constexpr ::std::uintptr_t rva = 0x1EC81DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveAsset"; using Fn = Fn_GetActiveAsset; };
    ::SWRTAsset* GetActiveAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_SWRTMANAGER_GETACTIVEASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SWRTAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_SWRTMANAGER_GETACTIVEASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SWRTManager) == 0x20, "SWRTManager size mismatch");
static_assert(offsetof(SWRTManager, m_Binders) == 0x10, "SWRTManager.m_Binders offset mismatch");
static_assert(offsetof(SWRTManager, OverrideAsset) == 0x18, "SWRTManager.OverrideAsset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SWRT
