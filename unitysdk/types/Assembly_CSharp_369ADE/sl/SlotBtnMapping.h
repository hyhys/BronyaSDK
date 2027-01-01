#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_TRAINPARTY_MAPPING_SLOTBTNMAPPING_CTOR_OFFSET UNITYSDK_OFFSET(0xF72B790)
#define RPG_CLIENT_TRAINPARTY_MAPPING_SLOTBTNMAPPING_CCTOR_OFFSET UNITYSDK_OFFSET(0xF72B7A0)
#define RPG_CLIENT_TRAINPARTY_MAPPING_SLOTBTNMAPPING_START_OFFSET UNITYSDK_OFFSET(0xF72AFB0)
#define RPG_CLIENT_TRAINPARTY_MAPPING_SLOTBTNMAPPING_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF72B330)
#define RPG_CLIENT_TRAINPARTY_MAPPING_SLOTBTNMAPPING_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF72B6C0)
#define RPG_CLIENT_TRAINPARTY_MAPPING_SLOTBTNMAPPING_PDHLFFMCNLO_OFFSET UNITYSDK_OFFSET(0xF72B270)

namespace RPG::Client::TrainParty::Mapping {
namespace offsets {
struct SlotBtnMapping_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77767u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SlotID = 0x18u;
    static constexpr ::std::size_t kField_IKKNJMJCDOJ = 0x1Cu;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x28u;
    static constexpr ::std::size_t kField_BDCKIHNMDDK = 0x30u;
    static constexpr ::std::size_t kField_EODDCCMLIHH = 0x38u;
    static constexpr ::std::size_t kField_DMBMOHJLNEN = 0x40u;
    static constexpr ::std::uint32_t kStatic_FIHGKAPBIKF = 0x9720u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF72B790u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF72B7A0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF72AFB0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xF72B330u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF72B6C0u;
    static constexpr ::std::uintptr_t kRva_PDHLFFMCNLO = 0xF72B270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SlotBtnMapping_TypeDefinitionIndex = 77767u;
#pragma pack(push, 1)
class SlotBtnMapping : public ::UnityEngine::MonoBehaviour {
public:
    ::System::UInt32 m_SlotID; // 0x18
    ::UnityEngine::Vector3 IKKNJMJCDOJ; // 0x1C
    ::UnityEngine::Transform* OJAHLJGABMJ; // 0x28
    ::UnityEngine::RectTransform* BDCKIHNMDDK; // 0x30
    ::UnityEngine::RectTransform* EODDCCMLIHH; // 0x38
    ::UnityEngine::Camera* DMBMOHJLNEN; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_FIHGKAPBIKF() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(SlotBtnMapping_TypeDefinitionIndex, 0x9720u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF72B790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_MAPPING_SLOTBTNMAPPING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_MAPPING_SLOTBTNMAPPING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF72B7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_MAPPING_SLOTBTNMAPPING_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_MAPPING_SLOTBTNMAPPING_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF72AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_MAPPING_SLOTBTNMAPPING_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_MAPPING_SLOTBTNMAPPING_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xF72B330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_MAPPING_SLOTBTNMAPPING_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_MAPPING_SLOTBTNMAPPING_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF72B6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_MAPPING_SLOTBTNMAPPING_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_MAPPING_SLOTBTNMAPPING_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PDHLFFMCNLO = ::PPAFCLJOBBM* (*)(void*, const ::MethodInfo*);
    struct Hook_PDHLFFMCNLO { static constexpr ::std::uintptr_t rva = 0xF72B270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDHLFFMCNLO"; using Fn = Fn_PDHLFFMCNLO; };
    ::PPAFCLJOBBM* PDHLFFMCNLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_MAPPING_SLOTBTNMAPPING_PDHLFFMCNLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PPAFCLJOBBM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_MAPPING_SLOTBTNMAPPING_PDHLFFMCNLO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SlotBtnMapping) == 0x48, "SlotBtnMapping size mismatch");
static_assert(offsetof(SlotBtnMapping, m_SlotID) == 0x18, "SlotBtnMapping.m_SlotID offset mismatch");
static_assert(offsetof(SlotBtnMapping, IKKNJMJCDOJ) == 0x1C, "SlotBtnMapping.IKKNJMJCDOJ offset mismatch");
static_assert(offsetof(SlotBtnMapping, OJAHLJGABMJ) == 0x28, "SlotBtnMapping.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(SlotBtnMapping, BDCKIHNMDDK) == 0x30, "SlotBtnMapping.BDCKIHNMDDK offset mismatch");
static_assert(offsetof(SlotBtnMapping, EODDCCMLIHH) == 0x38, "SlotBtnMapping.EODDCCMLIHH offset mismatch");
static_assert(offsetof(SlotBtnMapping, DMBMOHJLNEN) == 0x40, "SlotBtnMapping.DMBMOHJLNEN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty::Mapping
