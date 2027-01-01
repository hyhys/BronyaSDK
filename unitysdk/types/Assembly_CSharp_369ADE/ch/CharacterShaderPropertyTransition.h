#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseShaderPropertyTransition.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_CTOR_OFFSET UNITYSDK_OFFSET(0xDC73700)
#define RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_CCTOR_OFFSET UNITYSDK_OFFSET(0xDC73750)
#define RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_SETSCENECONTRASTENABLE_OFFSET UNITYSDK_OFFSET(0xDC72310)
#define RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_SETCHARHEIGHT_OFFSET UNITYSDK_OFFSET(0xDC723A0)
#define RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_SETCHARWPOS_OFFSET UNITYSDK_OFFSET(0xDC72440)
#define RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_GETCHARWPOS_OFFSET UNITYSDK_OFFSET(0xDC725A0)
#define RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_SETUPDATECHARWPOSBYSMRBOUNDS_OFFSET UNITYSDK_OFFSET(0xDC72620)
#define RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_RESET_OFFSET UNITYSDK_OFFSET(0xDC72680)
#define RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDC72E40)
#define RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_DISSOLVETO_OFFSET UNITYSDK_OFFSET(0xDC72F40)
#define RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_SETCHARACTEROUTLINESCALE_OFFSET UNITYSDK_OFFSET(0xDC73140)
#define RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_START_OFFSET UNITYSDK_OFFSET(0xDC73250)
#define RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDC73380)
#define RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_ONREFRESHMATERIALS_OFFSET UNITYSDK_OFFSET(0xDC73480)
#define RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_LATETICK_OFFSET UNITYSDK_OFFSET(0xDC73530)
#define RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_DCGFEFBLNJA_OFFSET UNITYSDK_OFFSET(0xDC735B0)
#define RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_HCOPCFALGCC_OFFSET UNITYSDK_OFFSET(0xDC73600)
#define RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_CFEHCBDCHBG_OFFSET UNITYSDK_OFFSET(0xDC73650)
#define RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_DEJKACALGMJ_OFFSET UNITYSDK_OFFSET(0xDC72AE0)
#define RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_MCDCGOMELLG_OFFSET UNITYSDK_OFFSET(0xDC72D00)
#define RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_JFHLODEIGCE_OFFSET UNITYSDK_OFFSET(0xDC72BE0)
#define RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_KKFNKPDNEAC_OFFSET UNITYSDK_OFFSET(0xDC72950)
#define RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_LJPGBALPNPJ_OFFSET UNITYSDK_OFFSET(0xDC730B0)
#define RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_GETCURRENTDISSOLVERATE_OFFSET UNITYSDK_OFFSET(0xDC736B0)

namespace RPG::Client {
namespace offsets {
struct CharacterShaderPropertyTransition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72011u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CharPos = 0x78u;
    static constexpr ::std::size_t kField_JHKIBNJMJMC = 0x88u;
    static constexpr ::std::size_t kField_JLDADOGEFDN = 0x8Cu;
    static constexpr ::std::size_t kField_PBEBKKALJED = 0x90u;
    static constexpr ::std::size_t kField_IJDGGMGGHAB = 0x98u;
    static constexpr ::std::size_t kField_HMDJGLCAKLJ = 0xA0u;
    static constexpr ::std::size_t kField_LHGGJFKEGDA = 0xA8u;
    static constexpr ::std::uint32_t kStatic_PropertyIDIsMonster = 0x27B0u;
    static constexpr ::std::uint32_t kStatic_PropertyIDCharaWorldSpaceOffset = 0x27B4u;
    static constexpr ::std::uint32_t kStatic_PropertyIDCharHeight = 0x27B8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC73700u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDC73750u;
    static constexpr ::std::uintptr_t kRva_SetSceneContrastEnable = 0xDC72310u;
    static constexpr ::std::uintptr_t kRva_SetCharHeight = 0xDC723A0u;
    static constexpr ::std::uintptr_t kRva_SetCharWPos = 0xDC72440u;
    static constexpr ::std::uintptr_t kRva_GetCharWPos = 0xDC725A0u;
    static constexpr ::std::uintptr_t kRva_SetUpdateCharWPosBySMRBounds = 0xDC72620u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xDC72680u;
    static constexpr int kSlot_Reset = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDC72E40u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_DissolveTo = 0xDC72F40u;
    static constexpr ::std::uintptr_t kRva_SetCharacterOutlineScale = 0xDC73140u;
    static constexpr ::std::uintptr_t kRva_Start = 0xDC73250u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xDC73380u;
    static constexpr ::std::uintptr_t kRva_OnRefreshMaterials = 0xDC73480u;
    static constexpr int kSlot_OnRefreshMaterials = 7;
    static constexpr ::std::uintptr_t kRva_LateTick = 0xDC73530u;
    static constexpr int kSlot_LateTick = 6;
    static constexpr ::std::uintptr_t kRva_DCGFEFBLNJA = 0xDC735B0u;
    static constexpr ::std::uintptr_t kRva_HCOPCFALGCC = 0xDC73600u;
    static constexpr ::std::uintptr_t kRva_CFEHCBDCHBG = 0xDC73650u;
    static constexpr ::std::uintptr_t kRva_DEJKACALGMJ = 0xDC72AE0u;
    static constexpr ::std::uintptr_t kRva_MCDCGOMELLG = 0xDC72D00u;
    static constexpr ::std::uintptr_t kRva_JFHLODEIGCE = 0xDC72BE0u;
    static constexpr ::std::uintptr_t kRva_KKFNKPDNEAC = 0xDC72950u;
    static constexpr ::std::uintptr_t kRva_LJPGBALPNPJ = 0xDC730B0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentDissolveRate = 0xDC736B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterShaderPropertyTransition_TypeDefinitionIndex = 72011u;
#pragma pack(push, 1)
class CharacterShaderPropertyTransition : public ::RPG::Client::BaseShaderPropertyTransition {
public:
    using m_DissolveRateFadeTo_d_u_20 = ::RPG::Client::CharacterShaderPropertyTransition__m_DissolveRateFadeTo_d_u_20;
    ::UnityEngine::Vector4 m_CharPos; // 0x78
    ::System::Single JHKIBNJMJMC; // 0x88
    ::System::Single JLDADOGEFDN; // 0x8C
    ::System::Collections::IEnumerator* PBEBKKALJED; // 0x90
    ::System::Boolean IJDGGMGGHAB; // 0x98
    ::std::uint8_t _pad_0x99[0x7];
    ::UnityEngine::SkinnedMeshRenderer* HMDJGLCAKLJ; // 0xA0
    ::System::Single LHGGJFKEGDA; // 0xA8
    ::std::uint8_t _tail_pad_0xAC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_PropertyIDIsMonster() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterShaderPropertyTransition_TypeDefinitionIndex, 0x27B0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PropertyIDCharaWorldSpaceOffset() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterShaderPropertyTransition_TypeDefinitionIndex, 0x27B4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PropertyIDCharHeight() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterShaderPropertyTransition_TypeDefinitionIndex, 0x27B8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC73700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDC73750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetSceneContrastEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSceneContrastEnable { static constexpr ::std::uintptr_t rva = 0xDC72310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSceneContrastEnable"; using Fn = Fn_SetSceneContrastEnable; };
    ::System::Void SetSceneContrastEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_SETSCENECONTRASTENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_SETSCENECONTRASTENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCharHeight = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetCharHeight { static constexpr ::std::uintptr_t rva = 0xDC723A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCharHeight"; using Fn = Fn_SetCharHeight; };
    ::System::Void SetCharHeight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_SETCHARHEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_SETCHARHEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCharWPos = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetCharWPos { static constexpr ::std::uintptr_t rva = 0xDC72440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCharWPos"; using Fn = Fn_SetCharWPos; };
    ::System::Void SetCharWPos(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_SETCHARWPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_SETCHARWPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCharWPos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCharWPos { static constexpr ::std::uintptr_t rva = 0xDC725A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCharWPos"; using Fn = Fn_GetCharWPos; };
    ::UnityEngine::Vector3 GetCharWPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_GETCHARWPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_GETCHARWPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetUpdateCharWPosBySMRBounds = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::SkinnedMeshRenderer*, const ::MethodInfo*);
    struct Hook_SetUpdateCharWPosBySMRBounds { static constexpr ::std::uintptr_t rva = 0xDC72620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUpdateCharWPosBySMRBounds"; using Fn = Fn_SetUpdateCharWPosBySMRBounds; };
    ::System::Void SetUpdateCharWPosBySMRBounds(::System::Boolean a1, ::UnityEngine::SkinnedMeshRenderer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_SETUPDATECHARWPOSBYSMRBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::SkinnedMeshRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_SETUPDATECHARWPOSBYSMRBOUNDS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xDC72680u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDC72E40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_DissolveTo = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DissolveTo { static constexpr ::std::uintptr_t rva = 0xDC72F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DissolveTo"; using Fn = Fn_DissolveTo; };
    ::System::Void DissolveTo(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_DISSOLVETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_DISSOLVETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCharacterOutlineScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetCharacterOutlineScale { static constexpr ::std::uintptr_t rva = 0xDC73140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCharacterOutlineScale"; using Fn = Fn_SetCharacterOutlineScale; };
    ::System::Void SetCharacterOutlineScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_SETCHARACTEROUTLINESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_SETCHARACTEROUTLINESCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xDC73250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDC73380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRefreshMaterials = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRefreshMaterials { static constexpr ::std::uintptr_t rva = 0xDC73480u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnRefreshMaterials"; using Fn = Fn_OnRefreshMaterials; };
    ::System::Void OnRefreshMaterials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_ONREFRESHMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_ONREFRESHMATERIALS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRefreshMaterials() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_LateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateTick { static constexpr ::std::uintptr_t rva = 0xDC73530u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LateTick"; using Fn = Fn_LateTick; };
    ::System::Void LateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_LATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_LATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_DCGFEFBLNJA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DCGFEFBLNJA { static constexpr ::std::uintptr_t rva = 0xDC735B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCGFEFBLNJA"; using Fn = Fn_DCGFEFBLNJA; };
    ::System::Void DCGFEFBLNJA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_DCGFEFBLNJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_DCGFEFBLNJA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCOPCFALGCC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HCOPCFALGCC { static constexpr ::std::uintptr_t rva = 0xDC73600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCOPCFALGCC"; using Fn = Fn_HCOPCFALGCC; };
    ::System::Void HCOPCFALGCC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_HCOPCFALGCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_HCOPCFALGCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFEHCBDCHBG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFEHCBDCHBG { static constexpr ::std::uintptr_t rva = 0xDC73650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFEHCBDCHBG"; using Fn = Fn_CFEHCBDCHBG; };
    ::System::Void CFEHCBDCHBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_CFEHCBDCHBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_CFEHCBDCHBG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DEJKACALGMJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DEJKACALGMJ { static constexpr ::std::uintptr_t rva = 0xDC72AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEJKACALGMJ"; using Fn = Fn_DEJKACALGMJ; };
    ::System::Void DEJKACALGMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_DEJKACALGMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_DEJKACALGMJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MCDCGOMELLG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MCDCGOMELLG { static constexpr ::std::uintptr_t rva = 0xDC72D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCDCGOMELLG"; using Fn = Fn_MCDCGOMELLG; };
    ::System::Boolean MCDCGOMELLG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_MCDCGOMELLG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_MCDCGOMELLG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JFHLODEIGCE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JFHLODEIGCE { static constexpr ::std::uintptr_t rva = 0xDC72BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFHLODEIGCE"; using Fn = Fn_JFHLODEIGCE; };
    ::System::Boolean JFHLODEIGCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_JFHLODEIGCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_JFHLODEIGCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KKFNKPDNEAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KKFNKPDNEAC { static constexpr ::std::uintptr_t rva = 0xDC72950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKFNKPDNEAC"; using Fn = Fn_KKFNKPDNEAC; };
    ::System::Void KKFNKPDNEAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_KKFNKPDNEAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_KKFNKPDNEAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJPGBALPNPJ = ::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJPGBALPNPJ { static constexpr ::std::uintptr_t rva = 0xDC730B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJPGBALPNPJ"; using Fn = Fn_LJPGBALPNPJ; };
    ::System::Collections::IEnumerator* LJPGBALPNPJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_LJPGBALPNPJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_LJPGBALPNPJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentDissolveRate = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentDissolveRate { static constexpr ::std::uintptr_t rva = 0xDC736B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentDissolveRate"; using Fn = Fn_GetCurrentDissolveRate; };
    ::System::Single GetCurrentDissolveRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_GETCURRENTDISSOLVERATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERSHADERPROPERTYTRANSITION_GETCURRENTDISSOLVERATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterShaderPropertyTransition) == 0xB0, "CharacterShaderPropertyTransition size mismatch");
static_assert(offsetof(CharacterShaderPropertyTransition, m_CharPos) == 0x78, "CharacterShaderPropertyTransition.m_CharPos offset mismatch");
static_assert(offsetof(CharacterShaderPropertyTransition, JHKIBNJMJMC) == 0x88, "CharacterShaderPropertyTransition.JHKIBNJMJMC offset mismatch");
static_assert(offsetof(CharacterShaderPropertyTransition, JLDADOGEFDN) == 0x8C, "CharacterShaderPropertyTransition.JLDADOGEFDN offset mismatch");
static_assert(offsetof(CharacterShaderPropertyTransition, PBEBKKALJED) == 0x90, "CharacterShaderPropertyTransition.PBEBKKALJED offset mismatch");
static_assert(offsetof(CharacterShaderPropertyTransition, IJDGGMGGHAB) == 0x98, "CharacterShaderPropertyTransition.IJDGGMGGHAB offset mismatch");
static_assert(offsetof(CharacterShaderPropertyTransition, HMDJGLCAKLJ) == 0xA0, "CharacterShaderPropertyTransition.HMDJGLCAKLJ offset mismatch");
static_assert(offsetof(CharacterShaderPropertyTransition, LHGGJFKEGDA) == 0xA8, "CharacterShaderPropertyTransition.LHGGJFKEGDA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
