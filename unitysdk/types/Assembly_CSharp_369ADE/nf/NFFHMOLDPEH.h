#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NFFHMOLDPEH_CTOR_OFFSET UNITYSDK_OFFSET(0xCBFDF10)

namespace offsets {
struct NFFHMOLDPEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55949u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGACMBOPFBL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBFDF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFFHMOLDPEH_TypeDefinitionIndex = 55949u;
#pragma pack(push, 1)
class NFFHMOLDPEH : public ::Il2CppObject {
public:
    ::MFFFJIIIMNH* FGACMBOPFBL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBFDF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFHMOLDPEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFHMOLDPEH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFFHMOLDPEH) == 0x18, "NFFHMOLDPEH size mismatch");
static_assert(offsetof(NFFHMOLDPEH, FGACMBOPFBL) == 0x10, "NFFHMOLDPEH.FGACMBOPFBL offset mismatch");
UNITYSDK_DIAG_POP
