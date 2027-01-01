#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaPropBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPBLOOM_CTOR_OFFSET UNITYSDK_OFFSET(0xEBDEB60)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPBLOOM_ISNEEDLUTPROPERTY_OFFSET UNITYSDK_OFFSET(0xEBDD130)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPBLOOM_UPDATEPROPERTY_OFFSET UNITYSDK_OFFSET(0xEBDD170)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharaPropBloom_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73123u;
    static constexpr ::std::size_t kSize = 0x120u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Toggle_BloomIntensity0 = 0x40u;
    static constexpr ::std::size_t kField_m_BloomIntensity0 = 0x44u;
    static constexpr ::std::size_t kField_Toggle_BloomColor0 = 0x48u;
    static constexpr ::std::size_t kField_m_BloomColor0 = 0x4Cu;
    static constexpr ::std::size_t kField_Toggle_BloomIntensity1 = 0x5Cu;
    static constexpr ::std::size_t kField_m_BloomIntensity1 = 0x60u;
    static constexpr ::std::size_t kField_Toggle_BloomColor1 = 0x64u;
    static constexpr ::std::size_t kField_m_BloomColor1 = 0x68u;
    static constexpr ::std::size_t kField_Toggle_BloomIntensity2 = 0x78u;
    static constexpr ::std::size_t kField_m_BloomIntensity2 = 0x7Cu;
    static constexpr ::std::size_t kField_Toggle_BloomColor2 = 0x80u;
    static constexpr ::std::size_t kField_m_BloomColor2 = 0x84u;
    static constexpr ::std::size_t kField_Toggle_BloomIntensity3 = 0x94u;
    static constexpr ::std::size_t kField_m_BloomIntensity3 = 0x98u;
    static constexpr ::std::size_t kField_Toggle_BloomColor3 = 0x9Cu;
    static constexpr ::std::size_t kField_m_BloomColor3 = 0xA0u;
    static constexpr ::std::size_t kField_Toggle_BloomIntensity4 = 0xB0u;
    static constexpr ::std::size_t kField_m_BloomIntensity4 = 0xB4u;
    static constexpr ::std::size_t kField_Toggle_BloomColor4 = 0xB8u;
    static constexpr ::std::size_t kField_m_BloomColor4 = 0xBCu;
    static constexpr ::std::size_t kField_Toggle_BloomIntensity5 = 0xCCu;
    static constexpr ::std::size_t kField_m_BloomIntensity5 = 0xD0u;
    static constexpr ::std::size_t kField_Toggle_BloomColor5 = 0xD4u;
    static constexpr ::std::size_t kField_m_BloomColor5 = 0xD8u;
    static constexpr ::std::size_t kField_Toggle_BloomIntensity6 = 0xE8u;
    static constexpr ::std::size_t kField_m_BloomIntensity6 = 0xECu;
    static constexpr ::std::size_t kField_Toggle_BloomColor6 = 0xF0u;
    static constexpr ::std::size_t kField_m_BloomColor6 = 0xF4u;
    static constexpr ::std::size_t kField_Toggle_BloomIntensity7 = 0x104u;
    static constexpr ::std::size_t kField_m_BloomIntensity7 = 0x108u;
    static constexpr ::std::size_t kField_Toggle_BloomColor7 = 0x10Cu;
    static constexpr ::std::size_t kField_m_BloomColor7 = 0x110u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBDEB60u;
    static constexpr ::std::uintptr_t kRva_IsNeedLUTProperty = 0xEBDD130u;
    static constexpr int kSlot_IsNeedLUTProperty = 4;
    static constexpr ::std::uintptr_t kRva_UpdateProperty = 0xEBDD170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCharaPropBloom_TypeDefinitionIndex = 73123u;
#pragma pack(push, 1)
class MonoEffectPluginCharaPropBloom : public ::RPG::Client::MonoEffectPluginCharaPropBase {
public:
    ::System::Boolean Toggle_BloomIntensity0; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single m_BloomIntensity0; // 0x44
    ::System::Boolean Toggle_BloomColor0; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::UnityEngine::Color m_BloomColor0; // 0x4C
    ::System::Boolean Toggle_BloomIntensity1; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::System::Single m_BloomIntensity1; // 0x60
    ::System::Boolean Toggle_BloomColor1; // 0x64
    ::std::uint8_t _pad_0x65[0x3];
    ::UnityEngine::Color m_BloomColor1; // 0x68
    ::System::Boolean Toggle_BloomIntensity2; // 0x78
    ::std::uint8_t _pad_0x79[0x3];
    ::System::Single m_BloomIntensity2; // 0x7C
    ::System::Boolean Toggle_BloomColor2; // 0x80
    ::std::uint8_t _pad_0x81[0x3];
    ::UnityEngine::Color m_BloomColor2; // 0x84
    ::System::Boolean Toggle_BloomIntensity3; // 0x94
    ::std::uint8_t _pad_0x95[0x3];
    ::System::Single m_BloomIntensity3; // 0x98
    ::System::Boolean Toggle_BloomColor3; // 0x9C
    ::std::uint8_t _pad_0x9D[0x3];
    ::UnityEngine::Color m_BloomColor3; // 0xA0
    ::System::Boolean Toggle_BloomIntensity4; // 0xB0
    ::std::uint8_t _pad_0xB1[0x3];
    ::System::Single m_BloomIntensity4; // 0xB4
    ::System::Boolean Toggle_BloomColor4; // 0xB8
    ::std::uint8_t _pad_0xB9[0x3];
    ::UnityEngine::Color m_BloomColor4; // 0xBC
    ::System::Boolean Toggle_BloomIntensity5; // 0xCC
    ::std::uint8_t _pad_0xCD[0x3];
    ::System::Single m_BloomIntensity5; // 0xD0
    ::System::Boolean Toggle_BloomColor5; // 0xD4
    ::std::uint8_t _pad_0xD5[0x3];
    ::UnityEngine::Color m_BloomColor5; // 0xD8
    ::System::Boolean Toggle_BloomIntensity6; // 0xE8
    ::std::uint8_t _pad_0xE9[0x3];
    ::System::Single m_BloomIntensity6; // 0xEC
    ::System::Boolean Toggle_BloomColor6; // 0xF0
    ::std::uint8_t _pad_0xF1[0x3];
    ::UnityEngine::Color m_BloomColor6; // 0xF4
    ::System::Boolean Toggle_BloomIntensity7; // 0x104
    ::std::uint8_t _pad_0x105[0x3];
    ::System::Single m_BloomIntensity7; // 0x108
    ::System::Boolean Toggle_BloomColor7; // 0x10C
    ::std::uint8_t _pad_0x10D[0x3];
    ::UnityEngine::Color m_BloomColor7; // 0x110
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBDEB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPBLOOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPBLOOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNeedLUTProperty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNeedLUTProperty { static constexpr ::std::uintptr_t rva = 0xEBDD130u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsNeedLUTProperty"; using Fn = Fn_IsNeedLUTProperty; };
    ::System::Boolean IsNeedLUTProperty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPBLOOM_ISNEEDLUTPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPBLOOM_ISNEEDLUTPROPERTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsNeedLUTProperty() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_UpdateProperty = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateProperty { static constexpr ::std::uintptr_t rva = 0xEBDD170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateProperty"; using Fn = Fn_UpdateProperty; };
    ::System::Void UpdateProperty(::Il2CppList<::UnityEngine::Material*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPBLOOM_UPDATEPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPBLOOM_UPDATEPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCharaPropBloom) == 0x120, "MonoEffectPluginCharaPropBloom size mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropBloom, Toggle_BloomIntensity0) == 0x40, "MonoEffectPluginCharaPropBloom.Toggle_BloomIntensity0 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropBloom, m_BloomIntensity0) == 0x44, "MonoEffectPluginCharaPropBloom.m_BloomIntensity0 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropBloom, Toggle_BloomColor0) == 0x48, "MonoEffectPluginCharaPropBloom.Toggle_BloomColor0 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropBloom, m_BloomColor0) == 0x4C, "MonoEffectPluginCharaPropBloom.m_BloomColor0 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropBloom, Toggle_BloomIntensity1) == 0x5C, "MonoEffectPluginCharaPropBloom.Toggle_BloomIntensity1 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropBloom, m_BloomIntensity1) == 0x60, "MonoEffectPluginCharaPropBloom.m_BloomIntensity1 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropBloom, Toggle_BloomColor1) == 0x64, "MonoEffectPluginCharaPropBloom.Toggle_BloomColor1 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropBloom, m_BloomColor1) == 0x68, "MonoEffectPluginCharaPropBloom.m_BloomColor1 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropBloom, Toggle_BloomIntensity2) == 0x78, "MonoEffectPluginCharaPropBloom.Toggle_BloomIntensity2 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropBloom, m_BloomIntensity2) == 0x7C, "MonoEffectPluginCharaPropBloom.m_BloomIntensity2 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropBloom, Toggle_BloomColor2) == 0x80, "MonoEffectPluginCharaPropBloom.Toggle_BloomColor2 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropBloom, m_BloomColor2) == 0x84, "MonoEffectPluginCharaPropBloom.m_BloomColor2 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropBloom, Toggle_BloomIntensity3) == 0x94, "MonoEffectPluginCharaPropBloom.Toggle_BloomIntensity3 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropBloom, m_BloomIntensity3) == 0x98, "MonoEffectPluginCharaPropBloom.m_BloomIntensity3 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropBloom, Toggle_BloomColor3) == 0x9C, "MonoEffectPluginCharaPropBloom.Toggle_BloomColor3 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropBloom, m_BloomColor3) == 0xA0, "MonoEffectPluginCharaPropBloom.m_BloomColor3 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropBloom, Toggle_BloomIntensity4) == 0xB0, "MonoEffectPluginCharaPropBloom.Toggle_BloomIntensity4 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropBloom, m_BloomIntensity4) == 0xB4, "MonoEffectPluginCharaPropBloom.m_BloomIntensity4 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropBloom, Toggle_BloomColor4) == 0xB8, "MonoEffectPluginCharaPropBloom.Toggle_BloomColor4 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropBloom, m_BloomColor4) == 0xBC, "MonoEffectPluginCharaPropBloom.m_BloomColor4 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropBloom, Toggle_BloomIntensity5) == 0xCC, "MonoEffectPluginCharaPropBloom.Toggle_BloomIntensity5 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropBloom, m_BloomIntensity5) == 0xD0, "MonoEffectPluginCharaPropBloom.m_BloomIntensity5 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropBloom, Toggle_BloomColor5) == 0xD4, "MonoEffectPluginCharaPropBloom.Toggle_BloomColor5 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropBloom, m_BloomColor5) == 0xD8, "MonoEffectPluginCharaPropBloom.m_BloomColor5 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropBloom, Toggle_BloomIntensity6) == 0xE8, "MonoEffectPluginCharaPropBloom.Toggle_BloomIntensity6 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropBloom, m_BloomIntensity6) == 0xEC, "MonoEffectPluginCharaPropBloom.m_BloomIntensity6 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropBloom, Toggle_BloomColor6) == 0xF0, "MonoEffectPluginCharaPropBloom.Toggle_BloomColor6 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropBloom, m_BloomColor6) == 0xF4, "MonoEffectPluginCharaPropBloom.m_BloomColor6 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropBloom, Toggle_BloomIntensity7) == 0x104, "MonoEffectPluginCharaPropBloom.Toggle_BloomIntensity7 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropBloom, m_BloomIntensity7) == 0x108, "MonoEffectPluginCharaPropBloom.m_BloomIntensity7 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropBloom, Toggle_BloomColor7) == 0x10C, "MonoEffectPluginCharaPropBloom.Toggle_BloomColor7 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropBloom, m_BloomColor7) == 0x110, "MonoEffectPluginCharaPropBloom.m_BloomColor7 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
