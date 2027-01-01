#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ad/AdventureLinearMovementControlType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KDDMINGJDGG_CTOR_OFFSET UNITYSDK_OFFSET(0xC2BE210)
#define KDDMINGJDGG_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC2BC500)
#define KDDMINGJDGG_IBCCPINCJEG_OFFSET UNITYSDK_OFFSET(0xC2BC5E0)
#define KDDMINGJDGG_NHMPLDACAEH_OFFSET UNITYSDK_OFFSET(0xC2BC9F0)
#define KDDMINGJDGG_LFJJIFNPPJF_OFFSET UNITYSDK_OFFSET(0xC2BCDF0)
#define KDDMINGJDGG_BPAMLIPKLEH_OFFSET UNITYSDK_OFFSET(0xC2BCE30)
#define KDDMINGJDGG_ONKHPOCEODP_OFFSET UNITYSDK_OFFSET(0xC2BCEC0)

namespace offsets {
struct KDDMINGJDGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59419u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICHEDAEHEBG = 0x10u;
    static constexpr ::std::size_t kField_IBMFKOCNMIK = 0x18u;
    static constexpr ::std::size_t kField_CACEADPJLPB = 0x20u;
    static constexpr ::std::size_t kField_OPJNNDIALDC = 0x28u;
    static constexpr ::std::size_t kField_KCKEHDGBGGG = 0x30u;
    static constexpr ::std::size_t kField_AFIBNIPMICJ = 0x38u;
    static constexpr ::std::size_t kField_HDJMDBIPKOE = 0x40u;
    static constexpr ::std::size_t kField_OIGGFCOBKCG = 0x48u;
    static constexpr ::std::size_t kField_LAKBFMFNOHK = 0x50u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x58u;
    static constexpr ::std::size_t kField_KKPEIMJKION = 0x5Cu;
    static constexpr ::std::size_t kField_LMCBEIHGLDF = 0x60u;
    static constexpr ::std::size_t kField_EIPEBNHHIAJ = 0x64u;
    static constexpr ::std::size_t kField_FNAEPHCKFLK = 0x65u;
    static constexpr ::std::size_t kField_MKLDGMLAONP = 0x66u;
    static constexpr ::std::size_t kField_CAGCHKJHMPD = 0x67u;
    static constexpr ::std::size_t kField_OMGMEIBDAOC = 0x68u;
    static constexpr ::std::size_t kField_BLNLEHMDCGL = 0x6Cu;
    static constexpr ::std::size_t kField_KLJCDDBJHNE = 0x70u;
    static constexpr ::std::size_t kField_EFLBANLKKAP = 0x74u;
    static constexpr ::std::size_t kField_BJNKIKNBFOJ = 0x80u;
    static constexpr ::std::size_t kField_LFKIIDAMHEJ = 0x8Cu;
    static constexpr ::std::size_t kField_PHGOEPOKMGE = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2BE210u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xC2BC500u;
    static constexpr ::std::uintptr_t kRva_IBCCPINCJEG = 0xC2BC5E0u;
    static constexpr ::std::uintptr_t kRva_NHMPLDACAEH = 0xC2BC9F0u;
    static constexpr ::std::uintptr_t kRva_LFJJIFNPPJF = 0xC2BCDF0u;
    static constexpr ::std::uintptr_t kRva_BPAMLIPKLEH = 0xC2BCE30u;
    static constexpr ::std::uintptr_t kRva_ONKHPOCEODP = 0xC2BCEC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDDMINGJDGG_TypeDefinitionIndex = 59419u;
#pragma pack(push, 1)
class KDDMINGJDGG : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* ICHEDAEHEBG; // 0x10
    ::GNJMLIBEGHA* IBMFKOCNMIK; // 0x18
    ::RPG::GameCore::AdventureCharacterController* CACEADPJLPB; // 0x20
    ::UnityEngine::Transform* OPJNNDIALDC; // 0x28
    ::RPG::GameCore::GameEntity* KCKEHDGBGGG; // 0x30
    ::UnityEngine::Transform* AFIBNIPMICJ; // 0x38
    ::RPG::Client::CameraBlendCurve* HDJMDBIPKOE; // 0x40
    ::UnityEngine::Transform* OIGGFCOBKCG; // 0x48
    ::RPG::Client::CameraBlendCurve* LAKBFMFNOHK; // 0x50
    ::System::Single HBDJCFFDGDD; // 0x58
    ::System::Single KKPEIMJKION; // 0x5C
    ::System::Single LMCBEIHGLDF; // 0x60
    ::System::Boolean EIPEBNHHIAJ; // 0x64
    ::System::Boolean FNAEPHCKFLK; // 0x65
    ::System::Boolean MKLDGMLAONP; // 0x66
    ::System::Boolean CAGCHKJHMPD; // 0x67
    ::System::Single OMGMEIBDAOC; // 0x68
    ::System::Single BLNLEHMDCGL; // 0x6C
    ::System::Single KLJCDDBJHNE; // 0x70
    ::UnityEngine::Vector3 EFLBANLKKAP; // 0x74
    ::UnityEngine::Vector3 BJNKIKNBFOJ; // 0x80
    ::RPG::GameCore::AdventureLinearMovementControlType LFKIIDAMHEJ; // 0x8C
    ::System::Single PHGOEPOKMGE; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2BE210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDDMINGJDGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDDMINGJDGG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xC2BC500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDDMINGJDGG_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDDMINGJDGG_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IBCCPINCJEG = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::RPG::Client::CameraBlendCurve*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IBCCPINCJEG { static constexpr ::std::uintptr_t rva = 0xC2BC5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBCCPINCJEG"; using Fn = Fn_IBCCPINCJEG; };
    ::System::Void IBCCPINCJEG(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::RPG::Client::CameraBlendCurve* a8, ::System::Boolean a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDDMINGJDGG_IBCCPINCJEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::RPG::Client::CameraBlendCurve*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDDMINGJDGG_IBCCPINCJEG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_NHMPLDACAEH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::RPG::Client::CameraBlendCurve*, ::RPG::Client::CameraBlendCurve*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NHMPLDACAEH { static constexpr ::std::uintptr_t rva = 0xC2BC9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHMPLDACAEH"; using Fn = Fn_NHMPLDACAEH; };
    ::System::Void NHMPLDACAEH(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::RPG::Client::CameraBlendCurve* a7, ::RPG::Client::CameraBlendCurve* a8, ::System::Boolean a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDDMINGJDGG_NHMPLDACAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::RPG::Client::CameraBlendCurve*, ::RPG::Client::CameraBlendCurve*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDDMINGJDGG_NHMPLDACAEH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_LFJJIFNPPJF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LFJJIFNPPJF { static constexpr ::std::uintptr_t rva = 0xC2BCDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFJJIFNPPJF"; using Fn = Fn_LFJJIFNPPJF; };
    ::System::Void LFJJIFNPPJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDDMINGJDGG_LFJJIFNPPJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDDMINGJDGG_LFJJIFNPPJF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPAMLIPKLEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BPAMLIPKLEH { static constexpr ::std::uintptr_t rva = 0xC2BCE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPAMLIPKLEH"; using Fn = Fn_BPAMLIPKLEH; };
    ::System::Void BPAMLIPKLEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDDMINGJDGG_BPAMLIPKLEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDDMINGJDGG_BPAMLIPKLEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ONKHPOCEODP = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, ::RPG::GameCore::AdventureCharacterController*, ::RPG::Client::ClientInputData*, ::System::Boolean*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_ONKHPOCEODP { static constexpr ::std::uintptr_t rva = 0xC2BCEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONKHPOCEODP"; using Fn = Fn_ONKHPOCEODP; };
    ::System::Boolean ONKHPOCEODP(::RPG::GameCore::GameEntity* a1, ::System::Single a2, ::RPG::GameCore::AdventureCharacterController* a3, ::RPG::Client::ClientInputData* a4, ::System::Boolean* a5, ::UnityEngine::Vector3* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDDMINGJDGG_ONKHPOCEODP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, ::RPG::GameCore::AdventureCharacterController*, ::RPG::Client::ClientInputData*, ::System::Boolean*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDDMINGJDGG_ONKHPOCEODP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDDMINGJDGG) == 0x98, "KDDMINGJDGG size mismatch");
static_assert(offsetof(KDDMINGJDGG, ICHEDAEHEBG) == 0x10, "KDDMINGJDGG.ICHEDAEHEBG offset mismatch");
static_assert(offsetof(KDDMINGJDGG, IBMFKOCNMIK) == 0x18, "KDDMINGJDGG.IBMFKOCNMIK offset mismatch");
static_assert(offsetof(KDDMINGJDGG, CACEADPJLPB) == 0x20, "KDDMINGJDGG.CACEADPJLPB offset mismatch");
static_assert(offsetof(KDDMINGJDGG, OPJNNDIALDC) == 0x28, "KDDMINGJDGG.OPJNNDIALDC offset mismatch");
static_assert(offsetof(KDDMINGJDGG, KCKEHDGBGGG) == 0x30, "KDDMINGJDGG.KCKEHDGBGGG offset mismatch");
static_assert(offsetof(KDDMINGJDGG, AFIBNIPMICJ) == 0x38, "KDDMINGJDGG.AFIBNIPMICJ offset mismatch");
static_assert(offsetof(KDDMINGJDGG, HDJMDBIPKOE) == 0x40, "KDDMINGJDGG.HDJMDBIPKOE offset mismatch");
static_assert(offsetof(KDDMINGJDGG, OIGGFCOBKCG) == 0x48, "KDDMINGJDGG.OIGGFCOBKCG offset mismatch");
static_assert(offsetof(KDDMINGJDGG, LAKBFMFNOHK) == 0x50, "KDDMINGJDGG.LAKBFMFNOHK offset mismatch");
static_assert(offsetof(KDDMINGJDGG, HBDJCFFDGDD) == 0x58, "KDDMINGJDGG.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(KDDMINGJDGG, KKPEIMJKION) == 0x5C, "KDDMINGJDGG.KKPEIMJKION offset mismatch");
static_assert(offsetof(KDDMINGJDGG, LMCBEIHGLDF) == 0x60, "KDDMINGJDGG.LMCBEIHGLDF offset mismatch");
static_assert(offsetof(KDDMINGJDGG, EIPEBNHHIAJ) == 0x64, "KDDMINGJDGG.EIPEBNHHIAJ offset mismatch");
static_assert(offsetof(KDDMINGJDGG, FNAEPHCKFLK) == 0x65, "KDDMINGJDGG.FNAEPHCKFLK offset mismatch");
static_assert(offsetof(KDDMINGJDGG, MKLDGMLAONP) == 0x66, "KDDMINGJDGG.MKLDGMLAONP offset mismatch");
static_assert(offsetof(KDDMINGJDGG, CAGCHKJHMPD) == 0x67, "KDDMINGJDGG.CAGCHKJHMPD offset mismatch");
static_assert(offsetof(KDDMINGJDGG, OMGMEIBDAOC) == 0x68, "KDDMINGJDGG.OMGMEIBDAOC offset mismatch");
static_assert(offsetof(KDDMINGJDGG, BLNLEHMDCGL) == 0x6C, "KDDMINGJDGG.BLNLEHMDCGL offset mismatch");
static_assert(offsetof(KDDMINGJDGG, KLJCDDBJHNE) == 0x70, "KDDMINGJDGG.KLJCDDBJHNE offset mismatch");
static_assert(offsetof(KDDMINGJDGG, EFLBANLKKAP) == 0x74, "KDDMINGJDGG.EFLBANLKKAP offset mismatch");
static_assert(offsetof(KDDMINGJDGG, BJNKIKNBFOJ) == 0x80, "KDDMINGJDGG.BJNKIKNBFOJ offset mismatch");
static_assert(offsetof(KDDMINGJDGG, LFKIIDAMHEJ) == 0x8C, "KDDMINGJDGG.LFKIIDAMHEJ offset mismatch");
static_assert(offsetof(KDDMINGJDGG, PHGOEPOKMGE) == 0x90, "KDDMINGJDGG.PHGOEPOKMGE offset mismatch");
UNITYSDK_DIAG_POP
