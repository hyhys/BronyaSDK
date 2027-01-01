#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ACDOGMEAIPD_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECB5E70)
#define ACDOGMEAIPD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECB5C60)

namespace offsets {
struct ACDOGMEAIPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14930u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JGOCJLDLFLM = 0x10u;
    static constexpr ::std::size_t kField_EHCBBAEMNFE = 0x14u;
    static constexpr ::std::size_t kField_FMLGGKAFMKC = 0x18u;
    static constexpr ::std::size_t kField_OBOMNIHKHMM = 0x1Cu;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x20u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECB5E70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECB5C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACDOGMEAIPD_TypeDefinitionIndex = 14930u;
#pragma pack(push, 1)
class ACDOGMEAIPD : public ::Il2CppObject {
public:
    ::System::Single JGOCJLDLFLM; // 0x10
    ::System::Single EHCBBAEMNFE; // 0x14
    ::System::UInt32 FMLGGKAFMKC; // 0x18
    ::System::UInt32 OBOMNIHKHMM; // 0x1C
    ::System::UInt32 LLDCHLHNADA; // 0x20
    ::System::UInt32 PHFMCACHFIJ; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECB5E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACDOGMEAIPD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACDOGMEAIPD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::ACDOGMEAIPD**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECB5C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::ACDOGMEAIPD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACDOGMEAIPD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ACDOGMEAIPD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACDOGMEAIPD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACDOGMEAIPD) == 0x28, "ACDOGMEAIPD size mismatch");
static_assert(offsetof(ACDOGMEAIPD, JGOCJLDLFLM) == 0x10, "ACDOGMEAIPD.JGOCJLDLFLM offset mismatch");
static_assert(offsetof(ACDOGMEAIPD, EHCBBAEMNFE) == 0x14, "ACDOGMEAIPD.EHCBBAEMNFE offset mismatch");
static_assert(offsetof(ACDOGMEAIPD, FMLGGKAFMKC) == 0x18, "ACDOGMEAIPD.FMLGGKAFMKC offset mismatch");
static_assert(offsetof(ACDOGMEAIPD, OBOMNIHKHMM) == 0x1C, "ACDOGMEAIPD.OBOMNIHKHMM offset mismatch");
static_assert(offsetof(ACDOGMEAIPD, LLDCHLHNADA) == 0x20, "ACDOGMEAIPD.LLDCHLHNADA offset mismatch");
static_assert(offsetof(ACDOGMEAIPD, PHFMCACHFIJ) == 0x24, "ACDOGMEAIPD.PHFMCACHFIJ offset mismatch");
UNITYSDK_DIAG_POP
