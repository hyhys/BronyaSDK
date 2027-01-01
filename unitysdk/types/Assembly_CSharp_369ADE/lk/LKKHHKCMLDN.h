#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LKKHHKCMLDN_CTOR_OFFSET UNITYSDK_OFFSET(0xC754680)

namespace offsets {
struct LKKHHKCMLDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59426u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DNOPBFNPKHB = 0x10u;
    static constexpr ::std::size_t kField_AFLGFLKMGHN = 0x18u;
    static constexpr ::std::size_t kField_PKACHEPDCPO = 0x1Cu;
    static constexpr ::std::size_t kField_BNIMJJNOLAI = 0x20u;
    static constexpr ::std::size_t kField_EOMMECBBLNC = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC754680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKKHHKCMLDN_TypeDefinitionIndex = 59426u;
#pragma pack(push, 1)
class LKKHHKCMLDN : public ::Il2CppObject {
public:
    ::RPG::GameCore::NPCTriggerSound* DNOPBFNPKHB; // 0x10
    ::System::Int32 AFLGFLKMGHN; // 0x18
    ::System::Single PKACHEPDCPO; // 0x1C
    ::System::Boolean BNIMJJNOLAI; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single EOMMECBBLNC; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC754680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKKHHKCMLDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKKHHKCMLDN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKKHHKCMLDN) == 0x28, "LKKHHKCMLDN size mismatch");
static_assert(offsetof(LKKHHKCMLDN, DNOPBFNPKHB) == 0x10, "LKKHHKCMLDN.DNOPBFNPKHB offset mismatch");
static_assert(offsetof(LKKHHKCMLDN, AFLGFLKMGHN) == 0x18, "LKKHHKCMLDN.AFLGFLKMGHN offset mismatch");
static_assert(offsetof(LKKHHKCMLDN, PKACHEPDCPO) == 0x1C, "LKKHHKCMLDN.PKACHEPDCPO offset mismatch");
static_assert(offsetof(LKKHHKCMLDN, BNIMJJNOLAI) == 0x20, "LKKHHKCMLDN.BNIMJJNOLAI offset mismatch");
static_assert(offsetof(LKKHHKCMLDN, EOMMECBBLNC) == 0x24, "LKKHHKCMLDN.EOMMECBBLNC offset mismatch");
UNITYSDK_DIAG_POP
