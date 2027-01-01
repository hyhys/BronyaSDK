#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaPropBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPRIMSHADOW_CTOR_OFFSET UNITYSDK_OFFSET(0xEBF17B0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPRIMSHADOW_ISNEEDLUTPROPERTY_OFFSET UNITYSDK_OFFSET(0xEBEEE60)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPRIMSHADOW_UPDATEPROPERTY_OFFSET UNITYSDK_OFFSET(0xEBEEEA0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharaPropRimShadow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73151u;
    static constexpr ::std::size_t kSize = 0x140u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Toggle_RimShadowIntensity = 0x40u;
    static constexpr ::std::size_t kField_m_RimShadowIntensity = 0x44u;
    static constexpr ::std::size_t kField_Toggle_RimShadowCt = 0x48u;
    static constexpr ::std::size_t kField_m_RimShadowCt = 0x4Cu;
    static constexpr ::std::size_t kField_Toggle_RimShadowOffset = 0x50u;
    static constexpr ::std::size_t kField_m_RimShadowOffset = 0x54u;
    static constexpr ::std::size_t kField_Toggle_RSPG0 = 0x60u;
    static constexpr ::std::size_t kField_m_RimShadowWidth0 = 0x64u;
    static constexpr ::std::size_t kField_m_RimShadowColor0 = 0x68u;
    static constexpr ::std::size_t kField_m_RimShadowFeather0 = 0x78u;
    static constexpr ::std::size_t kField_Toggle_RSPG1 = 0x7Cu;
    static constexpr ::std::size_t kField_m_RimShadowWidth1 = 0x80u;
    static constexpr ::std::size_t kField_m_RimShadowColor1 = 0x84u;
    static constexpr ::std::size_t kField_m_RimShadowFeather1 = 0x94u;
    static constexpr ::std::size_t kField_Toggle_RSPG2 = 0x98u;
    static constexpr ::std::size_t kField_m_RimShadowWidth2 = 0x9Cu;
    static constexpr ::std::size_t kField_m_RimShadowColor2 = 0xA0u;
    static constexpr ::std::size_t kField_m_RimShadowFeather2 = 0xB0u;
    static constexpr ::std::size_t kField_Toggle_RSPG3 = 0xB4u;
    static constexpr ::std::size_t kField_m_RimShadowWidth3 = 0xB8u;
    static constexpr ::std::size_t kField_m_RimShadowColor3 = 0xBCu;
    static constexpr ::std::size_t kField_m_RimShadowFeather3 = 0xCCu;
    static constexpr ::std::size_t kField_Toggle_RSPG4 = 0xD0u;
    static constexpr ::std::size_t kField_m_RimShadowWidth4 = 0xD4u;
    static constexpr ::std::size_t kField_m_RimShadowColor4 = 0xD8u;
    static constexpr ::std::size_t kField_m_RimShadowFeather4 = 0xE8u;
    static constexpr ::std::size_t kField_Toggle_RSPG5 = 0xECu;
    static constexpr ::std::size_t kField_m_RimShadowWidth5 = 0xF0u;
    static constexpr ::std::size_t kField_m_RimShadowColor5 = 0xF4u;
    static constexpr ::std::size_t kField_m_RimShadowFeather5 = 0x104u;
    static constexpr ::std::size_t kField_Toggle_RSPG6 = 0x108u;
    static constexpr ::std::size_t kField_m_RimShadowWidth6 = 0x10Cu;
    static constexpr ::std::size_t kField_m_RimShadowColor6 = 0x110u;
    static constexpr ::std::size_t kField_m_RimShadowFeather6 = 0x120u;
    static constexpr ::std::size_t kField_Toggle_RSPG7 = 0x124u;
    static constexpr ::std::size_t kField_m_RimShadowWidth7 = 0x128u;
    static constexpr ::std::size_t kField_m_RimShadowColor7 = 0x12Cu;
    static constexpr ::std::size_t kField_m_RimShadowFeather7 = 0x13Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBF17B0u;
    static constexpr ::std::uintptr_t kRva_IsNeedLUTProperty = 0xEBEEE60u;
    static constexpr int kSlot_IsNeedLUTProperty = 4;
    static constexpr ::std::uintptr_t kRva_UpdateProperty = 0xEBEEEA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCharaPropRimShadow_TypeDefinitionIndex = 73151u;
#pragma pack(push, 1)
class MonoEffectPluginCharaPropRimShadow : public ::RPG::Client::MonoEffectPluginCharaPropBase {
public:
    ::System::Boolean Toggle_RimShadowIntensity; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single m_RimShadowIntensity; // 0x44
    ::System::Boolean Toggle_RimShadowCt; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Single m_RimShadowCt; // 0x4C
    ::System::Boolean Toggle_RimShadowOffset; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::UnityEngine::Vector3 m_RimShadowOffset; // 0x54
    ::System::Boolean Toggle_RSPG0; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::Single m_RimShadowWidth0; // 0x64
    ::UnityEngine::Color m_RimShadowColor0; // 0x68
    ::System::Single m_RimShadowFeather0; // 0x78
    ::System::Boolean Toggle_RSPG1; // 0x7C
    ::std::uint8_t _pad_0x7D[0x3];
    ::System::Single m_RimShadowWidth1; // 0x80
    ::UnityEngine::Color m_RimShadowColor1; // 0x84
    ::System::Single m_RimShadowFeather1; // 0x94
    ::System::Boolean Toggle_RSPG2; // 0x98
    ::std::uint8_t _pad_0x99[0x3];
    ::System::Single m_RimShadowWidth2; // 0x9C
    ::UnityEngine::Color m_RimShadowColor2; // 0xA0
    ::System::Single m_RimShadowFeather2; // 0xB0
    ::System::Boolean Toggle_RSPG3; // 0xB4
    ::std::uint8_t _pad_0xB5[0x3];
    ::System::Single m_RimShadowWidth3; // 0xB8
    ::UnityEngine::Color m_RimShadowColor3; // 0xBC
    ::System::Single m_RimShadowFeather3; // 0xCC
    ::System::Boolean Toggle_RSPG4; // 0xD0
    ::std::uint8_t _pad_0xD1[0x3];
    ::System::Single m_RimShadowWidth4; // 0xD4
    ::UnityEngine::Color m_RimShadowColor4; // 0xD8
    ::System::Single m_RimShadowFeather4; // 0xE8
    ::System::Boolean Toggle_RSPG5; // 0xEC
    ::std::uint8_t _pad_0xED[0x3];
    ::System::Single m_RimShadowWidth5; // 0xF0
    ::UnityEngine::Color m_RimShadowColor5; // 0xF4
    ::System::Single m_RimShadowFeather5; // 0x104
    ::System::Boolean Toggle_RSPG6; // 0x108
    ::std::uint8_t _pad_0x109[0x3];
    ::System::Single m_RimShadowWidth6; // 0x10C
    ::UnityEngine::Color m_RimShadowColor6; // 0x110
    ::System::Single m_RimShadowFeather6; // 0x120
    ::System::Boolean Toggle_RSPG7; // 0x124
    ::std::uint8_t _pad_0x125[0x3];
    ::System::Single m_RimShadowWidth7; // 0x128
    ::UnityEngine::Color m_RimShadowColor7; // 0x12C
    ::System::Single m_RimShadowFeather7; // 0x13C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBF17B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPRIMSHADOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPRIMSHADOW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNeedLUTProperty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNeedLUTProperty { static constexpr ::std::uintptr_t rva = 0xEBEEE60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsNeedLUTProperty"; using Fn = Fn_IsNeedLUTProperty; };
    ::System::Boolean IsNeedLUTProperty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPRIMSHADOW_ISNEEDLUTPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPRIMSHADOW_ISNEEDLUTPROPERTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsNeedLUTProperty() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_UpdateProperty = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateProperty { static constexpr ::std::uintptr_t rva = 0xEBEEEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateProperty"; using Fn = Fn_UpdateProperty; };
    ::System::Void UpdateProperty(::Il2CppList<::UnityEngine::Material*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPRIMSHADOW_UPDATEPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPRIMSHADOW_UPDATEPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCharaPropRimShadow) == 0x140, "MonoEffectPluginCharaPropRimShadow size mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimShadow, Toggle_RimShadowIntensity) == 0x40, "MonoEffectPluginCharaPropRimShadow.Toggle_RimShadowIntensity offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimShadow, m_RimShadowIntensity) == 0x44, "MonoEffectPluginCharaPropRimShadow.m_RimShadowIntensity offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimShadow, Toggle_RimShadowCt) == 0x48, "MonoEffectPluginCharaPropRimShadow.Toggle_RimShadowCt offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimShadow, m_RimShadowCt) == 0x4C, "MonoEffectPluginCharaPropRimShadow.m_RimShadowCt offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimShadow, Toggle_RimShadowOffset) == 0x50, "MonoEffectPluginCharaPropRimShadow.Toggle_RimShadowOffset offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimShadow, m_RimShadowOffset) == 0x54, "MonoEffectPluginCharaPropRimShadow.m_RimShadowOffset offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimShadow, Toggle_RSPG0) == 0x60, "MonoEffectPluginCharaPropRimShadow.Toggle_RSPG0 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimShadow, m_RimShadowWidth0) == 0x64, "MonoEffectPluginCharaPropRimShadow.m_RimShadowWidth0 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimShadow, m_RimShadowColor0) == 0x68, "MonoEffectPluginCharaPropRimShadow.m_RimShadowColor0 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimShadow, m_RimShadowFeather0) == 0x78, "MonoEffectPluginCharaPropRimShadow.m_RimShadowFeather0 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimShadow, Toggle_RSPG1) == 0x7C, "MonoEffectPluginCharaPropRimShadow.Toggle_RSPG1 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimShadow, m_RimShadowWidth1) == 0x80, "MonoEffectPluginCharaPropRimShadow.m_RimShadowWidth1 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimShadow, m_RimShadowColor1) == 0x84, "MonoEffectPluginCharaPropRimShadow.m_RimShadowColor1 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimShadow, m_RimShadowFeather1) == 0x94, "MonoEffectPluginCharaPropRimShadow.m_RimShadowFeather1 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimShadow, Toggle_RSPG2) == 0x98, "MonoEffectPluginCharaPropRimShadow.Toggle_RSPG2 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimShadow, m_RimShadowWidth2) == 0x9C, "MonoEffectPluginCharaPropRimShadow.m_RimShadowWidth2 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimShadow, m_RimShadowColor2) == 0xA0, "MonoEffectPluginCharaPropRimShadow.m_RimShadowColor2 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimShadow, m_RimShadowFeather2) == 0xB0, "MonoEffectPluginCharaPropRimShadow.m_RimShadowFeather2 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimShadow, Toggle_RSPG3) == 0xB4, "MonoEffectPluginCharaPropRimShadow.Toggle_RSPG3 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimShadow, m_RimShadowWidth3) == 0xB8, "MonoEffectPluginCharaPropRimShadow.m_RimShadowWidth3 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimShadow, m_RimShadowColor3) == 0xBC, "MonoEffectPluginCharaPropRimShadow.m_RimShadowColor3 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimShadow, m_RimShadowFeather3) == 0xCC, "MonoEffectPluginCharaPropRimShadow.m_RimShadowFeather3 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimShadow, Toggle_RSPG4) == 0xD0, "MonoEffectPluginCharaPropRimShadow.Toggle_RSPG4 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimShadow, m_RimShadowWidth4) == 0xD4, "MonoEffectPluginCharaPropRimShadow.m_RimShadowWidth4 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimShadow, m_RimShadowColor4) == 0xD8, "MonoEffectPluginCharaPropRimShadow.m_RimShadowColor4 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimShadow, m_RimShadowFeather4) == 0xE8, "MonoEffectPluginCharaPropRimShadow.m_RimShadowFeather4 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimShadow, Toggle_RSPG5) == 0xEC, "MonoEffectPluginCharaPropRimShadow.Toggle_RSPG5 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimShadow, m_RimShadowWidth5) == 0xF0, "MonoEffectPluginCharaPropRimShadow.m_RimShadowWidth5 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimShadow, m_RimShadowColor5) == 0xF4, "MonoEffectPluginCharaPropRimShadow.m_RimShadowColor5 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimShadow, m_RimShadowFeather5) == 0x104, "MonoEffectPluginCharaPropRimShadow.m_RimShadowFeather5 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimShadow, Toggle_RSPG6) == 0x108, "MonoEffectPluginCharaPropRimShadow.Toggle_RSPG6 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimShadow, m_RimShadowWidth6) == 0x10C, "MonoEffectPluginCharaPropRimShadow.m_RimShadowWidth6 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimShadow, m_RimShadowColor6) == 0x110, "MonoEffectPluginCharaPropRimShadow.m_RimShadowColor6 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimShadow, m_RimShadowFeather6) == 0x120, "MonoEffectPluginCharaPropRimShadow.m_RimShadowFeather6 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimShadow, Toggle_RSPG7) == 0x124, "MonoEffectPluginCharaPropRimShadow.Toggle_RSPG7 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimShadow, m_RimShadowWidth7) == 0x128, "MonoEffectPluginCharaPropRimShadow.m_RimShadowWidth7 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimShadow, m_RimShadowColor7) == 0x12C, "MonoEffectPluginCharaPropRimShadow.m_RimShadowColor7 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimShadow, m_RimShadowFeather7) == 0x13C, "MonoEffectPluginCharaPropRimShadow.m_RimShadowFeather7 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
