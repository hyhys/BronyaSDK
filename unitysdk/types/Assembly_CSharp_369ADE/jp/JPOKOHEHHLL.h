#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JPOKOHEHHLL_CTOR_OFFSET UNITYSDK_OFFSET(0xC1EEC20)

namespace offsets {
struct JPOKOHEHHLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57843u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JNCNLLGPAHC = 0x10u;
    static constexpr ::std::size_t kField_JODPAKMCKGI = 0x11u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1EEC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPOKOHEHHLL_TypeDefinitionIndex = 57843u;
#pragma pack(push, 1)
class JPOKOHEHHLL : public ::Il2CppObject {
public:
    ::System::Boolean JNCNLLGPAHC; // 0x10
    ::System::Boolean JODPAKMCKGI; // 0x11
    ::std::uint8_t _tail_pad_0x12[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1EEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPOKOHEHHLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPOKOHEHHLL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPOKOHEHHLL) == 0x18, "JPOKOHEHHLL size mismatch");
static_assert(offsetof(JPOKOHEHHLL, JNCNLLGPAHC) == 0x10, "JPOKOHEHHLL.JNCNLLGPAHC offset mismatch");
static_assert(offsetof(JPOKOHEHHLL, JODPAKMCKGI) == 0x11, "JPOKOHEHHLL.JODPAKMCKGI offset mismatch");
UNITYSDK_DIAG_POP
