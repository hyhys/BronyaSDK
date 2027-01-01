#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceMoveState.h"

#define FDHFGKLGEBC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5D9DD0)
#define FDHFGKLGEBC_OGHACFJMBMC_OFFSET UNITYSDK_OFFSET(0x1E5B6760)
#define FDHFGKLGEBC_PNNBJAGIHKD_OFFSET UNITYSDK_OFFSET(0x1E5B5C20)
#define FDHFGKLGEBC_KKLHOBPLIOP_OFFSET UNITYSDK_OFFSET(0x1E5D9D70)

namespace offsets {
struct FDHFGKLGEBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38831u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DOAHCFCFKDD = 0x10u;
    static constexpr ::std::size_t kField_FGBOCEOCCJN = 0x18u;
    static constexpr ::std::size_t kField_FLDIHFHMLAM = 0x20u;
    static constexpr ::std::size_t kField_OHAHHCFNLFF = 0x24u;
    static constexpr ::std::size_t kField_HGMGLFNFGGN = 0x25u;
    static constexpr ::std::size_t kField_MLLBLJEALGA = 0x26u;
    static constexpr ::std::size_t kField_NMALDHAIMCF = 0x28u;
    static constexpr ::std::size_t kField_GCHLCKLCGNB = 0x2Cu;
    static constexpr ::std::size_t kField_ALHAFOGCGJK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5D9DD0u;
    static constexpr ::std::uintptr_t kRva_OGHACFJMBMC = 0x1E5B6760u;
    static constexpr ::std::uintptr_t kRva_PNNBJAGIHKD = 0x1E5B5C20u;
    static constexpr ::std::uintptr_t kRva_KKLHOBPLIOP = 0x1E5D9D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDHFGKLGEBC_TypeDefinitionIndex = 38831u;
#pragma pack(push, 1)
class FDHFGKLGEBC : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::Il2CppObject*, ::System::UInt32>* DOAHCFCFKDD; // 0x10
    ::KAJJEJMHCGD* FGBOCEOCCJN; // 0x18
    ::System::Int32 FLDIHFHMLAM; // 0x20
    ::System::Boolean OHAHHCFNLFF; // 0x24
    ::System::Boolean HGMGLFNFGGN; // 0x25
    ::System::Boolean MLLBLJEALGA; // 0x26
    ::std::uint8_t _pad_0x27[0x1];
    ::System::UInt32 NMALDHAIMCF; // 0x28
    ::System::Int32 GCHLCKLCGNB; // 0x2C
    ::RPG::GameCore::CakeRaceMoveState ALHAFOGCGJK; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5D9DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHFGKLGEBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHFGKLGEBC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OGHACFJMBMC = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_OGHACFJMBMC { static constexpr ::std::uintptr_t rva = 0x1E5B6760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGHACFJMBMC"; using Fn = Fn_OGHACFJMBMC; };
    ::System::Int32 OGHACFJMBMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHFGKLGEBC_OGHACFJMBMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHFGKLGEBC_OGHACFJMBMC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PNNBJAGIHKD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PNNBJAGIHKD { static constexpr ::std::uintptr_t rva = 0x1E5B5C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNNBJAGIHKD"; using Fn = Fn_PNNBJAGIHKD; };
    ::System::Void PNNBJAGIHKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHFGKLGEBC_PNNBJAGIHKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHFGKLGEBC_PNNBJAGIHKD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKLHOBPLIOP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KKLHOBPLIOP { static constexpr ::std::uintptr_t rva = 0x1E5D9D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKLHOBPLIOP"; using Fn = Fn_KKLHOBPLIOP; };
    ::System::Boolean KKLHOBPLIOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHFGKLGEBC_KKLHOBPLIOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHFGKLGEBC_KKLHOBPLIOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDHFGKLGEBC) == 0x38, "FDHFGKLGEBC size mismatch");
static_assert(offsetof(FDHFGKLGEBC, DOAHCFCFKDD) == 0x10, "FDHFGKLGEBC.DOAHCFCFKDD offset mismatch");
static_assert(offsetof(FDHFGKLGEBC, FGBOCEOCCJN) == 0x18, "FDHFGKLGEBC.FGBOCEOCCJN offset mismatch");
static_assert(offsetof(FDHFGKLGEBC, FLDIHFHMLAM) == 0x20, "FDHFGKLGEBC.FLDIHFHMLAM offset mismatch");
static_assert(offsetof(FDHFGKLGEBC, OHAHHCFNLFF) == 0x24, "FDHFGKLGEBC.OHAHHCFNLFF offset mismatch");
static_assert(offsetof(FDHFGKLGEBC, HGMGLFNFGGN) == 0x25, "FDHFGKLGEBC.HGMGLFNFGGN offset mismatch");
static_assert(offsetof(FDHFGKLGEBC, MLLBLJEALGA) == 0x26, "FDHFGKLGEBC.MLLBLJEALGA offset mismatch");
static_assert(offsetof(FDHFGKLGEBC, NMALDHAIMCF) == 0x28, "FDHFGKLGEBC.NMALDHAIMCF offset mismatch");
static_assert(offsetof(FDHFGKLGEBC, GCHLCKLCGNB) == 0x2C, "FDHFGKLGEBC.GCHLCKLCGNB offset mismatch");
static_assert(offsetof(FDHFGKLGEBC, ALHAFOGCGJK) == 0x30, "FDHFGKLGEBC.ALHAFOGCGJK offset mismatch");
UNITYSDK_DIAG_POP
