#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FIMKALNFBJG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAA25D0)

namespace offsets {
struct FIMKALNFBJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45420u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FODNCKGIPIH = 0x10u;
    static constexpr ::std::size_t kField_NHGOPBABGMA = 0x18u;
    static constexpr ::std::size_t kField_MBBOHOKGBLM = 0x1Cu;
    static constexpr ::std::size_t kField_HJKGOKOGCPO = 0x20u;
    static constexpr ::std::size_t kField_LFOIKMFLNKJ = 0x24u;
    static constexpr ::std::size_t kField_BIAOGIGAAGA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAA25D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIMKALNFBJG_TypeDefinitionIndex = 45420u;
#pragma pack(push, 1)
class FIMKALNFBJG : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* FODNCKGIPIH; // 0x10
    ::System::UInt32 NHGOPBABGMA; // 0x18
    ::System::UInt32 MBBOHOKGBLM; // 0x1C
    ::System::UInt32 HJKGOKOGCPO; // 0x20
    ::System::UInt32 LFOIKMFLNKJ; // 0x24
    ::System::UInt32 BIAOGIGAAGA; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAA25D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMKALNFBJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMKALNFBJG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIMKALNFBJG) == 0x30, "FIMKALNFBJG size mismatch");
static_assert(offsetof(FIMKALNFBJG, FODNCKGIPIH) == 0x10, "FIMKALNFBJG.FODNCKGIPIH offset mismatch");
static_assert(offsetof(FIMKALNFBJG, NHGOPBABGMA) == 0x18, "FIMKALNFBJG.NHGOPBABGMA offset mismatch");
static_assert(offsetof(FIMKALNFBJG, MBBOHOKGBLM) == 0x1C, "FIMKALNFBJG.MBBOHOKGBLM offset mismatch");
static_assert(offsetof(FIMKALNFBJG, HJKGOKOGCPO) == 0x20, "FIMKALNFBJG.HJKGOKOGCPO offset mismatch");
static_assert(offsetof(FIMKALNFBJG, LFOIKMFLNKJ) == 0x24, "FIMKALNFBJG.LFOIKMFLNKJ offset mismatch");
static_assert(offsetof(FIMKALNFBJG, BIAOGIGAAGA) == 0x28, "FIMKALNFBJG.BIAOGIGAAGA offset mismatch");
UNITYSDK_DIAG_POP
