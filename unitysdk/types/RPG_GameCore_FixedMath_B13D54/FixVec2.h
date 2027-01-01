#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_GAMECORE_FIXVEC2_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)
#define RPG_GAMECORE_FIXVEC2_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FDB0660)
#define RPG_GAMECORE_FIXVEC2_GET_X0Y_OFFSET UNITYSDK_OFFSET(0x3EDEB50)
#define RPG_GAMECORE_FIXVEC2_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x3EDEB70)
#define RPG_GAMECORE_FIXVEC2_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x3EDEBF0)
#define RPG_GAMECORE_FIXVEC2_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0x15A90)
#define RPG_GAMECORE_FIXVEC2_HAIHHFOPBLN_OFFSET UNITYSDK_OFFSET(0x1FDADFB0)
#define RPG_GAMECORE_FIXVEC2_JODKCCOIGIG_OFFSET UNITYSDK_OFFSET(0x1FDAE150)
#define RPG_GAMECORE_FIXVEC2_MILHBHLECKI_OFFSET UNITYSDK_OFFSET(0x1FDAE1D0)
#define RPG_GAMECORE_FIXVEC2_NEMDKBKDFDN_OFFSET UNITYSDK_OFFSET(0x1FDAE3B0)
#define RPG_GAMECORE_FIXVEC2_NEMDKBKDFDN_OFFSET_2 UNITYSDK_OFFSET(0x3EDEC70)
#define RPG_GAMECORE_FIXVEC2_BCGLIELBIAP_OFFSET UNITYSDK_OFFSET(0x3EDECB0)
#define RPG_GAMECORE_FIXVEC2_GET_NORMALIZED_OFFSET UNITYSDK_OFFSET(0x3EDEDC0)
#define RPG_GAMECORE_FIXVEC2_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EDEED0)
#define RPG_GAMECORE_FIXVEC2_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EDEFD0)
#define RPG_GAMECORE_FIXVEC2_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EDF050)
#define RPG_GAMECORE_FIXVEC2_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EDE780)
#define RPG_GAMECORE_FIXVEC2_FGMJMGDIEGO_OFFSET UNITYSDK_OFFSET(0x1FDAEA80)
#define RPG_GAMECORE_FIXVEC2_MBFCNBGLODP_OFFSET UNITYSDK_OFFSET(0x1FDAEB20)
#define RPG_GAMECORE_FIXVEC2_MLKPOHLOJKI_OFFSET UNITYSDK_OFFSET(0x1FDAEC00)
#define RPG_GAMECORE_FIXVEC2_NBGGOIFJODO_OFFSET UNITYSDK_OFFSET(0x1FDAEC40)
#define RPG_GAMECORE_FIXVEC2_NBGGOIFJODO_OFFSET_2 UNITYSDK_OFFSET(0x1FDAEC80)
#define RPG_GAMECORE_FIXVEC2_NBGGOIFJODO_OFFSET_3 UNITYSDK_OFFSET(0x1FDAED60)
#define RPG_GAMECORE_FIXVEC2_GET_MAGNITUDE_OFFSET UNITYSDK_OFFSET(0x3EDF1A0)
#define RPG_GAMECORE_FIXVEC2_GET_SQRMAGNITUDE_OFFSET UNITYSDK_OFFSET(0x3EDF1E0)
#define RPG_GAMECORE_FIXVEC2_CONJAMJKHBI_OFFSET UNITYSDK_OFFSET(0x1FDAEFF0)
#define RPG_GAMECORE_FIXVEC2_GIBCJEJNJME_OFFSET UNITYSDK_OFFSET(0x1FDAF1D0)
#define RPG_GAMECORE_FIXVEC2_BJOCBPFKJDP_OFFSET UNITYSDK_OFFSET(0x1FDAF400)
#define RPG_GAMECORE_FIXVEC2_GMBBFMMLPND_OFFSET UNITYSDK_OFFSET(0x1FDAF460)
#define RPG_GAMECORE_FIXVEC2_LOCJDHDDKCE_OFFSET UNITYSDK_OFFSET(0x1FDAF590)
#define RPG_GAMECORE_FIXVEC2_LOCJDHDDKCE_OFFSET_2 UNITYSDK_OFFSET(0x3EDF1E0)
#define RPG_GAMECORE_FIXVEC2_EFNAJMADAHM_OFFSET UNITYSDK_OFFSET(0x1FDAF610)
#define RPG_GAMECORE_FIXVEC2_NKAACMGNNPK_OFFSET UNITYSDK_OFFSET(0x1FDAF7B0)
#define RPG_GAMECORE_FIXVEC2_HOMEIJOHICM_OFFSET UNITYSDK_OFFSET(0x1FDAF950)
#define RPG_GAMECORE_FIXVEC2_HOMEIJOHICM_OFFSET_2 UNITYSDK_OFFSET(0x3EDF220)
#define RPG_GAMECORE_FIXVEC2_LCDGJHGKEGG_OFFSET UNITYSDK_OFFSET(0x3EDF2B0)
#define RPG_GAMECORE_FIXVEC2_JOLINMBCBOI_OFFSET UNITYSDK_OFFSET(0x1FDAFB00)
#define RPG_GAMECORE_FIXVEC2_BFNHBKNCGJF_OFFSET UNITYSDK_OFFSET(0x1FDAFB70)
#define RPG_GAMECORE_FIXVEC2_DICDJJOJKGF_OFFSET UNITYSDK_OFFSET(0x1FDAFBD0)
#define RPG_GAMECORE_FIXVEC2_ALJJDGONFDD_OFFSET UNITYSDK_OFFSET(0x1FDAFC70)
#define RPG_GAMECORE_FIXVEC2_GIAOOPPHODF_OFFSET UNITYSDK_OFFSET(0x1FDAFCC0)
#define RPG_GAMECORE_FIXVEC2_EBLLCHBCJGG_OFFSET UNITYSDK_OFFSET(0x1FDAFD10)
#define RPG_GAMECORE_FIXVEC2_CJIGHOGJGHJ_OFFSET UNITYSDK_OFFSET(0x1FDAFD60)
#define RPG_GAMECORE_FIXVEC2_KKNANAIFIOM_OFFSET UNITYSDK_OFFSET(0x1FDAFDB0)
#define RPG_GAMECORE_FIXVEC2_EBLLCHBCJGG_OFFSET_2 UNITYSDK_OFFSET(0x1FDAFF20)
#define RPG_GAMECORE_FIXVEC2_EBLLCHBCJGG_OFFSET_3 UNITYSDK_OFFSET(0x1FDAFF60)
#define RPG_GAMECORE_FIXVEC2_CJIGHOGJGHJ_OFFSET_2 UNITYSDK_OFFSET(0x1FDAFFA0)
#define RPG_GAMECORE_FIXVEC2_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1FDAFFE0)
#define RPG_GAMECORE_FIXVEC2_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1FDB0140)
#define RPG_GAMECORE_FIXVEC2_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1FDB0270)
#define RPG_GAMECORE_FIXVEC2_GET_ZERO_OFFSET UNITYSDK_OFFSET(0x1FDB0280)
#define RPG_GAMECORE_FIXVEC2_GET_ONE_OFFSET UNITYSDK_OFFSET(0x1FDB0290)
#define RPG_GAMECORE_FIXVEC2_GET_UP_OFFSET UNITYSDK_OFFSET(0x1FDB02A0)
#define RPG_GAMECORE_FIXVEC2_GET_DOWN_OFFSET UNITYSDK_OFFSET(0x1FDB02B0)
#define RPG_GAMECORE_FIXVEC2_GET_LEFT_OFFSET UNITYSDK_OFFSET(0x1FDB02C0)
#define RPG_GAMECORE_FIXVEC2_GET_RIGHT_OFFSET UNITYSDK_OFFSET(0x1FDB02D0)
#define RPG_GAMECORE_FIXVEC2_BBNJCKPKPDN_OFFSET_2 UNITYSDK_OFFSET(0x1FDB02E0)
#define RPG_GAMECORE_FIXVEC2_BIIMDAFMJNF_OFFSET UNITYSDK_OFFSET(0x1FDB0340)
#define RPG_GAMECORE_FIXVEC2_BBNJCKPKPDN_OFFSET_3 UNITYSDK_OFFSET(0x1FDB04A0)
#define RPG_GAMECORE_FIXVEC2_BIIMDAFMJNF_OFFSET_2 UNITYSDK_OFFSET(0x1FDB0500)

namespace RPG::GameCore {
namespace offsets {
struct FixVec2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10081u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x = 0x0u;
    static constexpr ::std::size_t kField_y = 0x8u;
    static constexpr ::std::uint32_t kStatic_zeroVector = 0x71A0u;
    static constexpr ::std::uint32_t kStatic_oneVector = 0x71B0u;
    static constexpr ::std::uint32_t kStatic_leftVector = 0x71C0u;
    static constexpr ::std::uint32_t kStatic_downVector = 0x71D0u;
    static constexpr ::std::uint32_t kStatic_upVector = 0x71E0u;
    static constexpr ::std::uint32_t kStatic_EpsilonNormalSqrt = 0x71F0u;
    static constexpr ::std::uint32_t kStatic_rightVector = 0x71F8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15A90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FDB0660u;
    static constexpr ::std::uintptr_t kRva_get_x0y = 0x3EDEB50u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x3EDEB70u;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x3EDEBF0u;
    static constexpr ::std::uintptr_t kRva_DADCFBHGLOH = 0x15A90u;
    static constexpr ::std::uintptr_t kRva_HAIHHFOPBLN = 0x1FDADFB0u;
    static constexpr ::std::uintptr_t kRva_JODKCCOIGIG = 0x1FDAE150u;
    static constexpr ::std::uintptr_t kRva_MILHBHLECKI = 0x1FDAE1D0u;
    static constexpr ::std::uintptr_t kRva_NEMDKBKDFDN = 0x1FDAE3B0u;
    static constexpr ::std::uintptr_t kRva_NEMDKBKDFDN_2 = 0x3EDEC70u;
    static constexpr ::std::uintptr_t kRva_BCGLIELBIAP = 0x3EDECB0u;
    static constexpr ::std::uintptr_t kRva_get_normalized = 0x3EDEDC0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EDEED0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EDEFD0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EDF050u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EDE780u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_FGMJMGDIEGO = 0x1FDAEA80u;
    static constexpr ::std::uintptr_t kRva_MBFCNBGLODP = 0x1FDAEB20u;
    static constexpr ::std::uintptr_t kRva_MLKPOHLOJKI = 0x1FDAEC00u;
    static constexpr ::std::uintptr_t kRva_NBGGOIFJODO = 0x1FDAEC40u;
    static constexpr ::std::uintptr_t kRva_NBGGOIFJODO_2 = 0x1FDAEC80u;
    static constexpr ::std::uintptr_t kRva_NBGGOIFJODO_3 = 0x1FDAED60u;
    static constexpr ::std::uintptr_t kRva_get_magnitude = 0x3EDF1A0u;
    static constexpr ::std::uintptr_t kRva_get_sqrMagnitude = 0x3EDF1E0u;
    static constexpr ::std::uintptr_t kRva_CONJAMJKHBI = 0x1FDAEFF0u;
    static constexpr ::std::uintptr_t kRva_GIBCJEJNJME = 0x1FDAF1D0u;
    static constexpr ::std::uintptr_t kRva_BJOCBPFKJDP = 0x1FDAF400u;
    static constexpr ::std::uintptr_t kRva_GMBBFMMLPND = 0x1FDAF460u;
    static constexpr ::std::uintptr_t kRva_LOCJDHDDKCE = 0x1FDAF590u;
    static constexpr ::std::uintptr_t kRva_LOCJDHDDKCE_2 = 0x3EDF1E0u;
    static constexpr ::std::uintptr_t kRva_EFNAJMADAHM = 0x1FDAF610u;
    static constexpr ::std::uintptr_t kRva_NKAACMGNNPK = 0x1FDAF7B0u;
    static constexpr ::std::uintptr_t kRva_HOMEIJOHICM = 0x1FDAF950u;
    static constexpr ::std::uintptr_t kRva_HOMEIJOHICM_2 = 0x3EDF220u;
    static constexpr ::std::uintptr_t kRva_LCDGJHGKEGG = 0x3EDF2B0u;
    static constexpr ::std::uintptr_t kRva_JOLINMBCBOI = 0x1FDAFB00u;
    static constexpr ::std::uintptr_t kRva_BFNHBKNCGJF = 0x1FDAFB70u;
    static constexpr ::std::uintptr_t kRva_DICDJJOJKGF = 0x1FDAFBD0u;
    static constexpr ::std::uintptr_t kRva_ALJJDGONFDD = 0x1FDAFC70u;
    static constexpr ::std::uintptr_t kRva_GIAOOPPHODF = 0x1FDAFCC0u;
    static constexpr ::std::uintptr_t kRva_EBLLCHBCJGG = 0x1FDAFD10u;
    static constexpr ::std::uintptr_t kRva_CJIGHOGJGHJ = 0x1FDAFD60u;
    static constexpr ::std::uintptr_t kRva_KKNANAIFIOM = 0x1FDAFDB0u;
    static constexpr ::std::uintptr_t kRva_EBLLCHBCJGG_2 = 0x1FDAFF20u;
    static constexpr ::std::uintptr_t kRva_EBLLCHBCJGG_3 = 0x1FDAFF60u;
    static constexpr ::std::uintptr_t kRva_CJIGHOGJGHJ_2 = 0x1FDAFFA0u;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1FDAFFE0u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1FDB0140u;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x1FDB0270u;
    static constexpr ::std::uintptr_t kRva_get_zero = 0x1FDB0280u;
    static constexpr ::std::uintptr_t kRva_get_one = 0x1FDB0290u;
    static constexpr ::std::uintptr_t kRva_get_up = 0x1FDB02A0u;
    static constexpr ::std::uintptr_t kRva_get_down = 0x1FDB02B0u;
    static constexpr ::std::uintptr_t kRva_get_left = 0x1FDB02C0u;
    static constexpr ::std::uintptr_t kRva_get_right = 0x1FDB02D0u;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN_2 = 0x1FDB02E0u;
    static constexpr ::std::uintptr_t kRva_BIIMDAFMJNF = 0x1FDB0340u;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN_3 = 0x1FDB04A0u;
    static constexpr ::std::uintptr_t kRva_BIIMDAFMJNF_2 = 0x1FDB0500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FixVec2_TypeDefinitionIndex = 10081u;
#pragma pack(push, 1)
struct FixVec2 {
    ::RPG::GameCore::FixPoint x; // 0x0
    ::RPG::GameCore::FixPoint y; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::FixVec2* StaticGet_zeroVector() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixVec2*>(::Il2CppClass::GetStaticFieldFromIndex(FixVec2_TypeDefinitionIndex, 0x71A0u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixVec2* StaticGet_oneVector() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixVec2*>(::Il2CppClass::GetStaticFieldFromIndex(FixVec2_TypeDefinitionIndex, 0x71B0u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixVec2* StaticGet_leftVector() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixVec2*>(::Il2CppClass::GetStaticFieldFromIndex(FixVec2_TypeDefinitionIndex, 0x71C0u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixVec2* StaticGet_downVector() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixVec2*>(::Il2CppClass::GetStaticFieldFromIndex(FixVec2_TypeDefinitionIndex, 0x71D0u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixVec2* StaticGet_upVector() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixVec2*>(::Il2CppClass::GetStaticFieldFromIndex(FixVec2_TypeDefinitionIndex, 0x71E0u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixPoint* StaticGet_EpsilonNormalSqrt() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixPoint*>(::Il2CppClass::GetStaticFieldFromIndex(FixVec2_TypeDefinitionIndex, 0x71F0u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixVec2* StaticGet_rightVector() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixVec2*>(::Il2CppClass::GetStaticFieldFromIndex(FixVec2_TypeDefinitionIndex, 0x71F8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FDB0660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    struct Hook_get_x0y { static constexpr ::std::uintptr_t rva = 0x3EDEB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_x0y"; };
    template <typename _SdkRet = ::RPG::GameCore::FixVec3>
    _SdkRet get_x0y(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_GET_X0Y_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_GET_X0Y_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Item = ::RPG::GameCore::FixPoint (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x3EDEB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::RPG::GameCore::FixPoint get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_GET_ITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x3EDEBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::System::Int32 a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DADCFBHGLOH = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_DADCFBHGLOH { static constexpr ::std::uintptr_t rva = 0x15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DADCFBHGLOH"; using Fn = Fn_DADCFBHGLOH; };
    ::System::Void DADCFBHGLOH(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_DADCFBHGLOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_DADCFBHGLOH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HAIHHFOPBLN = ::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_HAIHHFOPBLN { static constexpr ::std::uintptr_t rva = 0x1FDADFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAIHHFOPBLN"; using Fn = Fn_HAIHHFOPBLN; };
    static ::RPG::GameCore::FixVec2 HAIHHFOPBLN(::RPG::GameCore::FixVec2 a1, ::RPG::GameCore::FixVec2 a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_HAIHHFOPBLN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_HAIHHFOPBLN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JODKCCOIGIG = ::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_JODKCCOIGIG { static constexpr ::std::uintptr_t rva = 0x1FDAE150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JODKCCOIGIG"; using Fn = Fn_JODKCCOIGIG; };
    static ::RPG::GameCore::FixVec2 JODKCCOIGIG(::RPG::GameCore::FixVec2 a1, ::RPG::GameCore::FixVec2 a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_JODKCCOIGIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_JODKCCOIGIG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MILHBHLECKI = ::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_MILHBHLECKI { static constexpr ::std::uintptr_t rva = 0x1FDAE1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MILHBHLECKI"; using Fn = Fn_MILHBHLECKI; };
    static ::RPG::GameCore::FixVec2 MILHBHLECKI(::RPG::GameCore::FixVec2 a1, ::RPG::GameCore::FixVec2 a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_MILHBHLECKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_MILHBHLECKI_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NEMDKBKDFDN = ::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, const ::MethodInfo*);
    struct Hook_NEMDKBKDFDN { static constexpr ::std::uintptr_t rva = 0x1FDAE3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEMDKBKDFDN"; using Fn = Fn_NEMDKBKDFDN; };
    static ::RPG::GameCore::FixVec2 NEMDKBKDFDN(::RPG::GameCore::FixVec2 a1, ::RPG::GameCore::FixVec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_NEMDKBKDFDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_NEMDKBKDFDN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NEMDKBKDFDN_2 = ::System::Void (*)(void*, ::RPG::GameCore::FixVec2, const ::MethodInfo*);
    struct Hook_NEMDKBKDFDN_2 { static constexpr ::std::uintptr_t rva = 0x3EDEC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEMDKBKDFDN"; using Fn = Fn_NEMDKBKDFDN_2; };
    ::System::Void NEMDKBKDFDN_2(::RPG::GameCore::FixVec2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_NEMDKBKDFDN_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_NEMDKBKDFDN_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCGLIELBIAP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCGLIELBIAP { static constexpr ::std::uintptr_t rva = 0x3EDECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCGLIELBIAP"; using Fn = Fn_BCGLIELBIAP; };
    ::System::Void BCGLIELBIAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_BCGLIELBIAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_BCGLIELBIAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_normalized = ::RPG::GameCore::FixVec2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_normalized { static constexpr ::std::uintptr_t rva = 0x3EDEDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_normalized"; using Fn = Fn_get_normalized; };
    ::RPG::GameCore::FixVec2 get_normalized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_GET_NORMALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_GET_NORMALIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EDEED0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EDEFD0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EDF050u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::RPG::GameCore::FixVec2, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EDE780u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::RPG::GameCore::FixVec2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::FixVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::RPG::GameCore::FixVec2 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_FGMJMGDIEGO = ::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, const ::MethodInfo*);
    struct Hook_FGMJMGDIEGO { static constexpr ::std::uintptr_t rva = 0x1FDAEA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGMJMGDIEGO"; using Fn = Fn_FGMJMGDIEGO; };
    static ::RPG::GameCore::FixVec2 FGMJMGDIEGO(::RPG::GameCore::FixVec2 a1, ::RPG::GameCore::FixVec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_FGMJMGDIEGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_FGMJMGDIEGO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MBFCNBGLODP = ::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixVec2, const ::MethodInfo*);
    struct Hook_MBFCNBGLODP { static constexpr ::std::uintptr_t rva = 0x1FDAEB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBFCNBGLODP"; using Fn = Fn_MBFCNBGLODP; };
    static ::RPG::GameCore::FixVec2 MBFCNBGLODP(::RPG::GameCore::FixVec2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_MBFCNBGLODP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_MBFCNBGLODP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MLKPOHLOJKI = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, const ::MethodInfo*);
    struct Hook_MLKPOHLOJKI { static constexpr ::std::uintptr_t rva = 0x1FDAEC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLKPOHLOJKI"; using Fn = Fn_MLKPOHLOJKI; };
    static ::RPG::GameCore::FixPoint MLKPOHLOJKI(::RPG::GameCore::FixVec2 a1, ::RPG::GameCore::FixVec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_MLKPOHLOJKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_MLKPOHLOJKI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NBGGOIFJODO = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, const ::MethodInfo*);
    struct Hook_NBGGOIFJODO { static constexpr ::std::uintptr_t rva = 0x1FDAEC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBGGOIFJODO"; using Fn = Fn_NBGGOIFJODO; };
    static ::RPG::GameCore::FixPoint NBGGOIFJODO(::RPG::GameCore::FixVec2 a1, ::RPG::GameCore::FixVec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_NBGGOIFJODO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_NBGGOIFJODO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NBGGOIFJODO_2 = ::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixVec2, const ::MethodInfo*);
    struct Hook_NBGGOIFJODO_2 { static constexpr ::std::uintptr_t rva = 0x1FDAEC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBGGOIFJODO"; using Fn = Fn_NBGGOIFJODO_2; };
    static ::RPG::GameCore::FixVec2 NBGGOIFJODO_2(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixVec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_NBGGOIFJODO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_NBGGOIFJODO_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NBGGOIFJODO_3 = ::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_NBGGOIFJODO_3 { static constexpr ::std::uintptr_t rva = 0x1FDAED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBGGOIFJODO"; using Fn = Fn_NBGGOIFJODO_3; };
    static ::RPG::GameCore::FixVec2 NBGGOIFJODO_3(::RPG::GameCore::FixVec2 a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_NBGGOIFJODO_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_NBGGOIFJODO_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_magnitude = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_magnitude { static constexpr ::std::uintptr_t rva = 0x3EDF1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_magnitude"; using Fn = Fn_get_magnitude; };
    ::RPG::GameCore::FixPoint get_magnitude(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_GET_MAGNITUDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_GET_MAGNITUDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_sqrMagnitude = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_sqrMagnitude { static constexpr ::std::uintptr_t rva = 0x3EDF1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sqrMagnitude"; using Fn = Fn_get_sqrMagnitude; };
    ::RPG::GameCore::FixPoint get_sqrMagnitude(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_GET_SQRMAGNITUDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_GET_SQRMAGNITUDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CONJAMJKHBI = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, const ::MethodInfo*);
    struct Hook_CONJAMJKHBI { static constexpr ::std::uintptr_t rva = 0x1FDAEFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CONJAMJKHBI"; using Fn = Fn_CONJAMJKHBI; };
    static ::RPG::GameCore::FixPoint CONJAMJKHBI(::RPG::GameCore::FixVec2 a1, ::RPG::GameCore::FixVec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_CONJAMJKHBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_CONJAMJKHBI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GIBCJEJNJME = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, const ::MethodInfo*);
    struct Hook_GIBCJEJNJME { static constexpr ::std::uintptr_t rva = 0x1FDAF1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIBCJEJNJME"; using Fn = Fn_GIBCJEJNJME; };
    static ::RPG::GameCore::FixPoint GIBCJEJNJME(::RPG::GameCore::FixVec2 a1, ::RPG::GameCore::FixVec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_GIBCJEJNJME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_GIBCJEJNJME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BJOCBPFKJDP = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, const ::MethodInfo*);
    struct Hook_BJOCBPFKJDP { static constexpr ::std::uintptr_t rva = 0x1FDAF400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJOCBPFKJDP"; using Fn = Fn_BJOCBPFKJDP; };
    static ::RPG::GameCore::FixPoint BJOCBPFKJDP(::RPG::GameCore::FixVec2 a1, ::RPG::GameCore::FixVec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_BJOCBPFKJDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_BJOCBPFKJDP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GMBBFMMLPND = ::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_GMBBFMMLPND { static constexpr ::std::uintptr_t rva = 0x1FDAF460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMBBFMMLPND"; using Fn = Fn_GMBBFMMLPND; };
    static ::RPG::GameCore::FixVec2 GMBBFMMLPND(::RPG::GameCore::FixVec2 a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_GMBBFMMLPND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_GMBBFMMLPND_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LOCJDHDDKCE = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixVec2, const ::MethodInfo*);
    struct Hook_LOCJDHDDKCE { static constexpr ::std::uintptr_t rva = 0x1FDAF590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOCJDHDDKCE"; using Fn = Fn_LOCJDHDDKCE; };
    static ::RPG::GameCore::FixPoint LOCJDHDDKCE(::RPG::GameCore::FixVec2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_LOCJDHDDKCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_LOCJDHDDKCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LOCJDHDDKCE_2 = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_LOCJDHDDKCE_2 { static constexpr ::std::uintptr_t rva = 0x3EDF1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOCJDHDDKCE"; using Fn = Fn_LOCJDHDDKCE_2; };
    ::RPG::GameCore::FixPoint LOCJDHDDKCE_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_LOCJDHDDKCE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_LOCJDHDDKCE_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EFNAJMADAHM = ::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, const ::MethodInfo*);
    struct Hook_EFNAJMADAHM { static constexpr ::std::uintptr_t rva = 0x1FDAF610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFNAJMADAHM"; using Fn = Fn_EFNAJMADAHM; };
    static ::RPG::GameCore::FixVec2 EFNAJMADAHM(::RPG::GameCore::FixVec2 a1, ::RPG::GameCore::FixVec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_EFNAJMADAHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_EFNAJMADAHM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NKAACMGNNPK = ::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, const ::MethodInfo*);
    struct Hook_NKAACMGNNPK { static constexpr ::std::uintptr_t rva = 0x1FDAF7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKAACMGNNPK"; using Fn = Fn_NKAACMGNNPK; };
    static ::RPG::GameCore::FixVec2 NKAACMGNNPK(::RPG::GameCore::FixVec2 a1, ::RPG::GameCore::FixVec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_NKAACMGNNPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_NKAACMGNNPK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HOMEIJOHICM = ::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, const ::MethodInfo*);
    struct Hook_HOMEIJOHICM { static constexpr ::std::uintptr_t rva = 0x1FDAF950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOMEIJOHICM"; using Fn = Fn_HOMEIJOHICM; };
    static ::RPG::GameCore::FixVec2 HOMEIJOHICM(::RPG::GameCore::FixVec2 a1, ::RPG::GameCore::FixVec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_HOMEIJOHICM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_HOMEIJOHICM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HOMEIJOHICM_2 = ::RPG::GameCore::FixVec2 (*)(void*, ::RPG::GameCore::FixVec2, const ::MethodInfo*);
    struct Hook_HOMEIJOHICM_2 { static constexpr ::std::uintptr_t rva = 0x3EDF220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOMEIJOHICM"; using Fn = Fn_HOMEIJOHICM_2; };
    ::RPG::GameCore::FixVec2 HOMEIJOHICM_2(::RPG::GameCore::FixVec2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_HOMEIJOHICM_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(void*, ::RPG::GameCore::FixVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_HOMEIJOHICM_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCDGJHGKEGG = ::RPG::GameCore::FixVec2 (*)(void*, ::RPG::GameCore::FixVec2, const ::MethodInfo*);
    struct Hook_LCDGJHGKEGG { static constexpr ::std::uintptr_t rva = 0x3EDF2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCDGJHGKEGG"; using Fn = Fn_LCDGJHGKEGG; };
    ::RPG::GameCore::FixVec2 LCDGJHGKEGG(::RPG::GameCore::FixVec2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_LCDGJHGKEGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(void*, ::RPG::GameCore::FixVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_LCDGJHGKEGG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JOLINMBCBOI = ::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_JOLINMBCBOI { static constexpr ::std::uintptr_t rva = 0x1FDAFB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOLINMBCBOI"; using Fn = Fn_JOLINMBCBOI; };
    static ::RPG::GameCore::FixVec2 JOLINMBCBOI(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_JOLINMBCBOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_JOLINMBCBOI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BFNHBKNCGJF = ::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_BFNHBKNCGJF { static constexpr ::std::uintptr_t rva = 0x1FDAFB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFNHBKNCGJF"; using Fn = Fn_BFNHBKNCGJF; };
    static ::RPG::GameCore::FixVec2 BFNHBKNCGJF(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_BFNHBKNCGJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_BFNHBKNCGJF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    struct Hook_DICDJJOJKGF { static constexpr ::std::uintptr_t rva = 0x1FDAFBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DICDJJOJKGF"; };
    template <typename _SdkP1 = ::RPG::GameCore::FixMatrix3x2>
    static ::RPG::GameCore::FixVec2 DICDJJOJKGF(::RPG::GameCore::FixVec2 a1, _SdkP1 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_DICDJJOJKGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixVec2, _SdkP1, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_DICDJJOJKGF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ALJJDGONFDD = ::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, const ::MethodInfo*);
    struct Hook_ALJJDGONFDD { static constexpr ::std::uintptr_t rva = 0x1FDAFC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJJDGONFDD"; using Fn = Fn_ALJJDGONFDD; };
    static ::RPG::GameCore::FixVec2 ALJJDGONFDD(::RPG::GameCore::FixVec2 a1, ::RPG::GameCore::FixVec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_ALJJDGONFDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_ALJJDGONFDD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GIAOOPPHODF = ::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, const ::MethodInfo*);
    struct Hook_GIAOOPPHODF { static constexpr ::std::uintptr_t rva = 0x1FDAFCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIAOOPPHODF"; using Fn = Fn_GIAOOPPHODF; };
    static ::RPG::GameCore::FixVec2 GIAOOPPHODF(::RPG::GameCore::FixVec2 a1, ::RPG::GameCore::FixVec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_GIAOOPPHODF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_GIAOOPPHODF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EBLLCHBCJGG = ::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, const ::MethodInfo*);
    struct Hook_EBLLCHBCJGG { static constexpr ::std::uintptr_t rva = 0x1FDAFD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBLLCHBCJGG"; using Fn = Fn_EBLLCHBCJGG; };
    static ::RPG::GameCore::FixVec2 EBLLCHBCJGG(::RPG::GameCore::FixVec2 a1, ::RPG::GameCore::FixVec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_EBLLCHBCJGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_EBLLCHBCJGG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CJIGHOGJGHJ = ::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, const ::MethodInfo*);
    struct Hook_CJIGHOGJGHJ { static constexpr ::std::uintptr_t rva = 0x1FDAFD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJIGHOGJGHJ"; using Fn = Fn_CJIGHOGJGHJ; };
    static ::RPG::GameCore::FixVec2 CJIGHOGJGHJ(::RPG::GameCore::FixVec2 a1, ::RPG::GameCore::FixVec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_CJIGHOGJGHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_CJIGHOGJGHJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KKNANAIFIOM = ::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixVec2, const ::MethodInfo*);
    struct Hook_KKNANAIFIOM { static constexpr ::std::uintptr_t rva = 0x1FDAFDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKNANAIFIOM"; using Fn = Fn_KKNANAIFIOM; };
    static ::RPG::GameCore::FixVec2 KKNANAIFIOM(::RPG::GameCore::FixVec2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_KKNANAIFIOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_KKNANAIFIOM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EBLLCHBCJGG_2 = ::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_EBLLCHBCJGG_2 { static constexpr ::std::uintptr_t rva = 0x1FDAFF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBLLCHBCJGG"; using Fn = Fn_EBLLCHBCJGG_2; };
    static ::RPG::GameCore::FixVec2 EBLLCHBCJGG_2(::RPG::GameCore::FixVec2 a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_EBLLCHBCJGG_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_EBLLCHBCJGG_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EBLLCHBCJGG_3 = ::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixVec2, const ::MethodInfo*);
    struct Hook_EBLLCHBCJGG_3 { static constexpr ::std::uintptr_t rva = 0x1FDAFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBLLCHBCJGG"; using Fn = Fn_EBLLCHBCJGG_3; };
    static ::RPG::GameCore::FixVec2 EBLLCHBCJGG_3(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixVec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_EBLLCHBCJGG_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_EBLLCHBCJGG_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CJIGHOGJGHJ_2 = ::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_CJIGHOGJGHJ_2 { static constexpr ::std::uintptr_t rva = 0x1FDAFFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJIGHOGJGHJ"; using Fn = Fn_CJIGHOGJGHJ_2; };
    static ::RPG::GameCore::FixVec2 CJIGHOGJGHJ_2(::RPG::GameCore::FixVec2 a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_CJIGHOGJGHJ_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_CJIGHOGJGHJ_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1FDAFFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::RPG::GameCore::FixVec2 a1, ::RPG::GameCore::FixVec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1FDB0140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::RPG::GameCore::FixVec2 a1, ::RPG::GameCore::FixVec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x1FDB0270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; };
    template <typename _SdkP0 = ::RPG::GameCore::FixVec3>
    static ::RPG::GameCore::FixVec2 BBNJCKPKPDN(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(_SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_zero = ::RPG::GameCore::FixVec2 (*)(const ::MethodInfo*);
    struct Hook_get_zero { static constexpr ::std::uintptr_t rva = 0x1FDB0280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_zero"; using Fn = Fn_get_zero; };
    static ::RPG::GameCore::FixVec2 get_zero(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_GET_ZERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_GET_ZERO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_one = ::RPG::GameCore::FixVec2 (*)(const ::MethodInfo*);
    struct Hook_get_one { static constexpr ::std::uintptr_t rva = 0x1FDB0290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_one"; using Fn = Fn_get_one; };
    static ::RPG::GameCore::FixVec2 get_one(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_GET_ONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_GET_ONE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_up = ::RPG::GameCore::FixVec2 (*)(const ::MethodInfo*);
    struct Hook_get_up { static constexpr ::std::uintptr_t rva = 0x1FDB02A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_up"; using Fn = Fn_get_up; };
    static ::RPG::GameCore::FixVec2 get_up(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_GET_UP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_GET_UP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_down = ::RPG::GameCore::FixVec2 (*)(const ::MethodInfo*);
    struct Hook_get_down { static constexpr ::std::uintptr_t rva = 0x1FDB02B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_down"; using Fn = Fn_get_down; };
    static ::RPG::GameCore::FixVec2 get_down(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_GET_DOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_GET_DOWN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_left = ::RPG::GameCore::FixVec2 (*)(const ::MethodInfo*);
    struct Hook_get_left { static constexpr ::std::uintptr_t rva = 0x1FDB02C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_left"; using Fn = Fn_get_left; };
    static ::RPG::GameCore::FixVec2 get_left(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_GET_LEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_GET_LEFT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_right = ::RPG::GameCore::FixVec2 (*)(const ::MethodInfo*);
    struct Hook_get_right { static constexpr ::std::uintptr_t rva = 0x1FDB02D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_right"; using Fn = Fn_get_right; };
    static ::RPG::GameCore::FixVec2 get_right(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_GET_RIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_GET_RIGHT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_BBNJCKPKPDN_2 = ::RPG::MVector2 (*)(::RPG::GameCore::FixVec2, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN_2 { static constexpr ::std::uintptr_t rva = 0x1FDB02E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN_2; };
    static ::RPG::MVector2 BBNJCKPKPDN_2(::RPG::GameCore::FixVec2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_BBNJCKPKPDN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(::RPG::GameCore::FixVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_BBNJCKPKPDN_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BIIMDAFMJNF = ::RPG::GameCore::FixVec2 (*)(::RPG::MVector2, const ::MethodInfo*);
    struct Hook_BIIMDAFMJNF { static constexpr ::std::uintptr_t rva = 0x1FDB0340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIIMDAFMJNF"; using Fn = Fn_BIIMDAFMJNF; };
    static ::RPG::GameCore::FixVec2 BIIMDAFMJNF(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_BIIMDAFMJNF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_BIIMDAFMJNF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BBNJCKPKPDN_3 = ::UnityEngine::Vector2 (*)(::RPG::GameCore::FixVec2, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN_3 { static constexpr ::std::uintptr_t rva = 0x1FDB04A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN_3; };
    static ::UnityEngine::Vector2 BBNJCKPKPDN_3(::RPG::GameCore::FixVec2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_BBNJCKPKPDN_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::RPG::GameCore::FixVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_BBNJCKPKPDN_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BIIMDAFMJNF_2 = ::RPG::GameCore::FixVec2 (*)(::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_BIIMDAFMJNF_2 { static constexpr ::std::uintptr_t rva = 0x1FDB0500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIIMDAFMJNF"; using Fn = Fn_BIIMDAFMJNF_2; };
    static ::RPG::GameCore::FixVec2 BIIMDAFMJNF_2(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC2_BIIMDAFMJNF_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC2_BIIMDAFMJNF_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FixVec2) == 0x10, "FixVec2 size mismatch");
static_assert(offsetof(FixVec2, x) == 0x0, "FixVec2.x offset mismatch");
static_assert(offsetof(FixVec2, y) == 0x8, "FixVec2.y offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
