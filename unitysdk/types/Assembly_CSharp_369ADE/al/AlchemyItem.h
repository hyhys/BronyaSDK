#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/al/AlchemyLogicType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/al/AlchemyType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_ALCHEMYITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF06EAC0)
#define RPG_CLIENT_PROP_ALCHEMYITEM_CCTOR_OFFSET UNITYSDK_OFFSET(0xF06EAD0)
#define RPG_CLIENT_PROP_ALCHEMYITEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF06DCF0)
#define RPG_CLIENT_PROP_ALCHEMYITEM_INIT_OFFSET UNITYSDK_OFFSET(0xF06DD50)
#define RPG_CLIENT_PROP_ALCHEMYITEM_SYNCDEFAULTSIZE_OFFSET UNITYSDK_OFFSET(0xF06E160)
#define RPG_CLIENT_PROP_ALCHEMYITEM_CHANGEMAXVALUE_OFFSET UNITYSDK_OFFSET(0xF06E1E0)
#define RPG_CLIENT_PROP_ALCHEMYITEM_CHANGEVALUE_OFFSET UNITYSDK_OFFSET(0xF06E420)
#define RPG_CLIENT_PROP_ALCHEMYITEM_ANIMCHANGEVALUE_OFFSET UNITYSDK_OFFSET(0xF06E5C0)
#define RPG_CLIENT_PROP_ALCHEMYITEM_SETMUSKSELECTED_OFFSET UNITYSDK_OFFSET(0xF06E720)
#define RPG_CLIENT_PROP_ALCHEMYITEM_SETMUSKDEFAULT_OFFSET UNITYSDK_OFFSET(0xF06E7E0)
#define RPG_CLIENT_PROP_ALCHEMYITEM_SETMUSKCANSELECT_OFFSET UNITYSDK_OFFSET(0xF06E8A0)
#define RPG_CLIENT_PROP_ALCHEMYITEM_OKOMLBHGMNP_OFFSET UNITYSDK_OFFSET(0xF06E960)
#define RPG_CLIENT_PROP_ALCHEMYITEM_JEICHOJIHFB_OFFSET UNITYSDK_OFFSET(0xF06E9C0)
#define RPG_CLIENT_PROP_ALCHEMYITEM_MPPIFDOMLJD_OFFSET UNITYSDK_OFFSET(0xF06E690)
#define RPG_CLIENT_PROP_ALCHEMYITEM_GET_LOGICCOLORTYPE_OFFSET UNITYSDK_OFFSET(0xF06EA80)
#define RPG_CLIENT_PROP_ALCHEMYITEM_SET_LOGICCOLORTYPE_OFFSET UNITYSDK_OFFSET(0xF06EA90)
#define RPG_CLIENT_PROP_ALCHEMYITEM_GET_CURRENTVALUE_OFFSET UNITYSDK_OFFSET(0xF06EAA0)
#define RPG_CLIENT_PROP_ALCHEMYITEM_SET_CURRENTVALUE_OFFSET UNITYSDK_OFFSET(0xF06EAB0)

namespace RPG::Client::Prop {
namespace offsets {
struct AlchemyItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82839u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaxValue = 0x18u;
    static constexpr ::std::size_t kField_InitValue = 0x1Cu;
    static constexpr ::std::size_t kField_ColorType = 0x20u;
    static constexpr ::std::size_t kField_IsTarget = 0x24u;
    static constexpr ::std::size_t kField_Liquid = 0x28u;
    static constexpr ::std::size_t kField_Musk = 0x30u;
    static constexpr ::std::size_t kField_m_LogicColorType_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_CurrentValue_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_GMIHCNJFHKC = 0x40u;
    static constexpr ::std::size_t kField_NCOEONEPEEL = 0x48u;
    static constexpr ::std::size_t kField_DKEKPBLBNGB = 0x4Cu;
    static constexpr ::std::size_t kField_HAKDFFPOCBO = 0x58u;
    static constexpr ::std::size_t kField_BIHHFNBJPHP = 0x64u;
    static constexpr ::std::size_t kField_COAMCKILKPH = 0x70u;
    static constexpr ::std::size_t kField_MIINHOECFJK = 0x78u;
    static constexpr ::std::size_t kField_MNEIKEBFBPL = 0x80u;
    static constexpr ::std::uint32_t kStatic_FBJCPADMHME = 0x10330u;
    static constexpr ::std::uint32_t kStatic_PDICBIJLKEB = 0x10334u;
    static constexpr ::std::uint32_t kStatic_CIILOGNKIDO = 0x10338u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF06EAC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF06EAD0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF06DCF0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Init = 0xF06DD50u;
    static constexpr ::std::uintptr_t kRva_SyncDefaultSize = 0xF06E160u;
    static constexpr ::std::uintptr_t kRva_ChangeMaxValue = 0xF06E1E0u;
    static constexpr ::std::uintptr_t kRva_ChangeValue = 0xF06E420u;
    static constexpr ::std::uintptr_t kRva_AnimChangeValue = 0xF06E5C0u;
    static constexpr ::std::uintptr_t kRva_SetMuskSelected = 0xF06E720u;
    static constexpr ::std::uintptr_t kRva_SetMuskDefault = 0xF06E7E0u;
    static constexpr ::std::uintptr_t kRva_SetMuskCanSelect = 0xF06E8A0u;
    static constexpr ::std::uintptr_t kRva_OKOMLBHGMNP = 0xF06E960u;
    static constexpr ::std::uintptr_t kRva_JEICHOJIHFB = 0xF06E9C0u;
    static constexpr ::std::uintptr_t kRva_MPPIFDOMLJD = 0xF06E690u;
    static constexpr ::std::uintptr_t kRva_get_LogicColorType = 0xF06EA80u;
    static constexpr ::std::uintptr_t kRva_set_LogicColorType = 0xF06EA90u;
    static constexpr ::std::uintptr_t kRva_get_CurrentValue = 0xF06EAA0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentValue = 0xF06EAB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlchemyItem_TypeDefinitionIndex = 82839u;
#pragma pack(push, 1)
class AlchemyItem : public ::UnityEngine::MonoBehaviour {
public:
    using m_DoAnimChangeValue_d_u_11 = ::RPG::Client::Prop::AlchemyItem__m_DoAnimChangeValue_d_u_11;
    ::System::Int32 MaxValue; // 0x18
    ::System::Int32 InitValue; // 0x1C
    ::RPG::Client::Prop::AlchemyType ColorType; // 0x20
    ::System::Boolean IsTarget; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::UnityEngine::Transform* Liquid; // 0x28
    ::UnityEngine::Transform* Musk; // 0x30
    ::RPG::Client::Prop::AlchemyLogicType m_LogicColorType_k_u_BackingField; // 0x38
    ::System::Int32 m_CurrentValue_k_u_BackingField; // 0x3C
    ::UnityEngine::Transform* GMIHCNJFHKC; // 0x40
    ::System::Single NCOEONEPEEL; // 0x48
    ::UnityEngine::Vector3 DKEKPBLBNGB; // 0x4C
    ::UnityEngine::Vector3 HAKDFFPOCBO; // 0x58
    ::UnityEngine::Vector3 BIHHFNBJPHP; // 0x64
    ::RPG::Client::Prop::AlchemyPuzzleBoard* COAMCKILKPH; // 0x70
    ::RPG::Client::CommonEffectMaterialBlock* MIINHOECFJK; // 0x78
    ::UnityEngine::Animator* MNEIKEBFBPL; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_FBJCPADMHME() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(AlchemyItem_TypeDefinitionIndex, 0x10330u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PDICBIJLKEB() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(AlchemyItem_TypeDefinitionIndex, 0x10334u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CIILOGNKIDO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(AlchemyItem_TypeDefinitionIndex, 0x10338u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF06EAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ALCHEMYITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ALCHEMYITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF06EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ALCHEMYITEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ALCHEMYITEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF06DCF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ALCHEMYITEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ALCHEMYITEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::Prop::AlchemyPuzzleBoard*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF06DD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::Prop::AlchemyPuzzleBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ALCHEMYITEM_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::AlchemyPuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ALCHEMYITEM_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncDefaultSize = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SyncDefaultSize { static constexpr ::std::uintptr_t rva = 0xF06E160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncDefaultSize"; using Fn = Fn_SyncDefaultSize; };
    ::System::Void SyncDefaultSize(::System::Single a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ALCHEMYITEM_SYNCDEFAULTSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ALCHEMYITEM_SYNCDEFAULTSIZE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ChangeMaxValue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ChangeMaxValue { static constexpr ::std::uintptr_t rva = 0xF06E1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeMaxValue"; using Fn = Fn_ChangeMaxValue; };
    ::System::Void ChangeMaxValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ALCHEMYITEM_CHANGEMAXVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ALCHEMYITEM_CHANGEMAXVALUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ChangeValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ChangeValue { static constexpr ::std::uintptr_t rva = 0xF06E420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeValue"; using Fn = Fn_ChangeValue; };
    ::System::Void ChangeValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ALCHEMYITEM_CHANGEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ALCHEMYITEM_CHANGEVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AnimChangeValue = ::System::Void (*)(void*, ::System::Int32, ::RPG::Client::Prop::AlchemyLogicType, const ::MethodInfo*);
    struct Hook_AnimChangeValue { static constexpr ::std::uintptr_t rva = 0xF06E5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AnimChangeValue"; using Fn = Fn_AnimChangeValue; };
    ::System::Void AnimChangeValue(::System::Int32 a1, ::RPG::Client::Prop::AlchemyLogicType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ALCHEMYITEM_ANIMCHANGEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::Client::Prop::AlchemyLogicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ALCHEMYITEM_ANIMCHANGEVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetMuskSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetMuskSelected { static constexpr ::std::uintptr_t rva = 0xF06E720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMuskSelected"; using Fn = Fn_SetMuskSelected; };
    ::System::Void SetMuskSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ALCHEMYITEM_SETMUSKSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ALCHEMYITEM_SETMUSKSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMuskDefault = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetMuskDefault { static constexpr ::std::uintptr_t rva = 0xF06E7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMuskDefault"; using Fn = Fn_SetMuskDefault; };
    ::System::Void SetMuskDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ALCHEMYITEM_SETMUSKDEFAULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ALCHEMYITEM_SETMUSKDEFAULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMuskCanSelect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetMuskCanSelect { static constexpr ::std::uintptr_t rva = 0xF06E8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMuskCanSelect"; using Fn = Fn_SetMuskCanSelect; };
    ::System::Void SetMuskCanSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ALCHEMYITEM_SETMUSKCANSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ALCHEMYITEM_SETMUSKCANSELECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OKOMLBHGMNP = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_OKOMLBHGMNP { static constexpr ::std::uintptr_t rva = 0xF06E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKOMLBHGMNP"; using Fn = Fn_OKOMLBHGMNP; };
    ::System::Void OKOMLBHGMNP(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ALCHEMYITEM_OKOMLBHGMNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ALCHEMYITEM_OKOMLBHGMNP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEICHOJIHFB = ::UnityEngine::Color (*)(void*, ::RPG::Client::Prop::AlchemyLogicType, const ::MethodInfo*);
    struct Hook_JEICHOJIHFB { static constexpr ::std::uintptr_t rva = 0xF06E9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEICHOJIHFB"; using Fn = Fn_JEICHOJIHFB; };
    ::UnityEngine::Color JEICHOJIHFB(::RPG::Client::Prop::AlchemyLogicType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ALCHEMYITEM_JEICHOJIHFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, ::RPG::Client::Prop::AlchemyLogicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ALCHEMYITEM_JEICHOJIHFB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MPPIFDOMLJD = ::System::Collections::IEnumerator* (*)(void*, ::System::Int32, ::RPG::Client::Prop::AlchemyLogicType, const ::MethodInfo*);
    struct Hook_MPPIFDOMLJD { static constexpr ::std::uintptr_t rva = 0xF06E690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPPIFDOMLJD"; using Fn = Fn_MPPIFDOMLJD; };
    ::System::Collections::IEnumerator* MPPIFDOMLJD(::System::Int32 a1, ::RPG::Client::Prop::AlchemyLogicType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ALCHEMYITEM_MPPIFDOMLJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Int32, ::RPG::Client::Prop::AlchemyLogicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ALCHEMYITEM_MPPIFDOMLJD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_LogicColorType = ::RPG::Client::Prop::AlchemyLogicType (*)(void*, const ::MethodInfo*);
    struct Hook_get_LogicColorType { static constexpr ::std::uintptr_t rva = 0xF06EA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LogicColorType"; using Fn = Fn_get_LogicColorType; };
    ::RPG::Client::Prop::AlchemyLogicType get_LogicColorType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ALCHEMYITEM_GET_LOGICCOLORTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::AlchemyLogicType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ALCHEMYITEM_GET_LOGICCOLORTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LogicColorType = ::System::Void (*)(void*, ::RPG::Client::Prop::AlchemyLogicType, const ::MethodInfo*);
    struct Hook_set_LogicColorType { static constexpr ::std::uintptr_t rva = 0xF06EA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LogicColorType"; using Fn = Fn_set_LogicColorType; };
    ::System::Void set_LogicColorType(::RPG::Client::Prop::AlchemyLogicType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ALCHEMYITEM_SET_LOGICCOLORTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::AlchemyLogicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ALCHEMYITEM_SET_LOGICCOLORTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentValue { static constexpr ::std::uintptr_t rva = 0xF06EAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentValue"; using Fn = Fn_get_CurrentValue; };
    ::System::Int32 get_CurrentValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ALCHEMYITEM_GET_CURRENTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ALCHEMYITEM_GET_CURRENTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentValue = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentValue { static constexpr ::std::uintptr_t rva = 0xF06EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentValue"; using Fn = Fn_set_CurrentValue; };
    ::System::Void set_CurrentValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ALCHEMYITEM_SET_CURRENTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ALCHEMYITEM_SET_CURRENTVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlchemyItem) == 0x88, "AlchemyItem size mismatch");
static_assert(offsetof(AlchemyItem, MaxValue) == 0x18, "AlchemyItem.MaxValue offset mismatch");
static_assert(offsetof(AlchemyItem, InitValue) == 0x1C, "AlchemyItem.InitValue offset mismatch");
static_assert(offsetof(AlchemyItem, ColorType) == 0x20, "AlchemyItem.ColorType offset mismatch");
static_assert(offsetof(AlchemyItem, IsTarget) == 0x24, "AlchemyItem.IsTarget offset mismatch");
static_assert(offsetof(AlchemyItem, Liquid) == 0x28, "AlchemyItem.Liquid offset mismatch");
static_assert(offsetof(AlchemyItem, Musk) == 0x30, "AlchemyItem.Musk offset mismatch");
static_assert(offsetof(AlchemyItem, m_LogicColorType_k_u_BackingField) == 0x38, "AlchemyItem.m_LogicColorType_k_u_BackingField offset mismatch");
static_assert(offsetof(AlchemyItem, m_CurrentValue_k_u_BackingField) == 0x3C, "AlchemyItem.m_CurrentValue_k_u_BackingField offset mismatch");
static_assert(offsetof(AlchemyItem, GMIHCNJFHKC) == 0x40, "AlchemyItem.GMIHCNJFHKC offset mismatch");
static_assert(offsetof(AlchemyItem, NCOEONEPEEL) == 0x48, "AlchemyItem.NCOEONEPEEL offset mismatch");
static_assert(offsetof(AlchemyItem, DKEKPBLBNGB) == 0x4C, "AlchemyItem.DKEKPBLBNGB offset mismatch");
static_assert(offsetof(AlchemyItem, HAKDFFPOCBO) == 0x58, "AlchemyItem.HAKDFFPOCBO offset mismatch");
static_assert(offsetof(AlchemyItem, BIHHFNBJPHP) == 0x64, "AlchemyItem.BIHHFNBJPHP offset mismatch");
static_assert(offsetof(AlchemyItem, COAMCKILKPH) == 0x70, "AlchemyItem.COAMCKILKPH offset mismatch");
static_assert(offsetof(AlchemyItem, MIINHOECFJK) == 0x78, "AlchemyItem.MIINHOECFJK offset mismatch");
static_assert(offsetof(AlchemyItem, MNEIKEBFBPL) == 0x80, "AlchemyItem.MNEIKEBFBPL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
