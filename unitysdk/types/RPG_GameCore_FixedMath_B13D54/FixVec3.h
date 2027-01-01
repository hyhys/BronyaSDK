#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixVec2.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_GAMECORE_FIXVEC3_CTOR_OFFSET UNITYSDK_OFFSET(0xB910)
#define RPG_GAMECORE_FIXVEC3_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EDF470)
#define RPG_GAMECORE_FIXVEC3_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FDB3F60)
#define RPG_GAMECORE_FIXVEC3_GET_XY_OFFSET UNITYSDK_OFFSET(0xEF1E0)
#define RPG_GAMECORE_FIXVEC3_GET_XZ_OFFSET UNITYSDK_OFFSET(0x3EDF340)
#define RPG_GAMECORE_FIXVEC3_HAIHHFOPBLN_OFFSET UNITYSDK_OFFSET(0x1FDB0710)
#define RPG_GAMECORE_FIXVEC3_JODKCCOIGIG_OFFSET UNITYSDK_OFFSET(0x1FDB08E0)
#define RPG_GAMECORE_FIXVEC3_MILHBHLECKI_OFFSET UNITYSDK_OFFSET(0x1FDB0990)
#define RPG_GAMECORE_FIXVEC3_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x3EDF360)
#define RPG_GAMECORE_FIXVEC3_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x3EDF3E0)
#define RPG_GAMECORE_FIXVEC3_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0xB910)
#define RPG_GAMECORE_FIXVEC3_NEMDKBKDFDN_OFFSET UNITYSDK_OFFSET(0x1FDB0D10)
#define RPG_GAMECORE_FIXVEC3_NEMDKBKDFDN_OFFSET_2 UNITYSDK_OFFSET(0x3EDF490)
#define RPG_GAMECORE_FIXVEC3_NBGGOIFJODO_OFFSET UNITYSDK_OFFSET(0x1FDB0DC0)
#define RPG_GAMECORE_FIXVEC3_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EDF4E0)
#define RPG_GAMECORE_FIXVEC3_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EDF5A0)
#define RPG_GAMECORE_FIXVEC3_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EDF7A0)
#define RPG_GAMECORE_FIXVEC3_FGMJMGDIEGO_OFFSET UNITYSDK_OFFSET(0x1FDB1360)
#define RPG_GAMECORE_FIXVEC3_BCGLIELBIAP_OFFSET UNITYSDK_OFFSET(0x1FDB1460)
#define RPG_GAMECORE_FIXVEC3_BCGLIELBIAP_OFFSET_2 UNITYSDK_OFFSET(0x3EDF9A0)
#define RPG_GAMECORE_FIXVEC3_GET_NORMALIZED_OFFSET UNITYSDK_OFFSET(0x3EDFAF0)
#define RPG_GAMECORE_FIXVEC3_MLKPOHLOJKI_OFFSET UNITYSDK_OFFSET(0x1FDB1750)
#define RPG_GAMECORE_FIXVEC3_LBDJFNDMMOA_OFFSET UNITYSDK_OFFSET(0x1FDB17B0)
#define RPG_GAMECORE_FIXVEC3_NJKPNBJMBPK_OFFSET UNITYSDK_OFFSET(0x1FDB1970)
#define RPG_GAMECORE_FIXVEC3_CONJAMJKHBI_OFFSET UNITYSDK_OFFSET(0x1FDB1B80)
#define RPG_GAMECORE_FIXVEC3_GIBCJEJNJME_OFFSET UNITYSDK_OFFSET(0x1FDB1EE0)
#define RPG_GAMECORE_FIXVEC3_BJOCBPFKJDP_OFFSET UNITYSDK_OFFSET(0x1FDB2350)
#define RPG_GAMECORE_FIXVEC3_GMBBFMMLPND_OFFSET UNITYSDK_OFFSET(0x1FDB23E0)
#define RPG_GAMECORE_FIXVEC3_JFBKFPPKGCO_OFFSET UNITYSDK_OFFSET(0x1FDB2560)
#define RPG_GAMECORE_FIXVEC3_GET_MAGNITUDE_OFFSET UNITYSDK_OFFSET(0x3EDFB40)
#define RPG_GAMECORE_FIXVEC3_LOCJDHDDKCE_OFFSET UNITYSDK_OFFSET(0x1FDB2620)
#define RPG_GAMECORE_FIXVEC3_GET_SQRMAGNITUDE_OFFSET UNITYSDK_OFFSET(0x3EDFBA0)
#define RPG_GAMECORE_FIXVEC3_EFNAJMADAHM_OFFSET UNITYSDK_OFFSET(0x1FDB26C0)
#define RPG_GAMECORE_FIXVEC3_NKAACMGNNPK_OFFSET UNITYSDK_OFFSET(0x1FDB2960)
#define RPG_GAMECORE_FIXVEC3_GET_ZERO_OFFSET UNITYSDK_OFFSET(0x1FDB2C00)
#define RPG_GAMECORE_FIXVEC3_GET_ONE_OFFSET UNITYSDK_OFFSET(0x1FDB2C20)
#define RPG_GAMECORE_FIXVEC3_GET_FORWARD_OFFSET UNITYSDK_OFFSET(0x1FDB2C40)
#define RPG_GAMECORE_FIXVEC3_GET_BACK_OFFSET UNITYSDK_OFFSET(0x1FDB2C60)
#define RPG_GAMECORE_FIXVEC3_GET_UP_OFFSET UNITYSDK_OFFSET(0x1FDB2C80)
#define RPG_GAMECORE_FIXVEC3_GET_DOWN_OFFSET UNITYSDK_OFFSET(0x1FDB2CA0)
#define RPG_GAMECORE_FIXVEC3_GET_LEFT_OFFSET UNITYSDK_OFFSET(0x1FDB2CC0)
#define RPG_GAMECORE_FIXVEC3_GET_RIGHT_OFFSET UNITYSDK_OFFSET(0x1FDB2CE0)
#define RPG_GAMECORE_FIXVEC3_ALJJDGONFDD_OFFSET UNITYSDK_OFFSET(0x1FDB2D00)
#define RPG_GAMECORE_FIXVEC3_GIAOOPPHODF_OFFSET UNITYSDK_OFFSET(0x1FDB2D60)
#define RPG_GAMECORE_FIXVEC3_KKNANAIFIOM_OFFSET UNITYSDK_OFFSET(0x1FDB2DC0)
#define RPG_GAMECORE_FIXVEC3_EBLLCHBCJGG_OFFSET UNITYSDK_OFFSET(0x1FDB2FD0)
#define RPG_GAMECORE_FIXVEC3_EBLLCHBCJGG_OFFSET_2 UNITYSDK_OFFSET(0x1FDB3030)
#define RPG_GAMECORE_FIXVEC3_CJIGHOGJGHJ_OFFSET UNITYSDK_OFFSET(0x1FDB3090)
#define RPG_GAMECORE_FIXVEC3_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1FDB30F0)
#define RPG_GAMECORE_FIXVEC3_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1FDB3300)
#define RPG_GAMECORE_FIXVEC3_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EDFBF0)
#define RPG_GAMECORE_FIXVEC3_GET_FWD_OFFSET UNITYSDK_OFFSET(0x1FDB35F0)
#define RPG_GAMECORE_FIXVEC3_HKKCJEKBILD_OFFSET UNITYSDK_OFFSET(0x1FDB3610)
#define RPG_GAMECORE_FIXVEC3_COIPCELDAAE_OFFSET UNITYSDK_OFFSET(0x1FDB3860)
#define RPG_GAMECORE_FIXVEC3_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1FDB3A40)
#define RPG_GAMECORE_FIXVEC3_BIIMDAFMJNF_OFFSET UNITYSDK_OFFSET(0x1FDB3AE0)
#define RPG_GAMECORE_FIXVEC3_BBNJCKPKPDN_OFFSET_2 UNITYSDK_OFFSET(0x1FDB3CD0)
#define RPG_GAMECORE_FIXVEC3_BIIMDAFMJNF_OFFSET_2 UNITYSDK_OFFSET(0x1FDB3D70)

namespace RPG::GameCore {
namespace offsets {
struct FixVec3_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10082u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x = 0x0u;
    static constexpr ::std::size_t kField_y = 0x8u;
    static constexpr ::std::size_t kField_z = 0x10u;
    static constexpr ::std::uint32_t kStatic_oneVector = 0x61D0u;
    static constexpr ::std::uint32_t kStatic_backVector = 0x61E8u;
    static constexpr ::std::uint32_t kStatic_rightVector = 0x6200u;
    static constexpr ::std::uint32_t kStatic_zeroVector = 0x6218u;
    static constexpr ::std::uint32_t kStatic_EpsilonNormalSqrt = 0x6230u;
    static constexpr ::std::uint32_t kStatic_leftVector = 0x6238u;
    static constexpr ::std::uint32_t kStatic_forwardVector = 0x6250u;
    static constexpr ::std::uint32_t kStatic_downVector = 0x6268u;
    static constexpr ::std::uint32_t kStatic_upVector = 0x6280u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB910u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EDF470u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FDB3F60u;
    static constexpr ::std::uintptr_t kRva_get_xy = 0xEF1E0u;
    static constexpr ::std::uintptr_t kRva_get_xz = 0x3EDF340u;
    static constexpr ::std::uintptr_t kRva_HAIHHFOPBLN = 0x1FDB0710u;
    static constexpr ::std::uintptr_t kRva_JODKCCOIGIG = 0x1FDB08E0u;
    static constexpr ::std::uintptr_t kRva_MILHBHLECKI = 0x1FDB0990u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x3EDF360u;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x3EDF3E0u;
    static constexpr ::std::uintptr_t kRva_DADCFBHGLOH = 0xB910u;
    static constexpr ::std::uintptr_t kRva_NEMDKBKDFDN = 0x1FDB0D10u;
    static constexpr ::std::uintptr_t kRva_NEMDKBKDFDN_2 = 0x3EDF490u;
    static constexpr ::std::uintptr_t kRva_NBGGOIFJODO = 0x1FDB0DC0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EDF4E0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EDF5A0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EDF7A0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_FGMJMGDIEGO = 0x1FDB1360u;
    static constexpr ::std::uintptr_t kRva_BCGLIELBIAP = 0x1FDB1460u;
    static constexpr ::std::uintptr_t kRva_BCGLIELBIAP_2 = 0x3EDF9A0u;
    static constexpr ::std::uintptr_t kRva_get_normalized = 0x3EDFAF0u;
    static constexpr ::std::uintptr_t kRva_MLKPOHLOJKI = 0x1FDB1750u;
    static constexpr ::std::uintptr_t kRva_LBDJFNDMMOA = 0x1FDB17B0u;
    static constexpr ::std::uintptr_t kRva_NJKPNBJMBPK = 0x1FDB1970u;
    static constexpr ::std::uintptr_t kRva_CONJAMJKHBI = 0x1FDB1B80u;
    static constexpr ::std::uintptr_t kRva_GIBCJEJNJME = 0x1FDB1EE0u;
    static constexpr ::std::uintptr_t kRva_BJOCBPFKJDP = 0x1FDB2350u;
    static constexpr ::std::uintptr_t kRva_GMBBFMMLPND = 0x1FDB23E0u;
    static constexpr ::std::uintptr_t kRva_JFBKFPPKGCO = 0x1FDB2560u;
    static constexpr ::std::uintptr_t kRva_get_magnitude = 0x3EDFB40u;
    static constexpr ::std::uintptr_t kRva_LOCJDHDDKCE = 0x1FDB2620u;
    static constexpr ::std::uintptr_t kRva_get_sqrMagnitude = 0x3EDFBA0u;
    static constexpr ::std::uintptr_t kRva_EFNAJMADAHM = 0x1FDB26C0u;
    static constexpr ::std::uintptr_t kRva_NKAACMGNNPK = 0x1FDB2960u;
    static constexpr ::std::uintptr_t kRva_get_zero = 0x1FDB2C00u;
    static constexpr ::std::uintptr_t kRva_get_one = 0x1FDB2C20u;
    static constexpr ::std::uintptr_t kRva_get_forward = 0x1FDB2C40u;
    static constexpr ::std::uintptr_t kRva_get_back = 0x1FDB2C60u;
    static constexpr ::std::uintptr_t kRva_get_up = 0x1FDB2C80u;
    static constexpr ::std::uintptr_t kRva_get_down = 0x1FDB2CA0u;
    static constexpr ::std::uintptr_t kRva_get_left = 0x1FDB2CC0u;
    static constexpr ::std::uintptr_t kRva_get_right = 0x1FDB2CE0u;
    static constexpr ::std::uintptr_t kRva_ALJJDGONFDD = 0x1FDB2D00u;
    static constexpr ::std::uintptr_t kRva_GIAOOPPHODF = 0x1FDB2D60u;
    static constexpr ::std::uintptr_t kRva_KKNANAIFIOM = 0x1FDB2DC0u;
    static constexpr ::std::uintptr_t kRva_EBLLCHBCJGG = 0x1FDB2FD0u;
    static constexpr ::std::uintptr_t kRva_EBLLCHBCJGG_2 = 0x1FDB3030u;
    static constexpr ::std::uintptr_t kRva_CJIGHOGJGHJ = 0x1FDB3090u;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1FDB30F0u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1FDB3300u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EDFBF0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_get_fwd = 0x1FDB35F0u;
    static constexpr ::std::uintptr_t kRva_HKKCJEKBILD = 0x1FDB3610u;
    static constexpr ::std::uintptr_t kRva_COIPCELDAAE = 0x1FDB3860u;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x1FDB3A40u;
    static constexpr ::std::uintptr_t kRva_BIIMDAFMJNF = 0x1FDB3AE0u;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN_2 = 0x1FDB3CD0u;
    static constexpr ::std::uintptr_t kRva_BIIMDAFMJNF_2 = 0x1FDB3D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FixVec3_TypeDefinitionIndex = 10082u;
#pragma pack(push, 1)
struct FixVec3 {
    ::RPG::GameCore::FixPoint x; // 0x0
    ::RPG::GameCore::FixPoint y; // 0x8
    ::RPG::GameCore::FixPoint z; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::FixVec3* StaticGet_oneVector() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixVec3*>(::Il2CppClass::GetStaticFieldFromIndex(FixVec3_TypeDefinitionIndex, 0x61D0u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixVec3* StaticGet_backVector() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixVec3*>(::Il2CppClass::GetStaticFieldFromIndex(FixVec3_TypeDefinitionIndex, 0x61E8u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixVec3* StaticGet_rightVector() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixVec3*>(::Il2CppClass::GetStaticFieldFromIndex(FixVec3_TypeDefinitionIndex, 0x6200u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixVec3* StaticGet_zeroVector() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixVec3*>(::Il2CppClass::GetStaticFieldFromIndex(FixVec3_TypeDefinitionIndex, 0x6218u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixPoint* StaticGet_EpsilonNormalSqrt() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixPoint*>(::Il2CppClass::GetStaticFieldFromIndex(FixVec3_TypeDefinitionIndex, 0x6230u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixVec3* StaticGet_leftVector() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixVec3*>(::Il2CppClass::GetStaticFieldFromIndex(FixVec3_TypeDefinitionIndex, 0x6238u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixVec3* StaticGet_forwardVector() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixVec3*>(::Il2CppClass::GetStaticFieldFromIndex(FixVec3_TypeDefinitionIndex, 0x6250u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixVec3* StaticGet_downVector() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixVec3*>(::Il2CppClass::GetStaticFieldFromIndex(FixVec3_TypeDefinitionIndex, 0x6268u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixVec3* StaticGet_upVector() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixVec3*>(::Il2CppClass::GetStaticFieldFromIndex(FixVec3_TypeDefinitionIndex, 0x6280u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EDF470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FDB3F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_xy = ::RPG::GameCore::FixVec2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_xy { static constexpr ::std::uintptr_t rva = 0xEF1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_xy"; using Fn = Fn_get_xy; };
    ::RPG::GameCore::FixVec2 get_xy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_GET_XY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_GET_XY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_xz = ::RPG::GameCore::FixVec2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_xz { static constexpr ::std::uintptr_t rva = 0x3EDF340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_xz"; using Fn = Fn_get_xz; };
    ::RPG::GameCore::FixVec2 get_xz(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_GET_XZ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_GET_XZ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HAIHHFOPBLN = ::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_HAIHHFOPBLN { static constexpr ::std::uintptr_t rva = 0x1FDB0710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAIHHFOPBLN"; using Fn = Fn_HAIHHFOPBLN; };
    static ::RPG::GameCore::FixVec3 HAIHHFOPBLN(::RPG::GameCore::FixVec3 a1, ::RPG::GameCore::FixVec3 a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_HAIHHFOPBLN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_HAIHHFOPBLN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JODKCCOIGIG = ::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_JODKCCOIGIG { static constexpr ::std::uintptr_t rva = 0x1FDB08E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JODKCCOIGIG"; using Fn = Fn_JODKCCOIGIG; };
    static ::RPG::GameCore::FixVec3 JODKCCOIGIG(::RPG::GameCore::FixVec3 a1, ::RPG::GameCore::FixVec3 a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_JODKCCOIGIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_JODKCCOIGIG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MILHBHLECKI = ::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_MILHBHLECKI { static constexpr ::std::uintptr_t rva = 0x1FDB0990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MILHBHLECKI"; using Fn = Fn_MILHBHLECKI; };
    static ::RPG::GameCore::FixVec3 MILHBHLECKI(::RPG::GameCore::FixVec3 a1, ::RPG::GameCore::FixVec3 a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_MILHBHLECKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_MILHBHLECKI_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Item = ::RPG::GameCore::FixPoint (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x3EDF360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::RPG::GameCore::FixPoint get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_GET_ITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x3EDF3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::System::Int32 a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DADCFBHGLOH = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_DADCFBHGLOH { static constexpr ::std::uintptr_t rva = 0xB910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DADCFBHGLOH"; using Fn = Fn_DADCFBHGLOH; };
    ::System::Void DADCFBHGLOH(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_DADCFBHGLOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_DADCFBHGLOH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NEMDKBKDFDN = ::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, const ::MethodInfo*);
    struct Hook_NEMDKBKDFDN { static constexpr ::std::uintptr_t rva = 0x1FDB0D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEMDKBKDFDN"; using Fn = Fn_NEMDKBKDFDN; };
    static ::RPG::GameCore::FixVec3 NEMDKBKDFDN(::RPG::GameCore::FixVec3 a1, ::RPG::GameCore::FixVec3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_NEMDKBKDFDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_NEMDKBKDFDN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NEMDKBKDFDN_2 = ::System::Void (*)(void*, ::RPG::GameCore::FixVec3, const ::MethodInfo*);
    struct Hook_NEMDKBKDFDN_2 { static constexpr ::std::uintptr_t rva = 0x3EDF490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEMDKBKDFDN"; using Fn = Fn_NEMDKBKDFDN_2; };
    ::System::Void NEMDKBKDFDN_2(::RPG::GameCore::FixVec3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_NEMDKBKDFDN_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_NEMDKBKDFDN_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBGGOIFJODO = ::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, const ::MethodInfo*);
    struct Hook_NBGGOIFJODO { static constexpr ::std::uintptr_t rva = 0x1FDB0DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBGGOIFJODO"; using Fn = Fn_NBGGOIFJODO; };
    static ::RPG::GameCore::FixVec3 NBGGOIFJODO(::RPG::GameCore::FixVec3 a1, ::RPG::GameCore::FixVec3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_NBGGOIFJODO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_NBGGOIFJODO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EDF4E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EDF5A0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::RPG::GameCore::FixVec3, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EDF7A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::RPG::GameCore::FixVec3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::FixVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::RPG::GameCore::FixVec3 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_FGMJMGDIEGO = ::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, const ::MethodInfo*);
    struct Hook_FGMJMGDIEGO { static constexpr ::std::uintptr_t rva = 0x1FDB1360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGMJMGDIEGO"; using Fn = Fn_FGMJMGDIEGO; };
    static ::RPG::GameCore::FixVec3 FGMJMGDIEGO(::RPG::GameCore::FixVec3 a1, ::RPG::GameCore::FixVec3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_FGMJMGDIEGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_FGMJMGDIEGO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BCGLIELBIAP = ::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixVec3, const ::MethodInfo*);
    struct Hook_BCGLIELBIAP { static constexpr ::std::uintptr_t rva = 0x1FDB1460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCGLIELBIAP"; using Fn = Fn_BCGLIELBIAP; };
    static ::RPG::GameCore::FixVec3 BCGLIELBIAP(::RPG::GameCore::FixVec3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_BCGLIELBIAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_BCGLIELBIAP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BCGLIELBIAP_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCGLIELBIAP_2 { static constexpr ::std::uintptr_t rva = 0x3EDF9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCGLIELBIAP"; using Fn = Fn_BCGLIELBIAP_2; };
    ::System::Void BCGLIELBIAP_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_BCGLIELBIAP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_BCGLIELBIAP_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_normalized = ::RPG::GameCore::FixVec3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_normalized { static constexpr ::std::uintptr_t rva = 0x3EDFAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_normalized"; using Fn = Fn_get_normalized; };
    ::RPG::GameCore::FixVec3 get_normalized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_GET_NORMALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_GET_NORMALIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MLKPOHLOJKI = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, const ::MethodInfo*);
    struct Hook_MLKPOHLOJKI { static constexpr ::std::uintptr_t rva = 0x1FDB1750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLKPOHLOJKI"; using Fn = Fn_MLKPOHLOJKI; };
    static ::RPG::GameCore::FixPoint MLKPOHLOJKI(::RPG::GameCore::FixVec3 a1, ::RPG::GameCore::FixVec3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_MLKPOHLOJKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_MLKPOHLOJKI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LBDJFNDMMOA = ::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, const ::MethodInfo*);
    struct Hook_LBDJFNDMMOA { static constexpr ::std::uintptr_t rva = 0x1FDB17B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBDJFNDMMOA"; using Fn = Fn_LBDJFNDMMOA; };
    static ::RPG::GameCore::FixVec3 LBDJFNDMMOA(::RPG::GameCore::FixVec3 a1, ::RPG::GameCore::FixVec3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_LBDJFNDMMOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_LBDJFNDMMOA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NJKPNBJMBPK = ::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, const ::MethodInfo*);
    struct Hook_NJKPNBJMBPK { static constexpr ::std::uintptr_t rva = 0x1FDB1970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJKPNBJMBPK"; using Fn = Fn_NJKPNBJMBPK; };
    static ::RPG::GameCore::FixVec3 NJKPNBJMBPK(::RPG::GameCore::FixVec3 a1, ::RPG::GameCore::FixVec3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_NJKPNBJMBPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_NJKPNBJMBPK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CONJAMJKHBI = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, const ::MethodInfo*);
    struct Hook_CONJAMJKHBI { static constexpr ::std::uintptr_t rva = 0x1FDB1B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CONJAMJKHBI"; using Fn = Fn_CONJAMJKHBI; };
    static ::RPG::GameCore::FixPoint CONJAMJKHBI(::RPG::GameCore::FixVec3 a1, ::RPG::GameCore::FixVec3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_CONJAMJKHBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_CONJAMJKHBI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GIBCJEJNJME = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, const ::MethodInfo*);
    struct Hook_GIBCJEJNJME { static constexpr ::std::uintptr_t rva = 0x1FDB1EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIBCJEJNJME"; using Fn = Fn_GIBCJEJNJME; };
    static ::RPG::GameCore::FixPoint GIBCJEJNJME(::RPG::GameCore::FixVec3 a1, ::RPG::GameCore::FixVec3 a2, ::RPG::GameCore::FixVec3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_GIBCJEJNJME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_GIBCJEJNJME_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BJOCBPFKJDP = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, const ::MethodInfo*);
    struct Hook_BJOCBPFKJDP { static constexpr ::std::uintptr_t rva = 0x1FDB2350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJOCBPFKJDP"; using Fn = Fn_BJOCBPFKJDP; };
    static ::RPG::GameCore::FixPoint BJOCBPFKJDP(::RPG::GameCore::FixVec3 a1, ::RPG::GameCore::FixVec3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_BJOCBPFKJDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_BJOCBPFKJDP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GMBBFMMLPND = ::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_GMBBFMMLPND { static constexpr ::std::uintptr_t rva = 0x1FDB23E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMBBFMMLPND"; using Fn = Fn_GMBBFMMLPND; };
    static ::RPG::GameCore::FixVec3 GMBBFMMLPND(::RPG::GameCore::FixVec3 a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_GMBBFMMLPND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_GMBBFMMLPND_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JFBKFPPKGCO = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixVec3, const ::MethodInfo*);
    struct Hook_JFBKFPPKGCO { static constexpr ::std::uintptr_t rva = 0x1FDB2560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFBKFPPKGCO"; using Fn = Fn_JFBKFPPKGCO; };
    static ::RPG::GameCore::FixPoint JFBKFPPKGCO(::RPG::GameCore::FixVec3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_JFBKFPPKGCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_JFBKFPPKGCO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_magnitude = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_magnitude { static constexpr ::std::uintptr_t rva = 0x3EDFB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_magnitude"; using Fn = Fn_get_magnitude; };
    ::RPG::GameCore::FixPoint get_magnitude(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_GET_MAGNITUDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_GET_MAGNITUDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LOCJDHDDKCE = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixVec3, const ::MethodInfo*);
    struct Hook_LOCJDHDDKCE { static constexpr ::std::uintptr_t rva = 0x1FDB2620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOCJDHDDKCE"; using Fn = Fn_LOCJDHDDKCE; };
    static ::RPG::GameCore::FixPoint LOCJDHDDKCE(::RPG::GameCore::FixVec3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_LOCJDHDDKCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_LOCJDHDDKCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_sqrMagnitude = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_sqrMagnitude { static constexpr ::std::uintptr_t rva = 0x3EDFBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sqrMagnitude"; using Fn = Fn_get_sqrMagnitude; };
    ::RPG::GameCore::FixPoint get_sqrMagnitude(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_GET_SQRMAGNITUDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_GET_SQRMAGNITUDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EFNAJMADAHM = ::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, const ::MethodInfo*);
    struct Hook_EFNAJMADAHM { static constexpr ::std::uintptr_t rva = 0x1FDB26C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFNAJMADAHM"; using Fn = Fn_EFNAJMADAHM; };
    static ::RPG::GameCore::FixVec3 EFNAJMADAHM(::RPG::GameCore::FixVec3 a1, ::RPG::GameCore::FixVec3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_EFNAJMADAHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_EFNAJMADAHM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NKAACMGNNPK = ::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, const ::MethodInfo*);
    struct Hook_NKAACMGNNPK { static constexpr ::std::uintptr_t rva = 0x1FDB2960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKAACMGNNPK"; using Fn = Fn_NKAACMGNNPK; };
    static ::RPG::GameCore::FixVec3 NKAACMGNNPK(::RPG::GameCore::FixVec3 a1, ::RPG::GameCore::FixVec3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_NKAACMGNNPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_NKAACMGNNPK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_zero = ::RPG::GameCore::FixVec3 (*)(const ::MethodInfo*);
    struct Hook_get_zero { static constexpr ::std::uintptr_t rva = 0x1FDB2C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_zero"; using Fn = Fn_get_zero; };
    static ::RPG::GameCore::FixVec3 get_zero(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_GET_ZERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_GET_ZERO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_one = ::RPG::GameCore::FixVec3 (*)(const ::MethodInfo*);
    struct Hook_get_one { static constexpr ::std::uintptr_t rva = 0x1FDB2C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_one"; using Fn = Fn_get_one; };
    static ::RPG::GameCore::FixVec3 get_one(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_GET_ONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_GET_ONE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_forward = ::RPG::GameCore::FixVec3 (*)(const ::MethodInfo*);
    struct Hook_get_forward { static constexpr ::std::uintptr_t rva = 0x1FDB2C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_forward"; using Fn = Fn_get_forward; };
    static ::RPG::GameCore::FixVec3 get_forward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_GET_FORWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_GET_FORWARD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_back = ::RPG::GameCore::FixVec3 (*)(const ::MethodInfo*);
    struct Hook_get_back { static constexpr ::std::uintptr_t rva = 0x1FDB2C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_back"; using Fn = Fn_get_back; };
    static ::RPG::GameCore::FixVec3 get_back(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_GET_BACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_GET_BACK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_up = ::RPG::GameCore::FixVec3 (*)(const ::MethodInfo*);
    struct Hook_get_up { static constexpr ::std::uintptr_t rva = 0x1FDB2C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_up"; using Fn = Fn_get_up; };
    static ::RPG::GameCore::FixVec3 get_up(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_GET_UP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_GET_UP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_down = ::RPG::GameCore::FixVec3 (*)(const ::MethodInfo*);
    struct Hook_get_down { static constexpr ::std::uintptr_t rva = 0x1FDB2CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_down"; using Fn = Fn_get_down; };
    static ::RPG::GameCore::FixVec3 get_down(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_GET_DOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_GET_DOWN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_left = ::RPG::GameCore::FixVec3 (*)(const ::MethodInfo*);
    struct Hook_get_left { static constexpr ::std::uintptr_t rva = 0x1FDB2CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_left"; using Fn = Fn_get_left; };
    static ::RPG::GameCore::FixVec3 get_left(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_GET_LEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_GET_LEFT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_right = ::RPG::GameCore::FixVec3 (*)(const ::MethodInfo*);
    struct Hook_get_right { static constexpr ::std::uintptr_t rva = 0x1FDB2CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_right"; using Fn = Fn_get_right; };
    static ::RPG::GameCore::FixVec3 get_right(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_GET_RIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_GET_RIGHT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ALJJDGONFDD = ::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, const ::MethodInfo*);
    struct Hook_ALJJDGONFDD { static constexpr ::std::uintptr_t rva = 0x1FDB2D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJJDGONFDD"; using Fn = Fn_ALJJDGONFDD; };
    static ::RPG::GameCore::FixVec3 ALJJDGONFDD(::RPG::GameCore::FixVec3 a1, ::RPG::GameCore::FixVec3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_ALJJDGONFDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_ALJJDGONFDD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GIAOOPPHODF = ::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, const ::MethodInfo*);
    struct Hook_GIAOOPPHODF { static constexpr ::std::uintptr_t rva = 0x1FDB2D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIAOOPPHODF"; using Fn = Fn_GIAOOPPHODF; };
    static ::RPG::GameCore::FixVec3 GIAOOPPHODF(::RPG::GameCore::FixVec3 a1, ::RPG::GameCore::FixVec3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_GIAOOPPHODF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_GIAOOPPHODF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KKNANAIFIOM = ::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixVec3, const ::MethodInfo*);
    struct Hook_KKNANAIFIOM { static constexpr ::std::uintptr_t rva = 0x1FDB2DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKNANAIFIOM"; using Fn = Fn_KKNANAIFIOM; };
    static ::RPG::GameCore::FixVec3 KKNANAIFIOM(::RPG::GameCore::FixVec3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_KKNANAIFIOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_KKNANAIFIOM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EBLLCHBCJGG = ::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_EBLLCHBCJGG { static constexpr ::std::uintptr_t rva = 0x1FDB2FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBLLCHBCJGG"; using Fn = Fn_EBLLCHBCJGG; };
    static ::RPG::GameCore::FixVec3 EBLLCHBCJGG(::RPG::GameCore::FixVec3 a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_EBLLCHBCJGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_EBLLCHBCJGG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EBLLCHBCJGG_2 = ::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixVec3, const ::MethodInfo*);
    struct Hook_EBLLCHBCJGG_2 { static constexpr ::std::uintptr_t rva = 0x1FDB3030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBLLCHBCJGG"; using Fn = Fn_EBLLCHBCJGG_2; };
    static ::RPG::GameCore::FixVec3 EBLLCHBCJGG_2(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixVec3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_EBLLCHBCJGG_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_EBLLCHBCJGG_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CJIGHOGJGHJ = ::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_CJIGHOGJGHJ { static constexpr ::std::uintptr_t rva = 0x1FDB3090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJIGHOGJGHJ"; using Fn = Fn_CJIGHOGJGHJ; };
    static ::RPG::GameCore::FixVec3 CJIGHOGJGHJ(::RPG::GameCore::FixVec3 a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_CJIGHOGJGHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_CJIGHOGJGHJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1FDB30F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::RPG::GameCore::FixVec3 a1, ::RPG::GameCore::FixVec3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1FDB3300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::RPG::GameCore::FixVec3 a1, ::RPG::GameCore::FixVec3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EDFBF0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_get_fwd = ::RPG::GameCore::FixVec3 (*)(const ::MethodInfo*);
    struct Hook_get_fwd { static constexpr ::std::uintptr_t rva = 0x1FDB35F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fwd"; using Fn = Fn_get_fwd; };
    static ::RPG::GameCore::FixVec3 get_fwd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_GET_FWD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_GET_FWD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HKKCJEKBILD = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, const ::MethodInfo*);
    struct Hook_HKKCJEKBILD { static constexpr ::std::uintptr_t rva = 0x1FDB3610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKKCJEKBILD"; using Fn = Fn_HKKCJEKBILD; };
    static ::RPG::GameCore::FixPoint HKKCJEKBILD(::RPG::GameCore::FixVec3 a1, ::RPG::GameCore::FixVec3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_HKKCJEKBILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_HKKCJEKBILD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_COIPCELDAAE = ::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, const ::MethodInfo*);
    struct Hook_COIPCELDAAE { static constexpr ::std::uintptr_t rva = 0x1FDB3860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COIPCELDAAE"; using Fn = Fn_COIPCELDAAE; };
    static ::RPG::GameCore::FixVec3 COIPCELDAAE(::RPG::GameCore::FixVec3 a1, ::RPG::GameCore::FixVec3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_COIPCELDAAE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec3 (*)(::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_COIPCELDAAE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BBNJCKPKPDN = ::RPG::MVector3 (*)(::RPG::GameCore::FixVec3, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x1FDB3A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::RPG::MVector3 BBNJCKPKPDN(::RPG::GameCore::FixVec3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::GameCore::FixVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BIIMDAFMJNF = ::RPG::GameCore::FixVec3 (*)(::RPG::MVector3, const ::MethodInfo*);
    struct Hook_BIIMDAFMJNF { static constexpr ::std::uintptr_t rva = 0x1FDB3AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIIMDAFMJNF"; using Fn = Fn_BIIMDAFMJNF; };
    static ::RPG::GameCore::FixVec3 BIIMDAFMJNF(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_BIIMDAFMJNF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec3 (*)(::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_BIIMDAFMJNF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BBNJCKPKPDN_2 = ::UnityEngine::Vector3 (*)(::RPG::GameCore::FixVec3, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN_2 { static constexpr ::std::uintptr_t rva = 0x1FDB3CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN_2; };
    static ::UnityEngine::Vector3 BBNJCKPKPDN_2(::RPG::GameCore::FixVec3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_BBNJCKPKPDN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::RPG::GameCore::FixVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_BBNJCKPKPDN_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BIIMDAFMJNF_2 = ::RPG::GameCore::FixVec3 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BIIMDAFMJNF_2 { static constexpr ::std::uintptr_t rva = 0x1FDB3D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIIMDAFMJNF"; using Fn = Fn_BIIMDAFMJNF_2; };
    static ::RPG::GameCore::FixVec3 BIIMDAFMJNF_2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXVEC3_BIIMDAFMJNF_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec3 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXVEC3_BIIMDAFMJNF_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FixVec3) == 0x18, "FixVec3 size mismatch");
static_assert(offsetof(FixVec3, x) == 0x0, "FixVec3.x offset mismatch");
static_assert(offsetof(FixVec3, y) == 0x8, "FixVec3.y offset mismatch");
static_assert(offsetof(FixVec3, z) == 0x10, "FixVec3.z offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
