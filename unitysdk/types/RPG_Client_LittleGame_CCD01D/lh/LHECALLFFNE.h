#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LHECALLFFNE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E90B270)

namespace offsets {
struct LHECALLFFNE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43884u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEAGHOHJBHM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E90B270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHECALLFFNE_TypeDefinitionIndex = 43884u;
#pragma pack(push, 1)
class LHECALLFFNE : public ::Il2CppObject {
public:
    ::System::UInt32 MEAGHOHJBHM; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E90B270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHECALLFFNE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHECALLFFNE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHECALLFFNE) == 0x18, "LHECALLFFNE size mismatch");
static_assert(offsetof(LHECALLFFNE, MEAGHOHJBHM) == 0x10, "LHECALLFFNE.MEAGHOHJBHM offset mismatch");
UNITYSDK_DIAG_POP
