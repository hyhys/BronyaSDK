#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPPNOGNDFMJ_KPFLPBDNFAB_CTOR_OFFSET UNITYSDK_OFFSET(0xCDC5DA0)

namespace offsets {
struct NPPNOGNDFMJ__KPFLPBDNFAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63018u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_BKIFMPHBIAK = 0x18u;
    static constexpr ::std::size_t kField_EBHBCCMBIOC = 0x20u;
    static constexpr ::std::size_t kField_NFCPFBFAPML = 0x28u;
    static constexpr ::std::size_t kField_NFMKLAHFAIP = 0x30u;
    static constexpr ::std::size_t kField_BODBLNNLMPF = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDC5DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPPNOGNDFMJ__KPFLPBDNFAB_TypeDefinitionIndex = 63018u;
#pragma pack(push, 1)
class NPPNOGNDFMJ__KPFLPBDNFAB : public ::Il2CppObject {
public:
    ::RPG::GameCore::LittleGameSandboxWorldEntityConfig* EABKOHGCHFP; // 0x10
    ::JPFJJLEPGBC* BKIFMPHBIAK; // 0x18
    ::MCFDMCPGEBD* EBHBCCMBIOC; // 0x20
    ::Il2CppList<::RPG::GameCore::GameEntity*>* NFCPFBFAPML; // 0x28
    ::Il2CppObject* NFMKLAHFAIP; // 0x30
    ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::KPMAOLIGPAP*>* BODBLNNLMPF; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDC5DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_KPFLPBDNFAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_KPFLPBDNFAB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPPNOGNDFMJ__KPFLPBDNFAB) == 0x40, "NPPNOGNDFMJ__KPFLPBDNFAB size mismatch");
static_assert(offsetof(NPPNOGNDFMJ__KPFLPBDNFAB, EABKOHGCHFP) == 0x10, "NPPNOGNDFMJ__KPFLPBDNFAB.EABKOHGCHFP offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__KPFLPBDNFAB, BKIFMPHBIAK) == 0x18, "NPPNOGNDFMJ__KPFLPBDNFAB.BKIFMPHBIAK offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__KPFLPBDNFAB, EBHBCCMBIOC) == 0x20, "NPPNOGNDFMJ__KPFLPBDNFAB.EBHBCCMBIOC offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__KPFLPBDNFAB, NFCPFBFAPML) == 0x28, "NPPNOGNDFMJ__KPFLPBDNFAB.NFCPFBFAPML offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__KPFLPBDNFAB, NFMKLAHFAIP) == 0x30, "NPPNOGNDFMJ__KPFLPBDNFAB.NFMKLAHFAIP offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__KPFLPBDNFAB, BODBLNNLMPF) == 0x38, "NPPNOGNDFMJ__KPFLPBDNFAB.BODBLNNLMPF offset mismatch");
UNITYSDK_DIAG_POP
