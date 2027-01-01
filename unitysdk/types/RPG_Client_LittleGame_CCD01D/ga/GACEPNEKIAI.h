#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/sp/SpikeTrapState.h"

#define GACEPNEKIAI_NNLIEBLEANC_OFFSET UNITYSDK_OFFSET(0x3ECED40)
#define GACEPNEKIAI_KMMKJCOMPKJ_OFFSET UNITYSDK_OFFSET(0x3ECEDB0)
#define GACEPNEKIAI_EKCGDFFIOMG_OFFSET UNITYSDK_OFFSET(0x3ECEE30)
#define GACEPNEKIAI_FMKEDLMCMNA_OFFSET UNITYSDK_OFFSET(0x3ECEEB0)

namespace offsets {
struct GACEPNEKIAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45110u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LOPPEGGELBJ = 0x0u;
    static constexpr ::std::size_t kField_NOOJOFHAIAA = 0x8u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0xCu;
    static constexpr ::std::size_t kField_MNMHMECGDAK = 0x10u;
    static constexpr ::std::size_t kField_LBGDJBJHIEJ = 0x14u;
    static constexpr ::std::size_t kField_INNLLCMIDFK = 0x18u;
    static constexpr ::std::size_t kField_HECLPDOELBK = 0x1Cu;
    static constexpr ::std::size_t kField_NHCACHLGEBF = 0x20u;
    static constexpr ::std::uintptr_t kRva_NNLIEBLEANC = 0x3ECED40u;
    static constexpr ::std::uintptr_t kRva_KMMKJCOMPKJ = 0x3ECEDB0u;
    static constexpr ::std::uintptr_t kRva_EKCGDFFIOMG = 0x3ECEE30u;
    static constexpr ::std::uintptr_t kRva_FMKEDLMCMNA = 0x3ECEEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GACEPNEKIAI_TypeDefinitionIndex = 45110u;
#pragma pack(push, 1)
struct GACEPNEKIAI {
    ::System::String* LOPPEGGELBJ; // 0x0
    ::System::Boolean NOOJOFHAIAA; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::RPG::Client::LittleGame::FiveDim::SpikeTrapState MEPFOEEGBEA; // 0xC
    ::System::Int32 MNMHMECGDAK; // 0x10
    ::System::Single LBGDJBJHIEJ; // 0x14
    ::System::Boolean INNLLCMIDFK; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 HECLPDOELBK; // 0x1C
    ::Il2CppArray<::PDFKHMDEOGC>* NHCACHLGEBF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NNLIEBLEANC = ::RPG::Client::LittleGame::FiveDim::SpikeTrapState (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NNLIEBLEANC { static constexpr ::std::uintptr_t rva = 0x3ECED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNLIEBLEANC"; using Fn = Fn_NNLIEBLEANC; };
    ::RPG::Client::LittleGame::FiveDim::SpikeTrapState NNLIEBLEANC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GACEPNEKIAI_NNLIEBLEANC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FiveDim::SpikeTrapState (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GACEPNEKIAI_NNLIEBLEANC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMMKJCOMPKJ = ::System::Void (*)(void*, ::System::Int32, ::RPG::Client::LittleGame::FiveDim::SpikeTrapState, const ::MethodInfo*);
    struct Hook_KMMKJCOMPKJ { static constexpr ::std::uintptr_t rva = 0x3ECEDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMMKJCOMPKJ"; using Fn = Fn_KMMKJCOMPKJ; };
    ::System::Void KMMKJCOMPKJ(::System::Int32 a1, ::RPG::Client::LittleGame::FiveDim::SpikeTrapState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GACEPNEKIAI_KMMKJCOMPKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::Client::LittleGame::FiveDim::SpikeTrapState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GACEPNEKIAI_KMMKJCOMPKJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EKCGDFFIOMG = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EKCGDFFIOMG { static constexpr ::std::uintptr_t rva = 0x3ECEE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKCGDFFIOMG"; using Fn = Fn_EKCGDFFIOMG; };
    ::System::Single EKCGDFFIOMG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GACEPNEKIAI_EKCGDFFIOMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GACEPNEKIAI_EKCGDFFIOMG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMKEDLMCMNA = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FMKEDLMCMNA { static constexpr ::std::uintptr_t rva = 0x3ECEEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMKEDLMCMNA"; using Fn = Fn_FMKEDLMCMNA; };
    ::System::Single FMKEDLMCMNA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GACEPNEKIAI_FMKEDLMCMNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GACEPNEKIAI_FMKEDLMCMNA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GACEPNEKIAI) == 0x28, "GACEPNEKIAI size mismatch");
static_assert(offsetof(GACEPNEKIAI, LOPPEGGELBJ) == 0x0, "GACEPNEKIAI.LOPPEGGELBJ offset mismatch");
static_assert(offsetof(GACEPNEKIAI, NOOJOFHAIAA) == 0x8, "GACEPNEKIAI.NOOJOFHAIAA offset mismatch");
static_assert(offsetof(GACEPNEKIAI, MEPFOEEGBEA) == 0xC, "GACEPNEKIAI.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(GACEPNEKIAI, MNMHMECGDAK) == 0x10, "GACEPNEKIAI.MNMHMECGDAK offset mismatch");
static_assert(offsetof(GACEPNEKIAI, LBGDJBJHIEJ) == 0x14, "GACEPNEKIAI.LBGDJBJHIEJ offset mismatch");
static_assert(offsetof(GACEPNEKIAI, INNLLCMIDFK) == 0x18, "GACEPNEKIAI.INNLLCMIDFK offset mismatch");
static_assert(offsetof(GACEPNEKIAI, HECLPDOELBK) == 0x1C, "GACEPNEKIAI.HECLPDOELBK offset mismatch");
static_assert(offsetof(GACEPNEKIAI, NHCACHLGEBF) == 0x20, "GACEPNEKIAI.NHCACHLGEBF offset mismatch");
UNITYSDK_DIAG_POP
