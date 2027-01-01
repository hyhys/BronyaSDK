#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/cr/CruiseSpeedSignType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define MABKFJCEPFH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1BF990)
#define MABKFJCEPFH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1BF950)
#define MABKFJCEPFH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F1BF9A0)

namespace offsets {
struct MABKFJCEPFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23937u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPIBFOGDDHD = 0x18u;
    static constexpr ::std::size_t kField_KDEFIJKLOFL = 0x20u;
    static constexpr ::std::size_t kField_OKNPIGMFMHC = 0x28u;
    static constexpr ::std::size_t kField_AEMCMEKJFAI = 0x30u;
    static constexpr ::std::size_t kField_JBBEGAPMLGH = 0x38u;
    static constexpr ::std::size_t kField_ECHFEMAFJNN = 0x40u;
    static constexpr ::std::size_t kField_PDAKLJINMDD = 0x48u;
    static constexpr ::std::size_t kField_EHPEBJEDEBH = 0x4Cu;
    static constexpr ::std::size_t kField_HFINICPGGNJ = 0x4Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1BF990u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F1BF950u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F1BF9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MABKFJCEPFH_TypeDefinitionIndex = 23937u;
#pragma pack(push, 1)
class MABKFJCEPFH : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* BPIBFOGDDHD; // 0x18
    ::System::String* KDEFIJKLOFL; // 0x20
    ::RPG::GameCore::DynamicFloat* OKNPIGMFMHC; // 0x28
    ::RPG::GameCore::DynamicFloat* AEMCMEKJFAI; // 0x30
    ::RPG::GameCore::DynamicFloat* JBBEGAPMLGH; // 0x38
    ::System::String* ECHFEMAFJNN; // 0x40
    ::RPG::GameCore::CruiseSpeedSignType PDAKLJINMDD; // 0x48
    ::System::Boolean EHPEBJEDEBH; // 0x4C
    ::System::Boolean HFINICPGGNJ; // 0x4D
    ::std::uint8_t _tail_pad_0x4E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1BF990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MABKFJCEPFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MABKFJCEPFH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MABKFJCEPFH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F1BF950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MABKFJCEPFH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MABKFJCEPFH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MABKFJCEPFH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MABKFJCEPFH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::MABKFJCEPFH*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F1BF9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MABKFJCEPFH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MABKFJCEPFH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MABKFJCEPFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MABKFJCEPFH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MABKFJCEPFH) == 0x50, "MABKFJCEPFH size mismatch");
static_assert(offsetof(MABKFJCEPFH, BPIBFOGDDHD) == 0x18, "MABKFJCEPFH.BPIBFOGDDHD offset mismatch");
static_assert(offsetof(MABKFJCEPFH, KDEFIJKLOFL) == 0x20, "MABKFJCEPFH.KDEFIJKLOFL offset mismatch");
static_assert(offsetof(MABKFJCEPFH, OKNPIGMFMHC) == 0x28, "MABKFJCEPFH.OKNPIGMFMHC offset mismatch");
static_assert(offsetof(MABKFJCEPFH, AEMCMEKJFAI) == 0x30, "MABKFJCEPFH.AEMCMEKJFAI offset mismatch");
static_assert(offsetof(MABKFJCEPFH, JBBEGAPMLGH) == 0x38, "MABKFJCEPFH.JBBEGAPMLGH offset mismatch");
static_assert(offsetof(MABKFJCEPFH, ECHFEMAFJNN) == 0x40, "MABKFJCEPFH.ECHFEMAFJNN offset mismatch");
static_assert(offsetof(MABKFJCEPFH, PDAKLJINMDD) == 0x48, "MABKFJCEPFH.PDAKLJINMDD offset mismatch");
static_assert(offsetof(MABKFJCEPFH, EHPEBJEDEBH) == 0x4C, "MABKFJCEPFH.EHPEBJEDEBH offset mismatch");
static_assert(offsetof(MABKFJCEPFH, HFINICPGGNJ) == 0x4D, "MABKFJCEPFH.HFINICPGGNJ offset mismatch");
UNITYSDK_DIAG_POP
