#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define APHPOEGLLNJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED015F0)
#define APHPOEGLLNJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED01200)

namespace offsets {
struct APHPOEGLLNJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11899u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JGBCKHKPPCA = 0x10u;
    static constexpr ::std::size_t kField_PGLIPCKDFNB = 0x18u;
    static constexpr ::std::size_t kField_LMPLLJFMFEC = 0x20u;
    static constexpr ::std::size_t kField_MCPJKENJILA = 0x28u;
    static constexpr ::std::size_t kField_LJOJGIPPJFG = 0x38u;
    static constexpr ::std::size_t kField_FAEHFMIFPBG = 0x3Cu;
    static constexpr ::std::size_t kField_DJHMIDECBMH = 0x40u;
    static constexpr ::std::size_t kField_DEIGIJJFOAK = 0x48u;
    static constexpr ::std::size_t kField_IJEJGCEAFAF = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED015F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED01200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APHPOEGLLNJ_TypeDefinitionIndex = 11899u;
#pragma pack(push, 1)
class APHPOEGLLNJ : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* JGBCKHKPPCA; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* PGLIPCKDFNB; // 0x18
    ::Il2CppArray<::System::UInt32>* LMPLLJFMFEC; // 0x20
    ::RPG::Client::TextID MCPJKENJILA; // 0x28
    ::System::Single LJOJGIPPJFG; // 0x38
    ::System::UInt32 FAEHFMIFPBG; // 0x3C
    ::System::UInt32 DJHMIDECBMH; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::Client::TextID DEIGIJJFOAK; // 0x48
    ::RPG::Client::TextID IJEJGCEAFAF; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED015F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APHPOEGLLNJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APHPOEGLLNJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::APHPOEGLLNJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED01200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::APHPOEGLLNJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APHPOEGLLNJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::APHPOEGLLNJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APHPOEGLLNJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APHPOEGLLNJ) == 0x68, "APHPOEGLLNJ size mismatch");
static_assert(offsetof(APHPOEGLLNJ, JGBCKHKPPCA) == 0x10, "APHPOEGLLNJ.JGBCKHKPPCA offset mismatch");
static_assert(offsetof(APHPOEGLLNJ, PGLIPCKDFNB) == 0x18, "APHPOEGLLNJ.PGLIPCKDFNB offset mismatch");
static_assert(offsetof(APHPOEGLLNJ, LMPLLJFMFEC) == 0x20, "APHPOEGLLNJ.LMPLLJFMFEC offset mismatch");
static_assert(offsetof(APHPOEGLLNJ, MCPJKENJILA) == 0x28, "APHPOEGLLNJ.MCPJKENJILA offset mismatch");
static_assert(offsetof(APHPOEGLLNJ, LJOJGIPPJFG) == 0x38, "APHPOEGLLNJ.LJOJGIPPJFG offset mismatch");
static_assert(offsetof(APHPOEGLLNJ, FAEHFMIFPBG) == 0x3C, "APHPOEGLLNJ.FAEHFMIFPBG offset mismatch");
static_assert(offsetof(APHPOEGLLNJ, DJHMIDECBMH) == 0x40, "APHPOEGLLNJ.DJHMIDECBMH offset mismatch");
static_assert(offsetof(APHPOEGLLNJ, DEIGIJJFOAK) == 0x48, "APHPOEGLLNJ.DEIGIJJFOAK offset mismatch");
static_assert(offsetof(APHPOEGLLNJ, IJEJGCEAFAF) == 0x58, "APHPOEGLLNJ.IJEJGCEAFAF offset mismatch");
UNITYSDK_DIAG_POP
