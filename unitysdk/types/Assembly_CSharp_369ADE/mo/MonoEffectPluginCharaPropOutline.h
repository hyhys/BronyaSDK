#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaPropBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOUTLINE_CTOR_OFFSET UNITYSDK_OFFSET(0xEBEBE80)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOUTLINE_ISNEEDLUTPROPERTY_OFFSET UNITYSDK_OFFSET(0xEBEABE0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOUTLINE_UPDATEPROPERTY_OFFSET UNITYSDK_OFFSET(0xEBEAC20)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharaPropOutline_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73144u;
    static constexpr ::std::size_t kSize = 0x110u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Toggle_OutlineWidth = 0x40u;
    static constexpr ::std::size_t kField_m_OutlineWidth = 0x44u;
    static constexpr ::std::size_t kField_Toggle_PolygonOffsetFactor = 0x48u;
    static constexpr ::std::size_t kField_m_PolygonOffsetFactor = 0x4Cu;
    static constexpr ::std::size_t kField_Toggle_PolygonOffsetUnits = 0x50u;
    static constexpr ::std::size_t kField_m_PolygonOffsetUnits = 0x54u;
    static constexpr ::std::size_t kField_Toggle_OutlinePolygonOffsetFactor = 0x58u;
    static constexpr ::std::size_t kField_m_OutlinePolygonOffsetFactor = 0x5Cu;
    static constexpr ::std::size_t kField_Toggle_OutlinePolygonOffsetUnits = 0x60u;
    static constexpr ::std::size_t kField_m_OutlinePolygonOffsetUnits = 0x64u;
    static constexpr ::std::size_t kField_Toggle_Color0 = 0x68u;
    static constexpr ::std::size_t kField_m_OutlineColor0 = 0x6Cu;
    static constexpr ::std::size_t kField_Toggle_Color1 = 0x7Cu;
    static constexpr ::std::size_t kField_m_OutlineColor1 = 0x80u;
    static constexpr ::std::size_t kField_Toggle_Color2 = 0x90u;
    static constexpr ::std::size_t kField_m_OutlineColor2 = 0x94u;
    static constexpr ::std::size_t kField_Toggle_Color3 = 0xA4u;
    static constexpr ::std::size_t kField_m_OutlineColor3 = 0xA8u;
    static constexpr ::std::size_t kField_Toggle_Color4 = 0xB8u;
    static constexpr ::std::size_t kField_m_OutlineColor4 = 0xBCu;
    static constexpr ::std::size_t kField_Toggle_Color5 = 0xCCu;
    static constexpr ::std::size_t kField_m_OutlineColor5 = 0xD0u;
    static constexpr ::std::size_t kField_Toggle_Color6 = 0xE0u;
    static constexpr ::std::size_t kField_m_OutlineColor6 = 0xE4u;
    static constexpr ::std::size_t kField_Toggle_Color7 = 0xF4u;
    static constexpr ::std::size_t kField_m_OutlineColor7 = 0xF8u;
    static constexpr ::std::size_t kField_Toggle_OutlineColorIntensity = 0x108u;
    static constexpr ::std::size_t kField_m_OutlineColorIntensity = 0x10Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBEBE80u;
    static constexpr ::std::uintptr_t kRva_IsNeedLUTProperty = 0xEBEABE0u;
    static constexpr int kSlot_IsNeedLUTProperty = 4;
    static constexpr ::std::uintptr_t kRva_UpdateProperty = 0xEBEAC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCharaPropOutline_TypeDefinitionIndex = 73144u;
#pragma pack(push, 1)
class MonoEffectPluginCharaPropOutline : public ::RPG::Client::MonoEffectPluginCharaPropBase {
public:
    ::System::Boolean Toggle_OutlineWidth; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single m_OutlineWidth; // 0x44
    ::System::Boolean Toggle_PolygonOffsetFactor; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Single m_PolygonOffsetFactor; // 0x4C
    ::System::Boolean Toggle_PolygonOffsetUnits; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::Single m_PolygonOffsetUnits; // 0x54
    ::System::Boolean Toggle_OutlinePolygonOffsetFactor; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::Single m_OutlinePolygonOffsetFactor; // 0x5C
    ::System::Boolean Toggle_OutlinePolygonOffsetUnits; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::Single m_OutlinePolygonOffsetUnits; // 0x64
    ::System::Boolean Toggle_Color0; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::UnityEngine::Color m_OutlineColor0; // 0x6C
    ::System::Boolean Toggle_Color1; // 0x7C
    ::std::uint8_t _pad_0x7D[0x3];
    ::UnityEngine::Color m_OutlineColor1; // 0x80
    ::System::Boolean Toggle_Color2; // 0x90
    ::std::uint8_t _pad_0x91[0x3];
    ::UnityEngine::Color m_OutlineColor2; // 0x94
    ::System::Boolean Toggle_Color3; // 0xA4
    ::std::uint8_t _pad_0xA5[0x3];
    ::UnityEngine::Color m_OutlineColor3; // 0xA8
    ::System::Boolean Toggle_Color4; // 0xB8
    ::std::uint8_t _pad_0xB9[0x3];
    ::UnityEngine::Color m_OutlineColor4; // 0xBC
    ::System::Boolean Toggle_Color5; // 0xCC
    ::std::uint8_t _pad_0xCD[0x3];
    ::UnityEngine::Color m_OutlineColor5; // 0xD0
    ::System::Boolean Toggle_Color6; // 0xE0
    ::std::uint8_t _pad_0xE1[0x3];
    ::UnityEngine::Color m_OutlineColor6; // 0xE4
    ::System::Boolean Toggle_Color7; // 0xF4
    ::std::uint8_t _pad_0xF5[0x3];
    ::UnityEngine::Color m_OutlineColor7; // 0xF8
    ::System::Boolean Toggle_OutlineColorIntensity; // 0x108
    ::std::uint8_t _pad_0x109[0x3];
    ::System::Single m_OutlineColorIntensity; // 0x10C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBEBE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOUTLINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOUTLINE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNeedLUTProperty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNeedLUTProperty { static constexpr ::std::uintptr_t rva = 0xEBEABE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsNeedLUTProperty"; using Fn = Fn_IsNeedLUTProperty; };
    ::System::Boolean IsNeedLUTProperty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOUTLINE_ISNEEDLUTPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOUTLINE_ISNEEDLUTPROPERTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsNeedLUTProperty() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_UpdateProperty = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateProperty { static constexpr ::std::uintptr_t rva = 0xEBEAC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateProperty"; using Fn = Fn_UpdateProperty; };
    ::System::Void UpdateProperty(::Il2CppList<::UnityEngine::Material*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOUTLINE_UPDATEPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOUTLINE_UPDATEPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCharaPropOutline) == 0x110, "MonoEffectPluginCharaPropOutline size mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropOutline, Toggle_OutlineWidth) == 0x40, "MonoEffectPluginCharaPropOutline.Toggle_OutlineWidth offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropOutline, m_OutlineWidth) == 0x44, "MonoEffectPluginCharaPropOutline.m_OutlineWidth offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropOutline, Toggle_PolygonOffsetFactor) == 0x48, "MonoEffectPluginCharaPropOutline.Toggle_PolygonOffsetFactor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropOutline, m_PolygonOffsetFactor) == 0x4C, "MonoEffectPluginCharaPropOutline.m_PolygonOffsetFactor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropOutline, Toggle_PolygonOffsetUnits) == 0x50, "MonoEffectPluginCharaPropOutline.Toggle_PolygonOffsetUnits offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropOutline, m_PolygonOffsetUnits) == 0x54, "MonoEffectPluginCharaPropOutline.m_PolygonOffsetUnits offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropOutline, Toggle_OutlinePolygonOffsetFactor) == 0x58, "MonoEffectPluginCharaPropOutline.Toggle_OutlinePolygonOffsetFactor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropOutline, m_OutlinePolygonOffsetFactor) == 0x5C, "MonoEffectPluginCharaPropOutline.m_OutlinePolygonOffsetFactor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropOutline, Toggle_OutlinePolygonOffsetUnits) == 0x60, "MonoEffectPluginCharaPropOutline.Toggle_OutlinePolygonOffsetUnits offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropOutline, m_OutlinePolygonOffsetUnits) == 0x64, "MonoEffectPluginCharaPropOutline.m_OutlinePolygonOffsetUnits offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropOutline, Toggle_Color0) == 0x68, "MonoEffectPluginCharaPropOutline.Toggle_Color0 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropOutline, m_OutlineColor0) == 0x6C, "MonoEffectPluginCharaPropOutline.m_OutlineColor0 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropOutline, Toggle_Color1) == 0x7C, "MonoEffectPluginCharaPropOutline.Toggle_Color1 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropOutline, m_OutlineColor1) == 0x80, "MonoEffectPluginCharaPropOutline.m_OutlineColor1 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropOutline, Toggle_Color2) == 0x90, "MonoEffectPluginCharaPropOutline.Toggle_Color2 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropOutline, m_OutlineColor2) == 0x94, "MonoEffectPluginCharaPropOutline.m_OutlineColor2 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropOutline, Toggle_Color3) == 0xA4, "MonoEffectPluginCharaPropOutline.Toggle_Color3 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropOutline, m_OutlineColor3) == 0xA8, "MonoEffectPluginCharaPropOutline.m_OutlineColor3 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropOutline, Toggle_Color4) == 0xB8, "MonoEffectPluginCharaPropOutline.Toggle_Color4 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropOutline, m_OutlineColor4) == 0xBC, "MonoEffectPluginCharaPropOutline.m_OutlineColor4 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropOutline, Toggle_Color5) == 0xCC, "MonoEffectPluginCharaPropOutline.Toggle_Color5 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropOutline, m_OutlineColor5) == 0xD0, "MonoEffectPluginCharaPropOutline.m_OutlineColor5 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropOutline, Toggle_Color6) == 0xE0, "MonoEffectPluginCharaPropOutline.Toggle_Color6 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropOutline, m_OutlineColor6) == 0xE4, "MonoEffectPluginCharaPropOutline.m_OutlineColor6 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropOutline, Toggle_Color7) == 0xF4, "MonoEffectPluginCharaPropOutline.Toggle_Color7 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropOutline, m_OutlineColor7) == 0xF8, "MonoEffectPluginCharaPropOutline.m_OutlineColor7 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropOutline, Toggle_OutlineColorIntensity) == 0x108, "MonoEffectPluginCharaPropOutline.Toggle_OutlineColorIntensity offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropOutline, m_OutlineColorIntensity) == 0x10C, "MonoEffectPluginCharaPropOutline.m_OutlineColorIntensity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
