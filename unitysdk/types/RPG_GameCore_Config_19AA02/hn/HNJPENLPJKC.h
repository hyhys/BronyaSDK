#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HNJPENLPJKC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF44F40)
#define HNJPENLPJKC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF44DC0)

namespace offsets {
struct HNJPENLPJKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13260u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x10u;
    static constexpr ::std::size_t kField_DHMDAEKJENF = 0x18u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF44F40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF44DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNJPENLPJKC_TypeDefinitionIndex = 13260u;
#pragma pack(push, 1)
class HNJPENLPJKC : public ::Il2CppObject {
public:
    ::System::String* OLOIFNNLKJP; // 0x10
    ::System::String* DHMDAEKJENF; // 0x18
    ::System::UInt32 PHFMCACHFIJ; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF44F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJPENLPJKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJPENLPJKC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::HNJPENLPJKC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF44DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HNJPENLPJKC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJPENLPJKC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HNJPENLPJKC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJPENLPJKC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNJPENLPJKC) == 0x28, "HNJPENLPJKC size mismatch");
static_assert(offsetof(HNJPENLPJKC, OLOIFNNLKJP) == 0x10, "HNJPENLPJKC.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(HNJPENLPJKC, DHMDAEKJENF) == 0x18, "HNJPENLPJKC.DHMDAEKJENF offset mismatch");
static_assert(offsetof(HNJPENLPJKC, PHFMCACHFIJ) == 0x20, "HNJPENLPJKC.PHFMCACHFIJ offset mismatch");
UNITYSDK_DIAG_POP
