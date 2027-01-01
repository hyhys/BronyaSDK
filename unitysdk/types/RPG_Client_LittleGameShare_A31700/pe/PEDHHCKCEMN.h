#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceMoveState.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define PEDHHCKCEMN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7B1F50)
#define PEDHHCKCEMN_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0x1E7B1E80)
#define PEDHHCKCEMN_HEHJAJFJJMP_OFFSET UNITYSDK_OFFSET(0x1E7B1E90)
#define PEDHHCKCEMN_HFMPHCOPNLJ_OFFSET UNITYSDK_OFFSET(0x1E7B1EA0)
#define PEDHHCKCEMN_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x1E7B1F00)

namespace offsets {
struct PEDHHCKCEMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38836u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x10u;
    static constexpr ::std::size_t kField_KIGGGJGOIGD = 0x14u;
    static constexpr ::std::size_t kField_ELFFJOOPKJJ = 0x20u;
    static constexpr ::std::size_t kField_FLEBLJKCIID = 0x24u;
    static constexpr ::std::size_t kField_GCJMFBKLGHI = 0x28u;
    static constexpr ::std::size_t kField_IIMCNHKCEJP = 0x34u;
    static constexpr ::std::size_t kField_JBBGPCJHBFE = 0x38u;
    static constexpr ::std::size_t kField_PNONHPKIPAJ = 0x39u;
    static constexpr ::std::size_t kField_CPADMPOLGMC = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7B1F50u;
    static constexpr ::std::uintptr_t kRva_BGDKFHEBDFJ = 0x1E7B1E80u;
    static constexpr ::std::uintptr_t kRva_HEHJAJFJJMP = 0x1E7B1E90u;
    static constexpr ::std::uintptr_t kRva_HFMPHCOPNLJ = 0x1E7B1EA0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x1E7B1F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEDHHCKCEMN_TypeDefinitionIndex = 38836u;
#pragma pack(push, 1)
class PEDHHCKCEMN : public ::Il2CppObject {
public:
    ::RPG::GameCore::CakeRaceMoveState DLNIGFGLPLJ; // 0x10
    ::RPG::MVector3 KIGGGJGOIGD; // 0x14
    ::System::UInt32 ELFFJOOPKJJ; // 0x20
    ::System::Int32 FLEBLJKCIID; // 0x24
    ::RPG::MVector3 GCJMFBKLGHI; // 0x28
    ::System::Int32 IIMCNHKCEJP; // 0x34
    ::System::Boolean JBBGPCJHBFE; // 0x38
    ::System::Boolean PNONHPKIPAJ; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::Int32 CPADMPOLGMC; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7B1F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEDHHCKCEMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEDHHCKCEMN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BGDKFHEBDFJ = ::RPG::GameCore::CakeRaceMoveState (*)(void*, const ::MethodInfo*);
    struct Hook_BGDKFHEBDFJ { static constexpr ::std::uintptr_t rva = 0x1E7B1E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGDKFHEBDFJ"; using Fn = Fn_BGDKFHEBDFJ; };
    ::RPG::GameCore::CakeRaceMoveState BGDKFHEBDFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEDHHCKCEMN_BGDKFHEBDFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRaceMoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEDHHCKCEMN_BGDKFHEBDFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HEHJAJFJJMP = ::System::Void (*)(void*, ::RPG::GameCore::CakeRaceMoveState, const ::MethodInfo*);
    struct Hook_HEHJAJFJJMP { static constexpr ::std::uintptr_t rva = 0x1E7B1E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEHJAJFJJMP"; using Fn = Fn_HEHJAJFJJMP; };
    ::System::Void HEHJAJFJJMP(::RPG::GameCore::CakeRaceMoveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEDHHCKCEMN_HEHJAJFJJMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CakeRaceMoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEDHHCKCEMN_HEHJAJFJJMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFMPHCOPNLJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HFMPHCOPNLJ { static constexpr ::std::uintptr_t rva = 0x1E7B1EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFMPHCOPNLJ"; using Fn = Fn_HFMPHCOPNLJ; };
    ::System::Boolean HFMPHCOPNLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEDHHCKCEMN_HFMPHCOPNLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEDHHCKCEMN_HFMPHCOPNLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x1E7B1F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEDHHCKCEMN_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEDHHCKCEMN_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEDHHCKCEMN) == 0x40, "PEDHHCKCEMN size mismatch");
static_assert(offsetof(PEDHHCKCEMN, DLNIGFGLPLJ) == 0x10, "PEDHHCKCEMN.DLNIGFGLPLJ offset mismatch");
static_assert(offsetof(PEDHHCKCEMN, KIGGGJGOIGD) == 0x14, "PEDHHCKCEMN.KIGGGJGOIGD offset mismatch");
static_assert(offsetof(PEDHHCKCEMN, ELFFJOOPKJJ) == 0x20, "PEDHHCKCEMN.ELFFJOOPKJJ offset mismatch");
static_assert(offsetof(PEDHHCKCEMN, FLEBLJKCIID) == 0x24, "PEDHHCKCEMN.FLEBLJKCIID offset mismatch");
static_assert(offsetof(PEDHHCKCEMN, GCJMFBKLGHI) == 0x28, "PEDHHCKCEMN.GCJMFBKLGHI offset mismatch");
static_assert(offsetof(PEDHHCKCEMN, IIMCNHKCEJP) == 0x34, "PEDHHCKCEMN.IIMCNHKCEJP offset mismatch");
static_assert(offsetof(PEDHHCKCEMN, JBBGPCJHBFE) == 0x38, "PEDHHCKCEMN.JBBGPCJHBFE offset mismatch");
static_assert(offsetof(PEDHHCKCEMN, PNONHPKIPAJ) == 0x39, "PEDHHCKCEMN.PNONHPKIPAJ offset mismatch");
static_assert(offsetof(PEDHHCKCEMN, CPADMPOLGMC) == 0x3C, "PEDHHCKCEMN.CPADMPOLGMC offset mismatch");
UNITYSDK_DIAG_POP
