#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPPNOGNDFMJ_AJBOKOKHCGF_CTOR_OFFSET UNITYSDK_OFFSET(0xCDCF170)

namespace offsets {
struct NPPNOGNDFMJ__AJBOKOKHCGF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63019u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BKIFMPHBIAK = 0x10u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x18u;
    static constexpr ::std::size_t kField_EBHBCCMBIOC = 0x20u;
    static constexpr ::std::size_t kField_HPBFJAIKNNL = 0x28u;
    static constexpr ::std::size_t kField_PLPFIOHDBOH = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDCF170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPPNOGNDFMJ__AJBOKOKHCGF_TypeDefinitionIndex = 63019u;
#pragma pack(push, 1)
class NPPNOGNDFMJ__AJBOKOKHCGF : public ::Il2CppObject {
public:
    ::JPFJJLEPGBC* BKIFMPHBIAK; // 0x10
    ::RPG::GameCore::LittleGameSandboxPlayerConfig* EABKOHGCHFP; // 0x18
    ::MCFDMCPGEBD* EBHBCCMBIOC; // 0x20
    ::KPMAOLIGPAP* HPBFJAIKNNL; // 0x28
    ::RPG::GameCore::GameEntity* PLPFIOHDBOH; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDCF170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_AJBOKOKHCGF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_AJBOKOKHCGF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPPNOGNDFMJ__AJBOKOKHCGF) == 0x38, "NPPNOGNDFMJ__AJBOKOKHCGF size mismatch");
static_assert(offsetof(NPPNOGNDFMJ__AJBOKOKHCGF, BKIFMPHBIAK) == 0x10, "NPPNOGNDFMJ__AJBOKOKHCGF.BKIFMPHBIAK offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__AJBOKOKHCGF, EABKOHGCHFP) == 0x18, "NPPNOGNDFMJ__AJBOKOKHCGF.EABKOHGCHFP offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__AJBOKOKHCGF, EBHBCCMBIOC) == 0x20, "NPPNOGNDFMJ__AJBOKOKHCGF.EBHBCCMBIOC offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__AJBOKOKHCGF, HPBFJAIKNNL) == 0x28, "NPPNOGNDFMJ__AJBOKOKHCGF.HPBFJAIKNNL offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__AJBOKOKHCGF, PLPFIOHDBOH) == 0x30, "NPPNOGNDFMJ__AJBOKOKHCGF.PLPFIOHDBOH offset mismatch");
UNITYSDK_DIAG_POP
