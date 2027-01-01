#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaPropBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSPECULARLIGHTING_CTOR_OFFSET UNITYSDK_OFFSET(0xEBF2770)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSPECULARLIGHTING_ISNEEDLUTPROPERTY_OFFSET UNITYSDK_OFFSET(0xEBF17D0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSPECULARLIGHTING_UPDATEPROPERTY_OFFSET UNITYSDK_OFFSET(0xEBF1810)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharaPropSpecularLighting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73152u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Toggle_SpecularShininess = 0x40u;
    static constexpr ::std::size_t kField_m_SpecularShininess = 0x44u;
    static constexpr ::std::size_t kField_Toggle_SpecularIntensity = 0x48u;
    static constexpr ::std::size_t kField_m_SpecularIntensity = 0x4Cu;
    static constexpr ::std::size_t kField_Toggle_SColor0 = 0x50u;
    static constexpr ::std::size_t kField_m_SpecularColor0 = 0x54u;
    static constexpr ::std::size_t kField_Toggle_SColor1 = 0x64u;
    static constexpr ::std::size_t kField_m_SpecularColor1 = 0x68u;
    static constexpr ::std::size_t kField_Toggle_SColor2 = 0x78u;
    static constexpr ::std::size_t kField_m_SpecularColor2 = 0x7Cu;
    static constexpr ::std::size_t kField_Toggle_SColor3 = 0x8Cu;
    static constexpr ::std::size_t kField_m_SpecularColor3 = 0x90u;
    static constexpr ::std::size_t kField_Toggle_SColor4 = 0xA0u;
    static constexpr ::std::size_t kField_m_SpecularColor4 = 0xA4u;
    static constexpr ::std::size_t kField_Toggle_SColor5 = 0xB4u;
    static constexpr ::std::size_t kField_m_SpecularColor5 = 0xB8u;
    static constexpr ::std::size_t kField_Toggle_SColor6 = 0xC8u;
    static constexpr ::std::size_t kField_m_SpecularColor6 = 0xCCu;
    static constexpr ::std::size_t kField_Toggle_SColor7 = 0xDCu;
    static constexpr ::std::size_t kField_m_SpecularColor7 = 0xE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBF2770u;
    static constexpr ::std::uintptr_t kRva_IsNeedLUTProperty = 0xEBF17D0u;
    static constexpr int kSlot_IsNeedLUTProperty = 4;
    static constexpr ::std::uintptr_t kRva_UpdateProperty = 0xEBF1810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCharaPropSpecularLighting_TypeDefinitionIndex = 73152u;
#pragma pack(push, 1)
class MonoEffectPluginCharaPropSpecularLighting : public ::RPG::Client::MonoEffectPluginCharaPropBase {
public:
    ::System::Boolean Toggle_SpecularShininess; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single m_SpecularShininess; // 0x44
    ::System::Boolean Toggle_SpecularIntensity; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Single m_SpecularIntensity; // 0x4C
    ::System::Boolean Toggle_SColor0; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::UnityEngine::Color m_SpecularColor0; // 0x54
    ::System::Boolean Toggle_SColor1; // 0x64
    ::std::uint8_t _pad_0x65[0x3];
    ::UnityEngine::Color m_SpecularColor1; // 0x68
    ::System::Boolean Toggle_SColor2; // 0x78
    ::std::uint8_t _pad_0x79[0x3];
    ::UnityEngine::Color m_SpecularColor2; // 0x7C
    ::System::Boolean Toggle_SColor3; // 0x8C
    ::std::uint8_t _pad_0x8D[0x3];
    ::UnityEngine::Color m_SpecularColor3; // 0x90
    ::System::Boolean Toggle_SColor4; // 0xA0
    ::std::uint8_t _pad_0xA1[0x3];
    ::UnityEngine::Color m_SpecularColor4; // 0xA4
    ::System::Boolean Toggle_SColor5; // 0xB4
    ::std::uint8_t _pad_0xB5[0x3];
    ::UnityEngine::Color m_SpecularColor5; // 0xB8
    ::System::Boolean Toggle_SColor6; // 0xC8
    ::std::uint8_t _pad_0xC9[0x3];
    ::UnityEngine::Color m_SpecularColor6; // 0xCC
    ::System::Boolean Toggle_SColor7; // 0xDC
    ::std::uint8_t _pad_0xDD[0x3];
    ::UnityEngine::Color m_SpecularColor7; // 0xE0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBF2770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSPECULARLIGHTING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSPECULARLIGHTING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNeedLUTProperty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNeedLUTProperty { static constexpr ::std::uintptr_t rva = 0xEBF17D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsNeedLUTProperty"; using Fn = Fn_IsNeedLUTProperty; };
    ::System::Boolean IsNeedLUTProperty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSPECULARLIGHTING_ISNEEDLUTPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSPECULARLIGHTING_ISNEEDLUTPROPERTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsNeedLUTProperty() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_UpdateProperty = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateProperty { static constexpr ::std::uintptr_t rva = 0xEBF1810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateProperty"; using Fn = Fn_UpdateProperty; };
    ::System::Void UpdateProperty(::Il2CppList<::UnityEngine::Material*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSPECULARLIGHTING_UPDATEPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSPECULARLIGHTING_UPDATEPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCharaPropSpecularLighting) == 0xF0, "MonoEffectPluginCharaPropSpecularLighting size mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropSpecularLighting, Toggle_SpecularShininess) == 0x40, "MonoEffectPluginCharaPropSpecularLighting.Toggle_SpecularShininess offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropSpecularLighting, m_SpecularShininess) == 0x44, "MonoEffectPluginCharaPropSpecularLighting.m_SpecularShininess offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropSpecularLighting, Toggle_SpecularIntensity) == 0x48, "MonoEffectPluginCharaPropSpecularLighting.Toggle_SpecularIntensity offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropSpecularLighting, m_SpecularIntensity) == 0x4C, "MonoEffectPluginCharaPropSpecularLighting.m_SpecularIntensity offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropSpecularLighting, Toggle_SColor0) == 0x50, "MonoEffectPluginCharaPropSpecularLighting.Toggle_SColor0 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropSpecularLighting, m_SpecularColor0) == 0x54, "MonoEffectPluginCharaPropSpecularLighting.m_SpecularColor0 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropSpecularLighting, Toggle_SColor1) == 0x64, "MonoEffectPluginCharaPropSpecularLighting.Toggle_SColor1 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropSpecularLighting, m_SpecularColor1) == 0x68, "MonoEffectPluginCharaPropSpecularLighting.m_SpecularColor1 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropSpecularLighting, Toggle_SColor2) == 0x78, "MonoEffectPluginCharaPropSpecularLighting.Toggle_SColor2 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropSpecularLighting, m_SpecularColor2) == 0x7C, "MonoEffectPluginCharaPropSpecularLighting.m_SpecularColor2 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropSpecularLighting, Toggle_SColor3) == 0x8C, "MonoEffectPluginCharaPropSpecularLighting.Toggle_SColor3 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropSpecularLighting, m_SpecularColor3) == 0x90, "MonoEffectPluginCharaPropSpecularLighting.m_SpecularColor3 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropSpecularLighting, Toggle_SColor4) == 0xA0, "MonoEffectPluginCharaPropSpecularLighting.Toggle_SColor4 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropSpecularLighting, m_SpecularColor4) == 0xA4, "MonoEffectPluginCharaPropSpecularLighting.m_SpecularColor4 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropSpecularLighting, Toggle_SColor5) == 0xB4, "MonoEffectPluginCharaPropSpecularLighting.Toggle_SColor5 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropSpecularLighting, m_SpecularColor5) == 0xB8, "MonoEffectPluginCharaPropSpecularLighting.m_SpecularColor5 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropSpecularLighting, Toggle_SColor6) == 0xC8, "MonoEffectPluginCharaPropSpecularLighting.Toggle_SColor6 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropSpecularLighting, m_SpecularColor6) == 0xCC, "MonoEffectPluginCharaPropSpecularLighting.m_SpecularColor6 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropSpecularLighting, Toggle_SColor7) == 0xDC, "MonoEffectPluginCharaPropSpecularLighting.Toggle_SColor7 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropSpecularLighting, m_SpecularColor7) == 0xE0, "MonoEffectPluginCharaPropSpecularLighting.m_SpecularColor7 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
