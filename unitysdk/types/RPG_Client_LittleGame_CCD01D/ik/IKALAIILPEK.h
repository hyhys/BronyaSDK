#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IKALAIILPEK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBB3DD0)

namespace offsets {
struct IKALAIILPEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44569u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HJPFGLAMCLE = 0x10u;
    static constexpr ::std::size_t kField_ALHKMDMOCON = 0x14u;
    static constexpr ::std::size_t kField_JKFEMPOIKGF = 0x18u;
    static constexpr ::std::size_t kField_HODPDPAMIMJ = 0x1Cu;
    static constexpr ::std::size_t kField_NHALIJLIIFK = 0x20u;
    static constexpr ::std::size_t kField_MGPMDJOMMOK = 0x24u;
    static constexpr ::std::size_t kField_CHIKBDCJGCG = 0x28u;
    static constexpr ::std::size_t kField_DCLPKLDJIIH = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBB3DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKALAIILPEK_TypeDefinitionIndex = 44569u;
#pragma pack(push, 1)
class IKALAIILPEK : public ::Il2CppObject {
public:
    ::System::UInt32 HJPFGLAMCLE; // 0x10
    ::System::Boolean ALHKMDMOCON; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::UInt32 JKFEMPOIKGF; // 0x18
    ::System::UInt32 HODPDPAMIMJ; // 0x1C
    ::System::UInt32 NHALIJLIIFK; // 0x20
    ::System::UInt32 MGPMDJOMMOK; // 0x24
    ::System::UInt32 CHIKBDCJGCG; // 0x28
    ::System::UInt32 DCLPKLDJIIH; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBB3DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKALAIILPEK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKALAIILPEK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKALAIILPEK) == 0x30, "IKALAIILPEK size mismatch");
static_assert(offsetof(IKALAIILPEK, HJPFGLAMCLE) == 0x10, "IKALAIILPEK.HJPFGLAMCLE offset mismatch");
static_assert(offsetof(IKALAIILPEK, ALHKMDMOCON) == 0x14, "IKALAIILPEK.ALHKMDMOCON offset mismatch");
static_assert(offsetof(IKALAIILPEK, JKFEMPOIKGF) == 0x18, "IKALAIILPEK.JKFEMPOIKGF offset mismatch");
static_assert(offsetof(IKALAIILPEK, HODPDPAMIMJ) == 0x1C, "IKALAIILPEK.HODPDPAMIMJ offset mismatch");
static_assert(offsetof(IKALAIILPEK, NHALIJLIIFK) == 0x20, "IKALAIILPEK.NHALIJLIIFK offset mismatch");
static_assert(offsetof(IKALAIILPEK, MGPMDJOMMOK) == 0x24, "IKALAIILPEK.MGPMDJOMMOK offset mismatch");
static_assert(offsetof(IKALAIILPEK, CHIKBDCJGCG) == 0x28, "IKALAIILPEK.CHIKBDCJGCG offset mismatch");
static_assert(offsetof(IKALAIILPEK, DCLPKLDJIIH) == 0x2C, "IKALAIILPEK.DCLPKLDJIIH offset mismatch");
UNITYSDK_DIAG_POP
