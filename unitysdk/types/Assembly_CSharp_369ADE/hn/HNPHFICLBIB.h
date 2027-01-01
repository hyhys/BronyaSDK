#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HNPHFICLBIB_CTOR_OFFSET UNITYSDK_OFFSET(0x17888A70)

namespace offsets {
struct HNPHFICLBIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59435u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMFMGOKJCKP = 0x10u;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x18u;
    static constexpr ::std::size_t kField_PCCCKLNCLHB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17888A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNPHFICLBIB_TypeDefinitionIndex = 59435u;
#pragma pack(push, 1)
class HNPHFICLBIB : public ::Il2CppObject {
public:
    ::BACCOPOCMPC* GMFMGOKJCKP; // 0x10
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x18
    ::System::UInt32 PCCCKLNCLHB; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17888A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNPHFICLBIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNPHFICLBIB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNPHFICLBIB) == 0x28, "HNPHFICLBIB size mismatch");
static_assert(offsetof(HNPHFICLBIB, GMFMGOKJCKP) == 0x10, "HNPHFICLBIB.GMFMGOKJCKP offset mismatch");
static_assert(offsetof(HNPHFICLBIB, GGKGFABFGFE) == 0x18, "HNPHFICLBIB.GGKGFABFGFE offset mismatch");
static_assert(offsetof(HNPHFICLBIB, PCCCKLNCLHB) == 0x20, "HNPHFICLBIB.PCCCKLNCLHB offset mismatch");
UNITYSDK_DIAG_POP
