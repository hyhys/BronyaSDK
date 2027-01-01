#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LKKOKFPLGAF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E90C550)

namespace offsets {
struct LKKOKFPLGAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44176u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFOMNMOOGKJ = 0x10u;
    static constexpr ::std::size_t kField_AHNBPKAGAIL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E90C550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKKOKFPLGAF_TypeDefinitionIndex = 44176u;
#pragma pack(push, 1)
class LKKOKFPLGAF : public ::Il2CppObject {
public:
    ::RPG::GameCore::MonopolyMapCell* LFOMNMOOGKJ; // 0x10
    ::System::UInt32 AHNBPKAGAIL; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E90C550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKKOKFPLGAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKKOKFPLGAF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKKOKFPLGAF) == 0x20, "LKKOKFPLGAF size mismatch");
static_assert(offsetof(LKKOKFPLGAF, LFOMNMOOGKJ) == 0x10, "LKKOKFPLGAF.LFOMNMOOGKJ offset mismatch");
static_assert(offsetof(LKKOKFPLGAF, AHNBPKAGAIL) == 0x18, "LKKOKFPLGAF.AHNBPKAGAIL offset mismatch");
UNITYSDK_DIAG_POP
