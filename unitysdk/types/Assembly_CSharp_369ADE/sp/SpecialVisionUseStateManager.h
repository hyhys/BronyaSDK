#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SPECIALVISIONUSESTATEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF5239F0)
#define RPG_CLIENT_SPECIALVISIONUSESTATEMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xF523410)
#define RPG_CLIENT_SPECIALVISIONUSESTATEMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF523450)
#define RPG_CLIENT_SPECIALVISIONUSESTATEMANAGER_GETSPECIALVISIONAVAILABLETIME_OFFSET UNITYSDK_OFFSET(0xF5234F0)
#define RPG_CLIENT_SPECIALVISIONUSESTATEMANAGER_ISSPECIALVISIONACTIVE_OFFSET UNITYSDK_OFFSET(0xF5235E0)
#define RPG_CLIENT_SPECIALVISIONUSESTATEMANAGER_GETSPECIALVISIONMAXTIME_OFFSET UNITYSDK_OFFSET(0xF5236A0)
#define RPG_CLIENT_SPECIALVISIONUSESTATEMANAGER_ISSPECIALVISIONAVAILABLE_OFFSET UNITYSDK_OFFSET(0xF523790)
#define RPG_CLIENT_SPECIALVISIONUSESTATEMANAGER_USESPECIALVISION_OFFSET UNITYSDK_OFFSET(0xF522E80)
#define RPG_CLIENT_SPECIALVISIONUSESTATEMANAGER_CHECKUSESPECIALVISION_OFFSET UNITYSDK_OFFSET(0xF522E30)
#define RPG_CLIENT_SPECIALVISIONUSESTATEMANAGER_ADDUSECOUNT_OFFSET UNITYSDK_OFFSET(0xF5238D0)

namespace RPG::Client {
namespace offsets {
struct SpecialVisionUseStateManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63476u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SpecialVisionUseState = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5239F0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF523410u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF523450u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GetSpecialVisionAvailableTime = 0xF5234F0u;
    static constexpr ::std::uintptr_t kRva_IsSpecialVisionActive = 0xF5235E0u;
    static constexpr ::std::uintptr_t kRva_GetSpecialVisionMaxTime = 0xF5236A0u;
    static constexpr ::std::uintptr_t kRva_IsSpecialVisionAvailable = 0xF523790u;
    static constexpr ::std::uintptr_t kRva_UseSpecialVision = 0xF522E80u;
    static constexpr ::std::uintptr_t kRva_CheckUseSpecialVision = 0xF522E30u;
    static constexpr ::std::uintptr_t kRva_AddUseCount = 0xF5238D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpecialVisionUseStateManager_TypeDefinitionIndex = 63476u;
#pragma pack(push, 1)
class SpecialVisionUseStateManager : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::SpecialVisionType, ::OAJLLOJJIFL*>* m_SpecialVisionUseState; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5239F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPECIALVISIONUSESTATEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPECIALVISIONUSESTATEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF523410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPECIALVISIONUSESTATEMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPECIALVISIONUSESTATEMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF523450u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPECIALVISIONUSESTATEMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPECIALVISIONUSESTATEMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetSpecialVisionAvailableTime = ::System::Int32 (*)(void*, ::RPG::GameCore::SpecialVisionType, const ::MethodInfo*);
    struct Hook_GetSpecialVisionAvailableTime { static constexpr ::std::uintptr_t rva = 0xF5234F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpecialVisionAvailableTime"; using Fn = Fn_GetSpecialVisionAvailableTime; };
    ::System::Int32 GetSpecialVisionAvailableTime(::RPG::GameCore::SpecialVisionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPECIALVISIONUSESTATEMANAGER_GETSPECIALVISIONAVAILABLETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::SpecialVisionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPECIALVISIONUSESTATEMANAGER_GETSPECIALVISIONAVAILABLETIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSpecialVisionActive = ::System::Boolean (*)(void*, ::RPG::GameCore::SpecialVisionType, const ::MethodInfo*);
    struct Hook_IsSpecialVisionActive { static constexpr ::std::uintptr_t rva = 0xF5235E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSpecialVisionActive"; using Fn = Fn_IsSpecialVisionActive; };
    ::System::Boolean IsSpecialVisionActive(::RPG::GameCore::SpecialVisionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPECIALVISIONUSESTATEMANAGER_ISSPECIALVISIONACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::SpecialVisionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPECIALVISIONUSESTATEMANAGER_ISSPECIALVISIONACTIVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSpecialVisionMaxTime = ::System::Int32 (*)(void*, ::RPG::GameCore::SpecialVisionType, const ::MethodInfo*);
    struct Hook_GetSpecialVisionMaxTime { static constexpr ::std::uintptr_t rva = 0xF5236A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpecialVisionMaxTime"; using Fn = Fn_GetSpecialVisionMaxTime; };
    ::System::Int32 GetSpecialVisionMaxTime(::RPG::GameCore::SpecialVisionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPECIALVISIONUSESTATEMANAGER_GETSPECIALVISIONMAXTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::SpecialVisionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPECIALVISIONUSESTATEMANAGER_GETSPECIALVISIONMAXTIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSpecialVisionAvailable = ::System::Boolean (*)(void*, ::RPG::GameCore::SpecialVisionType, const ::MethodInfo*);
    struct Hook_IsSpecialVisionAvailable { static constexpr ::std::uintptr_t rva = 0xF523790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSpecialVisionAvailable"; using Fn = Fn_IsSpecialVisionAvailable; };
    ::System::Boolean IsSpecialVisionAvailable(::RPG::GameCore::SpecialVisionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPECIALVISIONUSESTATEMANAGER_ISSPECIALVISIONAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::SpecialVisionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPECIALVISIONUSESTATEMANAGER_ISSPECIALVISIONAVAILABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UseSpecialVision = ::System::Void (*)(void*, ::RPG::GameCore::SpecialVisionType, const ::MethodInfo*);
    struct Hook_UseSpecialVision { static constexpr ::std::uintptr_t rva = 0xF522E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseSpecialVision"; using Fn = Fn_UseSpecialVision; };
    ::System::Void UseSpecialVision(::RPG::GameCore::SpecialVisionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPECIALVISIONUSESTATEMANAGER_USESPECIALVISION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SpecialVisionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPECIALVISIONUSESTATEMANAGER_USESPECIALVISION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckUseSpecialVision = ::System::Boolean (*)(void*, ::RPG::GameCore::SpecialVisionType, const ::MethodInfo*);
    struct Hook_CheckUseSpecialVision { static constexpr ::std::uintptr_t rva = 0xF522E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckUseSpecialVision"; using Fn = Fn_CheckUseSpecialVision; };
    ::System::Boolean CheckUseSpecialVision(::RPG::GameCore::SpecialVisionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPECIALVISIONUSESTATEMANAGER_CHECKUSESPECIALVISION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::SpecialVisionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPECIALVISIONUSESTATEMANAGER_CHECKUSESPECIALVISION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddUseCount = ::System::Boolean (*)(void*, ::RPG::GameCore::SpecialVisionType, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddUseCount { static constexpr ::std::uintptr_t rva = 0xF5238D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddUseCount"; using Fn = Fn_AddUseCount; };
    ::System::Boolean AddUseCount(::RPG::GameCore::SpecialVisionType a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPECIALVISIONUSESTATEMANAGER_ADDUSECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::SpecialVisionType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPECIALVISIONUSESTATEMANAGER_ADDUSECOUNT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpecialVisionUseStateManager) == 0x18, "SpecialVisionUseStateManager size mismatch");
static_assert(offsetof(SpecialVisionUseStateManager, m_SpecialVisionUseState) == 0x10, "SpecialVisionUseStateManager.m_SpecialVisionUseState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
