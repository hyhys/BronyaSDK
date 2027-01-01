#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_CLIENT_MONSTERHPBARSTYLE_CTOR_OFFSET UNITYSDK_OFFSET(0xECC50F0)
#define RPG_CLIENT_MONSTERHPBARSTYLE_GET_COLORL_OFFSET UNITYSDK_OFFSET(0xECC5040)
#define RPG_CLIENT_MONSTERHPBARSTYLE_SET_COLORL_OFFSET UNITYSDK_OFFSET(0xECC5050)
#define RPG_CLIENT_MONSTERHPBARSTYLE_GET_COLORR_OFFSET UNITYSDK_OFFSET(0xECC5060)
#define RPG_CLIENT_MONSTERHPBARSTYLE_SET_COLORR_OFFSET UNITYSDK_OFFSET(0xECC5070)
#define RPG_CLIENT_MONSTERHPBARSTYLE_GET_ISDAMAGEUPSTYLE_OFFSET UNITYSDK_OFFSET(0xECC5080)
#define RPG_CLIENT_MONSTERHPBARSTYLE_SET_ISDAMAGEUPSTYLE_OFFSET UNITYSDK_OFFSET(0xECC5090)
#define RPG_CLIENT_MONSTERHPBARSTYLE_GET_SHOULDAPPLYMAINCOLOR_OFFSET UNITYSDK_OFFSET(0xECC50A0)
#define RPG_CLIENT_MONSTERHPBARSTYLE_CREATE_OFFSET UNITYSDK_OFFSET(0xECC54C0)
#define RPG_CLIENT_MONSTERHPBARSTYLE_SETGAMEENTITY_OFFSET UNITYSDK_OFFSET(0xECC5590)
#define RPG_CLIENT_MONSTERHPBARSTYLE_SETSUPERARMORBREAK_OFFSET UNITYSDK_OFFSET(0xECC56C0)
#define RPG_CLIENT_MONSTERHPBARSTYLE_SETTOTALPLURALITYNUM_OFFSET UNITYSDK_OFFSET(0xECC5710)
#define RPG_CLIENT_MONSTERHPBARSTYLE_SETNORMALCOLOR_OFFSET UNITYSDK_OFFSET(0xECC5760)
#define RPG_CLIENT_MONSTERHPBARSTYLE_REFRESH_OFFSET UNITYSDK_OFFSET(0xECC55E0)
#define RPG_CLIENT_MONSTERHPBARSTYLE_GETPLURALITYFRONTCOLOR_OFFSET UNITYSDK_OFFSET(0xECC58D0)
#define RPG_CLIENT_MONSTERHPBARSTYLE_GETPLURALITYBACKCOLOR_OFFSET UNITYSDK_OFFSET(0xECC5AD0)
#define RPG_CLIENT_MONSTERHPBARSTYLE_SHOULDUSEINVASIONCOLOR_OFFSET UNITYSDK_OFFSET(0xECC57D0)
#define RPG_CLIENT_MONSTERHPBARSTYLE_ENSURESTAGEINVASIONMODULE_OFFSET UNITYSDK_OFFSET(0xECC5C30)
#define RPG_CLIENT_MONSTERHPBARSTYLE_GETPLURALITYCOLORINDEX_OFFSET UNITYSDK_OFFSET(0xECC5A40)
#define RPG_CLIENT_MONSTERHPBARSTYLE_ENSURECOLORS_OFFSET UNITYSDK_OFFSET(0xECC5140)

namespace RPG::Client {
namespace offsets {
struct MonsterHPBarStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74879u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Entity = 0x10u;
    static constexpr ::std::size_t kField_m_StageInvasionModule = 0x18u;
    static constexpr ::std::size_t kField_m_NormalColorR = 0x20u;
    static constexpr ::std::size_t kField_m_TotalPluralityNum = 0x30u;
    static constexpr ::std::size_t kField_m_IsSuperArmorBreak = 0x34u;
    static constexpr ::std::size_t kField_m_IsDamageUpStyle_k_u_BackingField = 0x35u;
    static constexpr ::std::size_t kField_m_ColorL_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ColorR_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_NormalColorL = 0x58u;
    static constexpr ::std::uint32_t kStatic_s_PluralityRight = 0xC590u;
    static constexpr ::std::uint32_t kStatic_s_PluralityLeft = 0xC598u;
    static constexpr ::std::uint32_t kStatic_s_DamageUpL = 0x4C40u;
    static constexpr ::std::uint32_t kStatic_s_DamageUpR = 0x4C50u;
    static constexpr ::std::uint32_t kStatic_s_ColorsLoaded = 0x4C60u;
    static constexpr ::std::uint32_t kStatic_s_InvasionActivatedR = 0x4C64u;
    static constexpr ::std::uint32_t kStatic_s_LastBarL = 0x4C74u;
    static constexpr ::std::uint32_t kStatic_s_NormalL = 0x4C84u;
    static constexpr ::std::uint32_t kStatic_s_LastBarR = 0x4C94u;
    static constexpr ::std::uint32_t kStatic_s_NormalR = 0x4CA4u;
    static constexpr ::std::uint32_t kStatic_s_InvasionActivatedL = 0x4CB4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECC50F0u;
    static constexpr ::std::uintptr_t kRva_get_ColorL = 0xECC5040u;
    static constexpr ::std::uintptr_t kRva_set_ColorL = 0xECC5050u;
    static constexpr ::std::uintptr_t kRva_get_ColorR = 0xECC5060u;
    static constexpr ::std::uintptr_t kRva_set_ColorR = 0xECC5070u;
    static constexpr ::std::uintptr_t kRva_get_IsDamageUpStyle = 0xECC5080u;
    static constexpr ::std::uintptr_t kRva_set_IsDamageUpStyle = 0xECC5090u;
    static constexpr ::std::uintptr_t kRva_get_ShouldApplyMainColor = 0xECC50A0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xECC54C0u;
    static constexpr ::std::uintptr_t kRva_SetGameEntity = 0xECC5590u;
    static constexpr ::std::uintptr_t kRva_SetSuperArmorBreak = 0xECC56C0u;
    static constexpr ::std::uintptr_t kRva_SetTotalPluralityNum = 0xECC5710u;
    static constexpr ::std::uintptr_t kRva_SetNormalColor = 0xECC5760u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xECC55E0u;
    static constexpr ::std::uintptr_t kRva_GetPluralityFrontColor = 0xECC58D0u;
    static constexpr ::std::uintptr_t kRva_GetPluralityBackColor = 0xECC5AD0u;
    static constexpr ::std::uintptr_t kRva_m_ShouldUseInvasionColor = 0xECC57D0u;
    static constexpr ::std::uintptr_t kRva_m_EnsureStageInvasionModule = 0xECC5C30u;
    static constexpr ::std::uintptr_t kRva_m_GetPluralityColorIndex = 0xECC5A40u;
    static constexpr ::std::uintptr_t kRva_m_EnsureColors = 0xECC5140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterHPBarStyle_TypeDefinitionIndex = 74879u;
#pragma pack(push, 1)
class MonsterHPBarStyle : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* m_Entity; // 0x10
    ::LACLKDPNNLH* m_StageInvasionModule; // 0x18
    ::UnityEngine::Color m_NormalColorR; // 0x20
    ::System::Int32 m_TotalPluralityNum; // 0x30
    ::System::Boolean m_IsSuperArmorBreak; // 0x34
    ::System::Boolean m_IsDamageUpStyle_k_u_BackingField; // 0x35
    ::std::uint8_t _pad_0x36[0x2];
    ::UnityEngine::Color m_ColorL_k_u_BackingField; // 0x38
    ::UnityEngine::Color m_ColorR_k_u_BackingField; // 0x48
    ::UnityEngine::Color m_NormalColorL; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Color>** StaticGet_s_PluralityRight() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Color>**>(::Il2CppClass::GetStaticFieldFromIndex(MonsterHPBarStyle_TypeDefinitionIndex, 0xC590u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Color>** StaticGet_s_PluralityLeft() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Color>**>(::Il2CppClass::GetStaticFieldFromIndex(MonsterHPBarStyle_TypeDefinitionIndex, 0xC598u));
    }
    [[nodiscard]] static ::UnityEngine::Color* StaticGet_s_DamageUpL() noexcept {
        return reinterpret_cast<::UnityEngine::Color*>(::Il2CppClass::GetStaticFieldFromIndex(MonsterHPBarStyle_TypeDefinitionIndex, 0x4C40u));
    }
    [[nodiscard]] static ::UnityEngine::Color* StaticGet_s_DamageUpR() noexcept {
        return reinterpret_cast<::UnityEngine::Color*>(::Il2CppClass::GetStaticFieldFromIndex(MonsterHPBarStyle_TypeDefinitionIndex, 0x4C50u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_ColorsLoaded() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MonsterHPBarStyle_TypeDefinitionIndex, 0x4C60u));
    }
    [[nodiscard]] static ::UnityEngine::Color* StaticGet_s_InvasionActivatedR() noexcept {
        return reinterpret_cast<::UnityEngine::Color*>(::Il2CppClass::GetStaticFieldFromIndex(MonsterHPBarStyle_TypeDefinitionIndex, 0x4C64u));
    }
    [[nodiscard]] static ::UnityEngine::Color* StaticGet_s_LastBarL() noexcept {
        return reinterpret_cast<::UnityEngine::Color*>(::Il2CppClass::GetStaticFieldFromIndex(MonsterHPBarStyle_TypeDefinitionIndex, 0x4C74u));
    }
    [[nodiscard]] static ::UnityEngine::Color* StaticGet_s_NormalL() noexcept {
        return reinterpret_cast<::UnityEngine::Color*>(::Il2CppClass::GetStaticFieldFromIndex(MonsterHPBarStyle_TypeDefinitionIndex, 0x4C84u));
    }
    [[nodiscard]] static ::UnityEngine::Color* StaticGet_s_LastBarR() noexcept {
        return reinterpret_cast<::UnityEngine::Color*>(::Il2CppClass::GetStaticFieldFromIndex(MonsterHPBarStyle_TypeDefinitionIndex, 0x4C94u));
    }
    [[nodiscard]] static ::UnityEngine::Color* StaticGet_s_NormalR() noexcept {
        return reinterpret_cast<::UnityEngine::Color*>(::Il2CppClass::GetStaticFieldFromIndex(MonsterHPBarStyle_TypeDefinitionIndex, 0x4CA4u));
    }
    [[nodiscard]] static ::UnityEngine::Color* StaticGet_s_InvasionActivatedL() noexcept {
        return reinterpret_cast<::UnityEngine::Color*>(::Il2CppClass::GetStaticFieldFromIndex(MonsterHPBarStyle_TypeDefinitionIndex, 0x4CB4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECC50F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERHPBARSTYLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERHPBARSTYLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ColorL = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_ColorL { static constexpr ::std::uintptr_t rva = 0xECC5040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ColorL"; using Fn = Fn_get_ColorL; };
    ::UnityEngine::Color get_ColorL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERHPBARSTYLE_GET_COLORL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERHPBARSTYLE_GET_COLORL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ColorL = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_ColorL { static constexpr ::std::uintptr_t rva = 0xECC5050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ColorL"; using Fn = Fn_set_ColorL; };
    ::System::Void set_ColorL(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERHPBARSTYLE_SET_COLORL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERHPBARSTYLE_SET_COLORL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ColorR = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_ColorR { static constexpr ::std::uintptr_t rva = 0xECC5060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ColorR"; using Fn = Fn_get_ColorR; };
    ::UnityEngine::Color get_ColorR(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERHPBARSTYLE_GET_COLORR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERHPBARSTYLE_GET_COLORR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ColorR = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_ColorR { static constexpr ::std::uintptr_t rva = 0xECC5070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ColorR"; using Fn = Fn_set_ColorR; };
    ::System::Void set_ColorR(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERHPBARSTYLE_SET_COLORR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERHPBARSTYLE_SET_COLORR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDamageUpStyle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDamageUpStyle { static constexpr ::std::uintptr_t rva = 0xECC5080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDamageUpStyle"; using Fn = Fn_get_IsDamageUpStyle; };
    ::System::Boolean get_IsDamageUpStyle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERHPBARSTYLE_GET_ISDAMAGEUPSTYLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERHPBARSTYLE_GET_ISDAMAGEUPSTYLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDamageUpStyle = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDamageUpStyle { static constexpr ::std::uintptr_t rva = 0xECC5090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDamageUpStyle"; using Fn = Fn_set_IsDamageUpStyle; };
    ::System::Void set_IsDamageUpStyle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERHPBARSTYLE_SET_ISDAMAGEUPSTYLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERHPBARSTYLE_SET_ISDAMAGEUPSTYLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShouldApplyMainColor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldApplyMainColor { static constexpr ::std::uintptr_t rva = 0xECC50A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldApplyMainColor"; using Fn = Fn_get_ShouldApplyMainColor; };
    ::System::Boolean get_ShouldApplyMainColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERHPBARSTYLE_GET_SHOULDAPPLYMAINCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERHPBARSTYLE_GET_SHOULDAPPLYMAINCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MonsterHPBarStyle* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xECC54C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MonsterHPBarStyle* Create(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERHPBARSTYLE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonsterHPBarStyle* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERHPBARSTYLE_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetGameEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_SetGameEntity { static constexpr ::std::uintptr_t rva = 0xECC5590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGameEntity"; using Fn = Fn_SetGameEntity; };
    ::System::Void SetGameEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERHPBARSTYLE_SETGAMEENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERHPBARSTYLE_SETGAMEENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSuperArmorBreak = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSuperArmorBreak { static constexpr ::std::uintptr_t rva = 0xECC56C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSuperArmorBreak"; using Fn = Fn_SetSuperArmorBreak; };
    ::System::Void SetSuperArmorBreak(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERHPBARSTYLE_SETSUPERARMORBREAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERHPBARSTYLE_SETSUPERARMORBREAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTotalPluralityNum = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetTotalPluralityNum { static constexpr ::std::uintptr_t rva = 0xECC5710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTotalPluralityNum"; using Fn = Fn_SetTotalPluralityNum; };
    ::System::Void SetTotalPluralityNum(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERHPBARSTYLE_SETTOTALPLURALITYNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERHPBARSTYLE_SETTOTALPLURALITYNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetNormalColor = ::System::Void (*)(void*, ::UnityEngine::Color, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_SetNormalColor { static constexpr ::std::uintptr_t rva = 0xECC5760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNormalColor"; using Fn = Fn_SetNormalColor; };
    ::System::Void SetNormalColor(::UnityEngine::Color a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERHPBARSTYLE_SETNORMALCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERHPBARSTYLE_SETNORMALCOLOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xECC55E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERHPBARSTYLE_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERHPBARSTYLE_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPluralityFrontColor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Color*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_GetPluralityFrontColor { static constexpr ::std::uintptr_t rva = 0xECC58D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPluralityFrontColor"; using Fn = Fn_GetPluralityFrontColor; };
    ::System::Void GetPluralityFrontColor(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Color* a3, ::UnityEngine::Color* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERHPBARSTYLE_GETPLURALITYFRONTCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Color*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERHPBARSTYLE_GETPLURALITYFRONTCOLOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetPluralityBackColor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Color*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_GetPluralityBackColor { static constexpr ::std::uintptr_t rva = 0xECC5AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPluralityBackColor"; using Fn = Fn_GetPluralityBackColor; };
    ::System::Void GetPluralityBackColor(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Color* a3, ::UnityEngine::Color* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERHPBARSTYLE_GETPLURALITYBACKCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Color*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERHPBARSTYLE_GETPLURALITYBACKCOLOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_ShouldUseInvasionColor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShouldUseInvasionColor { static constexpr ::std::uintptr_t rva = 0xECC57D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShouldUseInvasionColor"; using Fn = Fn_m_ShouldUseInvasionColor; };
    ::System::Boolean m_ShouldUseInvasionColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERHPBARSTYLE_SHOULDUSEINVASIONCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERHPBARSTYLE_SHOULDUSEINVASIONCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnsureStageInvasionModule = ::LACLKDPNNLH* (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnsureStageInvasionModule { static constexpr ::std::uintptr_t rva = 0xECC5C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureStageInvasionModule"; using Fn = Fn_m_EnsureStageInvasionModule; };
    ::LACLKDPNNLH* m_EnsureStageInvasionModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERHPBARSTYLE_ENSURESTAGEINVASIONMODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LACLKDPNNLH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERHPBARSTYLE_ENSURESTAGEINVASIONMODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetPluralityColorIndex = ::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetPluralityColorIndex { static constexpr ::std::uintptr_t rva = 0xECC5A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPluralityColorIndex"; using Fn = Fn_m_GetPluralityColorIndex; };
    static ::System::Int32 m_GetPluralityColorIndex(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERHPBARSTYLE_GETPLURALITYCOLORINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERHPBARSTYLE_GETPLURALITYCOLORINDEX_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_EnsureColors = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_EnsureColors { static constexpr ::std::uintptr_t rva = 0xECC5140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureColors"; using Fn = Fn_m_EnsureColors; };
    static ::System::Void m_EnsureColors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERHPBARSTYLE_ENSURECOLORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERHPBARSTYLE_ENSURECOLORS_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterHPBarStyle) == 0x68, "MonsterHPBarStyle size mismatch");
static_assert(offsetof(MonsterHPBarStyle, m_Entity) == 0x10, "MonsterHPBarStyle.m_Entity offset mismatch");
static_assert(offsetof(MonsterHPBarStyle, m_StageInvasionModule) == 0x18, "MonsterHPBarStyle.m_StageInvasionModule offset mismatch");
static_assert(offsetof(MonsterHPBarStyle, m_NormalColorR) == 0x20, "MonsterHPBarStyle.m_NormalColorR offset mismatch");
static_assert(offsetof(MonsterHPBarStyle, m_TotalPluralityNum) == 0x30, "MonsterHPBarStyle.m_TotalPluralityNum offset mismatch");
static_assert(offsetof(MonsterHPBarStyle, m_IsSuperArmorBreak) == 0x34, "MonsterHPBarStyle.m_IsSuperArmorBreak offset mismatch");
static_assert(offsetof(MonsterHPBarStyle, m_IsDamageUpStyle_k_u_BackingField) == 0x35, "MonsterHPBarStyle.m_IsDamageUpStyle_k_u_BackingField offset mismatch");
static_assert(offsetof(MonsterHPBarStyle, m_ColorL_k_u_BackingField) == 0x38, "MonsterHPBarStyle.m_ColorL_k_u_BackingField offset mismatch");
static_assert(offsetof(MonsterHPBarStyle, m_ColorR_k_u_BackingField) == 0x48, "MonsterHPBarStyle.m_ColorR_k_u_BackingField offset mismatch");
static_assert(offsetof(MonsterHPBarStyle, m_NormalColorL) == 0x58, "MonsterHPBarStyle.m_NormalColorL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
