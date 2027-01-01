#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ff/FFBPHKOLDBM.h"

#define KNKLCMFLDIB_JOIHKAICKJF_CTOR_OFFSET UNITYSDK_OFFSET(0xC4E0070)
#define KNKLCMFLDIB_JOIHKAICKJF_FECEEHHBAPL_OFFSET UNITYSDK_OFFSET(0xC4E1D10)
#define KNKLCMFLDIB_JOIHKAICKJF_HNEDMINPFIF_OFFSET UNITYSDK_OFFSET(0xC4E3270)
#define KNKLCMFLDIB_JOIHKAICKJF_BIFILLNFDEH_OFFSET UNITYSDK_OFFSET(0xC4E3350)

namespace offsets {
struct KNKLCMFLDIB__JOIHKAICKJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83473u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CPLFGBIJOCA = 0x10u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x18u;
    static constexpr ::std::size_t kField_NLIFDJHPHLP = 0x48u;
    static constexpr ::std::size_t kField_PHKIMJAPANN = 0x50u;
    static constexpr ::std::size_t kField_KKMDMONNHKF = 0x58u;
    static constexpr ::std::size_t kField_JBAMMNONHCJ = 0x60u;
    static constexpr ::std::size_t kField_AMBFCJIIJOI = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4E0070u;
    static constexpr ::std::uintptr_t kRva_FECEEHHBAPL = 0xC4E1D10u;
    static constexpr ::std::uintptr_t kRva_HNEDMINPFIF = 0xC4E3270u;
    static constexpr ::std::uintptr_t kRva_BIFILLNFDEH = 0xC4E3350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNKLCMFLDIB__JOIHKAICKJF_TypeDefinitionIndex = 83473u;
#pragma pack(push, 1)
class KNKLCMFLDIB__JOIHKAICKJF : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* CPLFGBIJOCA; // 0x10
    ::FFBPHKOLDBM EABKOHGCHFP; // 0x18
    ::BansheeGz::BGSpline::Curve::BGCurve* NLIFDJHPHLP; // 0x48
    ::UnityEngine::GameObject* PHKIMJAPANN; // 0x50
    ::UnityEngine::GameObject* KKMDMONNHKF; // 0x58
    ::RPG::Client::OpenWorld::StreamingItemData* JBAMMNONHCJ; // 0x60
    ::RPG::Client::IAssetOperation* AMBFCJIIJOI; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4E0070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNKLCMFLDIB_JOIHKAICKJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNKLCMFLDIB_JOIHKAICKJF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FECEEHHBAPL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FECEEHHBAPL { static constexpr ::std::uintptr_t rva = 0xC4E1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FECEEHHBAPL"; using Fn = Fn_FECEEHHBAPL; };
    ::System::Void FECEEHHBAPL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNKLCMFLDIB_JOIHKAICKJF_FECEEHHBAPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNKLCMFLDIB_JOIHKAICKJF_FECEEHHBAPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNEDMINPFIF = ::System::Void (*)(void*, ::RPG::Client::Stage*, const ::MethodInfo*);
    struct Hook_HNEDMINPFIF { static constexpr ::std::uintptr_t rva = 0xC4E3270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNEDMINPFIF"; using Fn = Fn_HNEDMINPFIF; };
    ::System::Void HNEDMINPFIF(::RPG::Client::Stage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNKLCMFLDIB_JOIHKAICKJF_HNEDMINPFIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Stage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNKLCMFLDIB_JOIHKAICKJF_HNEDMINPFIF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIFILLNFDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BIFILLNFDEH { static constexpr ::std::uintptr_t rva = 0xC4E3350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIFILLNFDEH"; using Fn = Fn_BIFILLNFDEH; };
    ::System::Void BIFILLNFDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNKLCMFLDIB_JOIHKAICKJF_BIFILLNFDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNKLCMFLDIB_JOIHKAICKJF_BIFILLNFDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNKLCMFLDIB__JOIHKAICKJF) == 0x70, "KNKLCMFLDIB__JOIHKAICKJF size mismatch");
static_assert(offsetof(KNKLCMFLDIB__JOIHKAICKJF, CPLFGBIJOCA) == 0x10, "KNKLCMFLDIB__JOIHKAICKJF.CPLFGBIJOCA offset mismatch");
static_assert(offsetof(KNKLCMFLDIB__JOIHKAICKJF, EABKOHGCHFP) == 0x18, "KNKLCMFLDIB__JOIHKAICKJF.EABKOHGCHFP offset mismatch");
static_assert(offsetof(KNKLCMFLDIB__JOIHKAICKJF, NLIFDJHPHLP) == 0x48, "KNKLCMFLDIB__JOIHKAICKJF.NLIFDJHPHLP offset mismatch");
static_assert(offsetof(KNKLCMFLDIB__JOIHKAICKJF, PHKIMJAPANN) == 0x50, "KNKLCMFLDIB__JOIHKAICKJF.PHKIMJAPANN offset mismatch");
static_assert(offsetof(KNKLCMFLDIB__JOIHKAICKJF, KKMDMONNHKF) == 0x58, "KNKLCMFLDIB__JOIHKAICKJF.KKMDMONNHKF offset mismatch");
static_assert(offsetof(KNKLCMFLDIB__JOIHKAICKJF, JBAMMNONHCJ) == 0x60, "KNKLCMFLDIB__JOIHKAICKJF.JBAMMNONHCJ offset mismatch");
static_assert(offsetof(KNKLCMFLDIB__JOIHKAICKJF, AMBFCJIIJOI) == 0x68, "KNKLCMFLDIB__JOIHKAICKJF.AMBFCJIIJOI offset mismatch");
UNITYSDK_DIAG_POP
