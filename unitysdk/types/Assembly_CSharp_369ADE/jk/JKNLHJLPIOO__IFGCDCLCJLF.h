#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKNLHJLPIOO_IFGCDCLCJLF_CTOR_OFFSET UNITYSDK_OFFSET(0xC13FCF0)

namespace offsets {
struct JKNLHJLPIOO__IFGCDCLCJLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58150u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_CIJDNELBFIG = 0x18u;
    static constexpr ::std::size_t kField_BGOBPFANEHD = 0x20u;
    static constexpr ::std::size_t kField_PJJGPDNKMJH = 0x28u;
    static constexpr ::std::size_t kField_BKIFMPHBIAK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC13FCF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKNLHJLPIOO__IFGCDCLCJLF_TypeDefinitionIndex = 58150u;
#pragma pack(push, 1)
class JKNLHJLPIOO__IFGCDCLCJLF : public ::Il2CppObject {
public:
    ::RPG::GameCore::TaskConfig* EABKOHGCHFP; // 0x10
    ::ENEIHJJPNPI* CIJDNELBFIG; // 0x18
    ::GAGIJDJFKAB* BGOBPFANEHD; // 0x20
    ::GELIALJDFBL* PJJGPDNKMJH; // 0x28
    ::RPG::GameCore::TaskContext* BKIFMPHBIAK; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC13FCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNLHJLPIOO_IFGCDCLCJLF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNLHJLPIOO_IFGCDCLCJLF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKNLHJLPIOO__IFGCDCLCJLF) == 0x38, "JKNLHJLPIOO__IFGCDCLCJLF size mismatch");
static_assert(offsetof(JKNLHJLPIOO__IFGCDCLCJLF, EABKOHGCHFP) == 0x10, "JKNLHJLPIOO__IFGCDCLCJLF.EABKOHGCHFP offset mismatch");
static_assert(offsetof(JKNLHJLPIOO__IFGCDCLCJLF, CIJDNELBFIG) == 0x18, "JKNLHJLPIOO__IFGCDCLCJLF.CIJDNELBFIG offset mismatch");
static_assert(offsetof(JKNLHJLPIOO__IFGCDCLCJLF, BGOBPFANEHD) == 0x20, "JKNLHJLPIOO__IFGCDCLCJLF.BGOBPFANEHD offset mismatch");
static_assert(offsetof(JKNLHJLPIOO__IFGCDCLCJLF, PJJGPDNKMJH) == 0x28, "JKNLHJLPIOO__IFGCDCLCJLF.PJJGPDNKMJH offset mismatch");
static_assert(offsetof(JKNLHJLPIOO__IFGCDCLCJLF, BKIFMPHBIAK) == 0x30, "JKNLHJLPIOO__IFGCDCLCJLF.BKIFMPHBIAK offset mismatch");
UNITYSDK_DIAG_POP
