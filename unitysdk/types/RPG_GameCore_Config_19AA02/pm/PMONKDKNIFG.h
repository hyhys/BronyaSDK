#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PMONKDKNIFG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3B4610)
#define PMONKDKNIFG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3B43D0)

namespace offsets {
struct PMONKDKNIFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11906u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ILPOIGJFLFM = 0x10u;
    static constexpr ::std::size_t kField_JHPNHNFJAJJ = 0x18u;
    static constexpr ::std::size_t kField_BMAJPBPJNGD = 0x20u;
    static constexpr ::std::size_t kField_EOFGAIBKBNM = 0x24u;
    static constexpr ::std::size_t kField_LLKBBKNBNBG = 0x28u;
    static constexpr ::std::size_t kField_PKGJBPODCOG = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3B4610u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3B43D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMONKDKNIFG_TypeDefinitionIndex = 11906u;
#pragma pack(push, 1)
class PMONKDKNIFG : public ::Il2CppObject {
public:
    ::System::String* ILPOIGJFLFM; // 0x10
    ::System::String* JHPNHNFJAJJ; // 0x18
    ::System::UInt32 BMAJPBPJNGD; // 0x20
    ::System::UInt32 EOFGAIBKBNM; // 0x24
    ::System::UInt32 LLKBBKNBNBG; // 0x28
    ::System::UInt32 PKGJBPODCOG; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3B4610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMONKDKNIFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMONKDKNIFG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::PMONKDKNIFG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3B43D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PMONKDKNIFG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMONKDKNIFG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PMONKDKNIFG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMONKDKNIFG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMONKDKNIFG) == 0x30, "PMONKDKNIFG size mismatch");
static_assert(offsetof(PMONKDKNIFG, ILPOIGJFLFM) == 0x10, "PMONKDKNIFG.ILPOIGJFLFM offset mismatch");
static_assert(offsetof(PMONKDKNIFG, JHPNHNFJAJJ) == 0x18, "PMONKDKNIFG.JHPNHNFJAJJ offset mismatch");
static_assert(offsetof(PMONKDKNIFG, BMAJPBPJNGD) == 0x20, "PMONKDKNIFG.BMAJPBPJNGD offset mismatch");
static_assert(offsetof(PMONKDKNIFG, EOFGAIBKBNM) == 0x24, "PMONKDKNIFG.EOFGAIBKBNM offset mismatch");
static_assert(offsetof(PMONKDKNIFG, LLKBBKNBNBG) == 0x28, "PMONKDKNIFG.LLKBBKNBNBG offset mismatch");
static_assert(offsetof(PMONKDKNIFG, PKGJBPODCOG) == 0x2C, "PMONKDKNIFG.PKGJBPODCOG offset mismatch");
UNITYSDK_DIAG_POP
