#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LightCollection__LightMode.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomLightQualityFilter.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CUSTOMRP_LIGHTCOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF945CB0)
#define RPG_CUSTOMRP_LIGHTCOLLECTION_GET_MODE_OFFSET UNITYSDK_OFFSET(0xF9459D0)
#define RPG_CUSTOMRP_LIGHTCOLLECTION_SET_MODE_OFFSET UNITYSDK_OFFSET(0xF9459E0)
#define RPG_CUSTOMRP_LIGHTCOLLECTION_APPLYLIGHTMODE_OFFSET UNITYSDK_OFFSET(0xF945A90)
#define RPG_CUSTOMRP_LIGHTCOLLECTION_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF945B00)
#define RPG_CUSTOMRP_LIGHTCOLLECTION_DJGFHPLKFIO_OFFSET UNITYSDK_OFFSET(0xF945B80)
#define RPG_CUSTOMRP_LIGHTCOLLECTION_GET_LIGHTSCANNOTBEBAKED_B_9_0_OFFSET UNITYSDK_OFFSET(0xF945CC0)

namespace RPG::CustomRP {
namespace offsets {
struct LightCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54036u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_qualityFilter = 0x18u;
    static constexpr ::std::size_t kField_m_Mode = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF945CB0u;
    static constexpr ::std::uintptr_t kRva_get_Mode = 0xF9459D0u;
    static constexpr ::std::uintptr_t kRva_set_Mode = 0xF9459E0u;
    static constexpr ::std::uintptr_t kRva_ApplyLightMode = 0xF945A90u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF945B00u;
    static constexpr ::std::uintptr_t kRva_DJGFHPLKFIO = 0xF945B80u;
    static constexpr ::std::uintptr_t kRva__get_LightsCanNotBeBaked_b_u_9_0 = 0xF945CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightCollection_TypeDefinitionIndex = 54036u;
#pragma pack(push, 1)
class LightCollection : public ::UnityEngine::MonoBehaviour {
public:
    using LightMode = ::RPG::CustomRP::LightCollection__LightMode;
    ::RPG::CustomRP::CustomLightQualityFilter qualityFilter; // 0x18
    ::RPG::CustomRP::LightCollection__LightMode m_Mode; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF945CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_LIGHTCOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_LIGHTCOLLECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Mode = ::RPG::CustomRP::LightCollection__LightMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mode { static constexpr ::std::uintptr_t rva = 0xF9459D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mode"; using Fn = Fn_get_Mode; };
    ::RPG::CustomRP::LightCollection__LightMode get_Mode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_LIGHTCOLLECTION_GET_MODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::LightCollection__LightMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_LIGHTCOLLECTION_GET_MODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Mode = ::System::Void (*)(void*, ::RPG::CustomRP::LightCollection__LightMode, const ::MethodInfo*);
    struct Hook_set_Mode { static constexpr ::std::uintptr_t rva = 0xF9459E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Mode"; using Fn = Fn_set_Mode; };
    ::System::Void set_Mode(::RPG::CustomRP::LightCollection__LightMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_LIGHTCOLLECTION_SET_MODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::LightCollection__LightMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_LIGHTCOLLECTION_SET_MODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplyLightMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyLightMode { static constexpr ::std::uintptr_t rva = 0xF945A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyLightMode"; using Fn = Fn_ApplyLightMode; };
    ::System::Void ApplyLightMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_LIGHTCOLLECTION_APPLYLIGHTMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_LIGHTCOLLECTION_APPLYLIGHTMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF945B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_LIGHTCOLLECTION_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_LIGHTCOLLECTION_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DJGFHPLKFIO = ::Il2CppList<::UnityEngine::Light*>* (*)(void*, const ::MethodInfo*);
    struct Hook_DJGFHPLKFIO { static constexpr ::std::uintptr_t rva = 0xF945B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJGFHPLKFIO"; using Fn = Fn_DJGFHPLKFIO; };
    ::Il2CppList<::UnityEngine::Light*>* DJGFHPLKFIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_LIGHTCOLLECTION_DJGFHPLKFIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Light*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_LIGHTCOLLECTION_DJGFHPLKFIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn__get_LightsCanNotBeBaked_b_u_9_0 = ::System::Boolean (*)(void*, ::UnityEngine::Light*, const ::MethodInfo*);
    struct Hook__get_LightsCanNotBeBaked_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xF945CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_LightsCanNotBeBaked>b__9_0"; using Fn = Fn__get_LightsCanNotBeBaked_b_u_9_0; };
    ::System::Boolean _get_LightsCanNotBeBaked_b_u_9_0(::UnityEngine::Light* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_LIGHTCOLLECTION_GET_LIGHTSCANNOTBEBAKED_B_9_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Light*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_LIGHTCOLLECTION_GET_LIGHTSCANNOTBEBAKED_B_9_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightCollection) == 0x20, "LightCollection size mismatch");
static_assert(offsetof(LightCollection, qualityFilter) == 0x18, "LightCollection.qualityFilter offset mismatch");
static_assert(offsetof(LightCollection, m_Mode) == 0x1C, "LightCollection.m_Mode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
