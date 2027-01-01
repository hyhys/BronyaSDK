#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BKCLEAHHCOI_CTOR_OFFSET UNITYSDK_OFFSET(0xC814EA0)

namespace offsets {
struct BKCLEAHHCOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60214u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JJJLGKIBFGC = 0x10u;
    static constexpr ::std::size_t kField_DMINGNMNONO = 0x11u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC814EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKCLEAHHCOI_TypeDefinitionIndex = 60214u;
#pragma pack(push, 1)
class BKCLEAHHCOI : public ::Il2CppObject {
public:
    ::System::Boolean JJJLGKIBFGC; // 0x10
    ::System::Boolean DMINGNMNONO; // 0x11
    ::std::uint8_t _tail_pad_0x12[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC814EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKCLEAHHCOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKCLEAHHCOI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKCLEAHHCOI) == 0x18, "BKCLEAHHCOI size mismatch");
static_assert(offsetof(BKCLEAHHCOI, JJJLGKIBFGC) == 0x10, "BKCLEAHHCOI.JJJLGKIBFGC offset mismatch");
static_assert(offsetof(BKCLEAHHCOI, DMINGNMNONO) == 0x11, "BKCLEAHHCOI.DMINGNMNONO offset mismatch");
UNITYSDK_DIAG_POP
