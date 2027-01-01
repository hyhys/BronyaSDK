#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IIEEHFEIMAK_CTOR_OFFSET UNITYSDK_OFFSET(0xBDB97A0)

namespace offsets {
struct IIEEHFEIMAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72821u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JOCFLNMDKAG = 0x10u;
    static constexpr ::std::size_t kField_DGOMCKMHPAE = 0x18u;
    static constexpr ::std::size_t kField_BMLIAABJODI = 0x20u;
    static constexpr ::std::size_t kField_POEMMFJCNOI = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDB97A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIEEHFEIMAK_TypeDefinitionIndex = 72821u;
#pragma pack(push, 1)
class IIEEHFEIMAK : public ::Il2CppObject {
public:
    ::UnityEngine::AnimationCurve* JOCFLNMDKAG; // 0x10
    ::UnityEngine::AnimationCurve* DGOMCKMHPAE; // 0x18
    ::System::Single BMLIAABJODI; // 0x20
    ::System::Single POEMMFJCNOI; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDB97A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIEEHFEIMAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIEEHFEIMAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIEEHFEIMAK) == 0x28, "IIEEHFEIMAK size mismatch");
static_assert(offsetof(IIEEHFEIMAK, JOCFLNMDKAG) == 0x10, "IIEEHFEIMAK.JOCFLNMDKAG offset mismatch");
static_assert(offsetof(IIEEHFEIMAK, DGOMCKMHPAE) == 0x18, "IIEEHFEIMAK.DGOMCKMHPAE offset mismatch");
static_assert(offsetof(IIEEHFEIMAK, BMLIAABJODI) == 0x20, "IIEEHFEIMAK.BMLIAABJODI offset mismatch");
static_assert(offsetof(IIEEHFEIMAK, POEMMFJCNOI) == 0x24, "IIEEHFEIMAK.POEMMFJCNOI offset mismatch");
UNITYSDK_DIAG_POP
