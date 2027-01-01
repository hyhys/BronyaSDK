#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ACNDKIFJLJC_CTOR_OFFSET UNITYSDK_OFFSET(0xBAD8560)

namespace offsets {
struct ACNDKIFJLJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68172u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ELBPNDIENDL = 0x10u;
    static constexpr ::std::size_t kField_KGHDNKONLNH = 0x14u;
    static constexpr ::std::size_t kField_MDNAGANGNKK = 0x18u;
    static constexpr ::std::size_t kField_ONIAFLNBNPN = 0x1Cu;
    static constexpr ::std::size_t kField_IHHNLLAJAGB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAD8560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACNDKIFJLJC_TypeDefinitionIndex = 68172u;
#pragma pack(push, 1)
class ACNDKIFJLJC : public ::Il2CppObject {
public:
    ::System::Boolean ELBPNDIENDL; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 KGHDNKONLNH; // 0x14
    ::System::UInt32 MDNAGANGNKK; // 0x18
    ::System::UInt32 ONIAFLNBNPN; // 0x1C
    ::System::UInt32 IHHNLLAJAGB; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAD8560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACNDKIFJLJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACNDKIFJLJC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACNDKIFJLJC) == 0x28, "ACNDKIFJLJC size mismatch");
static_assert(offsetof(ACNDKIFJLJC, ELBPNDIENDL) == 0x10, "ACNDKIFJLJC.ELBPNDIENDL offset mismatch");
static_assert(offsetof(ACNDKIFJLJC, KGHDNKONLNH) == 0x14, "ACNDKIFJLJC.KGHDNKONLNH offset mismatch");
static_assert(offsetof(ACNDKIFJLJC, MDNAGANGNKK) == 0x18, "ACNDKIFJLJC.MDNAGANGNKK offset mismatch");
static_assert(offsetof(ACNDKIFJLJC, ONIAFLNBNPN) == 0x1C, "ACNDKIFJLJC.ONIAFLNBNPN offset mismatch");
static_assert(offsetof(ACNDKIFJLJC, IHHNLLAJAGB) == 0x20, "ACNDKIFJLJC.IHHNLLAJAGB offset mismatch");
UNITYSDK_DIAG_POP
