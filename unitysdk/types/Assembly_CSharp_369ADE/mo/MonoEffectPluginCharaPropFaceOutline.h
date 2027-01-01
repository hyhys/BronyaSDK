#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaPropBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACEOUTLINE_CTOR_OFFSET UNITYSDK_OFFSET(0xEBE8A70)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACEOUTLINE_GETBASECHARACTERFILTER_OFFSET UNITYSDK_OFFSET(0xEBE8290)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACEOUTLINE_UPDATEPROPERTY_OFFSET UNITYSDK_OFFSET(0xEBE8300)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharaPropFaceOutline_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73133u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Toggle_OutlineColor = 0x40u;
    static constexpr ::std::size_t kField_m_OutlineColor = 0x44u;
    static constexpr ::std::size_t kField_Toggle_OutlineWidth = 0x54u;
    static constexpr ::std::size_t kField_m_OutlineWidth = 0x58u;
    static constexpr ::std::size_t kField_Toggle_OutlineFixSide = 0x5Cu;
    static constexpr ::std::size_t kField_m_OutlineFixSide = 0x60u;
    static constexpr ::std::size_t kField_Toggle_OutlineFixFront = 0x64u;
    static constexpr ::std::size_t kField_m_OutlineFixFront = 0x68u;
    static constexpr ::std::size_t kField_Toggle_OutlineFixRange1 = 0x6Cu;
    static constexpr ::std::size_t kField_m_OutlineFixRange1 = 0x70u;
    static constexpr ::std::size_t kField_Toggle_OutlineFixRange2 = 0x74u;
    static constexpr ::std::size_t kField_m_OutlineFixRange2 = 0x78u;
    static constexpr ::std::size_t kField_Toggle_OutlineFixRange3 = 0x7Cu;
    static constexpr ::std::size_t kField_m_OutlineFixRange3 = 0x80u;
    static constexpr ::std::size_t kField_Toggle_OutlineFixRange4 = 0x84u;
    static constexpr ::std::size_t kField_m_OutlineFixRange4 = 0x88u;
    static constexpr ::std::size_t kField_Toggle_FixLipOutline = 0x8Cu;
    static constexpr ::std::size_t kField_m_FixLipOutline = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBE8A70u;
    static constexpr ::std::uintptr_t kRva_GetBaseCharacterFilter = 0xEBE8290u;
    static constexpr int kSlot_GetBaseCharacterFilter = 7;
    static constexpr ::std::uintptr_t kRva_UpdateProperty = 0xEBE8300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCharaPropFaceOutline_TypeDefinitionIndex = 73133u;
#pragma pack(push, 1)
class MonoEffectPluginCharaPropFaceOutline : public ::RPG::Client::MonoEffectPluginCharaPropBase {
public:
    ::System::Boolean Toggle_OutlineColor; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::UnityEngine::Color m_OutlineColor; // 0x44
    ::System::Boolean Toggle_OutlineWidth; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::System::Single m_OutlineWidth; // 0x58
    ::System::Boolean Toggle_OutlineFixSide; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::System::Single m_OutlineFixSide; // 0x60
    ::System::Boolean Toggle_OutlineFixFront; // 0x64
    ::std::uint8_t _pad_0x65[0x3];
    ::System::Single m_OutlineFixFront; // 0x68
    ::System::Boolean Toggle_OutlineFixRange1; // 0x6C
    ::std::uint8_t _pad_0x6D[0x3];
    ::System::Single m_OutlineFixRange1; // 0x70
    ::System::Boolean Toggle_OutlineFixRange2; // 0x74
    ::std::uint8_t _pad_0x75[0x3];
    ::System::Single m_OutlineFixRange2; // 0x78
    ::System::Boolean Toggle_OutlineFixRange3; // 0x7C
    ::std::uint8_t _pad_0x7D[0x3];
    ::System::Single m_OutlineFixRange3; // 0x80
    ::System::Boolean Toggle_OutlineFixRange4; // 0x84
    ::std::uint8_t _pad_0x85[0x3];
    ::System::Single m_OutlineFixRange4; // 0x88
    ::System::Boolean Toggle_FixLipOutline; // 0x8C
    ::std::uint8_t _pad_0x8D[0x3];
    ::System::Single m_FixLipOutline; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBE8A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACEOUTLINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACEOUTLINE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBaseCharacterFilter = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBaseCharacterFilter { static constexpr ::std::uintptr_t rva = 0xEBE8290u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetBaseCharacterFilter"; using Fn = Fn_GetBaseCharacterFilter; };
    ::Il2CppArray<::System::String*>* GetBaseCharacterFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACEOUTLINE_GETBASECHARACTERFILTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACEOUTLINE_GETBASECHARACTERFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_GetBaseCharacterFilter() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_UpdateProperty = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateProperty { static constexpr ::std::uintptr_t rva = 0xEBE8300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateProperty"; using Fn = Fn_UpdateProperty; };
    ::System::Void UpdateProperty(::Il2CppList<::UnityEngine::Material*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACEOUTLINE_UPDATEPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACEOUTLINE_UPDATEPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCharaPropFaceOutline) == 0x98, "MonoEffectPluginCharaPropFaceOutline size mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceOutline, Toggle_OutlineColor) == 0x40, "MonoEffectPluginCharaPropFaceOutline.Toggle_OutlineColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceOutline, m_OutlineColor) == 0x44, "MonoEffectPluginCharaPropFaceOutline.m_OutlineColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceOutline, Toggle_OutlineWidth) == 0x54, "MonoEffectPluginCharaPropFaceOutline.Toggle_OutlineWidth offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceOutline, m_OutlineWidth) == 0x58, "MonoEffectPluginCharaPropFaceOutline.m_OutlineWidth offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceOutline, Toggle_OutlineFixSide) == 0x5C, "MonoEffectPluginCharaPropFaceOutline.Toggle_OutlineFixSide offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceOutline, m_OutlineFixSide) == 0x60, "MonoEffectPluginCharaPropFaceOutline.m_OutlineFixSide offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceOutline, Toggle_OutlineFixFront) == 0x64, "MonoEffectPluginCharaPropFaceOutline.Toggle_OutlineFixFront offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceOutline, m_OutlineFixFront) == 0x68, "MonoEffectPluginCharaPropFaceOutline.m_OutlineFixFront offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceOutline, Toggle_OutlineFixRange1) == 0x6C, "MonoEffectPluginCharaPropFaceOutline.Toggle_OutlineFixRange1 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceOutline, m_OutlineFixRange1) == 0x70, "MonoEffectPluginCharaPropFaceOutline.m_OutlineFixRange1 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceOutline, Toggle_OutlineFixRange2) == 0x74, "MonoEffectPluginCharaPropFaceOutline.Toggle_OutlineFixRange2 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceOutline, m_OutlineFixRange2) == 0x78, "MonoEffectPluginCharaPropFaceOutline.m_OutlineFixRange2 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceOutline, Toggle_OutlineFixRange3) == 0x7C, "MonoEffectPluginCharaPropFaceOutline.Toggle_OutlineFixRange3 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceOutline, m_OutlineFixRange3) == 0x80, "MonoEffectPluginCharaPropFaceOutline.m_OutlineFixRange3 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceOutline, Toggle_OutlineFixRange4) == 0x84, "MonoEffectPluginCharaPropFaceOutline.Toggle_OutlineFixRange4 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceOutline, m_OutlineFixRange4) == 0x88, "MonoEffectPluginCharaPropFaceOutline.m_OutlineFixRange4 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceOutline, Toggle_FixLipOutline) == 0x8C, "MonoEffectPluginCharaPropFaceOutline.Toggle_FixLipOutline offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceOutline, m_FixLipOutline) == 0x90, "MonoEffectPluginCharaPropFaceOutline.m_FixLipOutline offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
