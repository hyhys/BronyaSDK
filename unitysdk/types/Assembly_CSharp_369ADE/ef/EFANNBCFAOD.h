#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EFANNBCFAOD_CTOR_OFFSET UNITYSDK_OFFSET(0x162E0C90)

namespace offsets {
struct EFANNBCFAOD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74429u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MOJOOLJFAIG = 0x10u;
    static constexpr ::std::size_t kField_CDEEHGCEOKN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162E0C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFANNBCFAOD_TypeDefinitionIndex = 74429u;
#pragma pack(push, 1)
class EFANNBCFAOD : public ::Il2CppObject {
public:
    ::Il2CppArray<::ECBCBEIADBI*>* MOJOOLJFAIG; // 0x10
    ::System::String* CDEEHGCEOKN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162E0C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFANNBCFAOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFANNBCFAOD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFANNBCFAOD) == 0x20, "EFANNBCFAOD size mismatch");
static_assert(offsetof(EFANNBCFAOD, MOJOOLJFAIG) == 0x10, "EFANNBCFAOD.MOJOOLJFAIG offset mismatch");
static_assert(offsetof(EFANNBCFAOD, CDEEHGCEOKN) == 0x18, "EFANNBCFAOD.CDEEHGCEOKN offset mismatch");
UNITYSDK_DIAG_POP
