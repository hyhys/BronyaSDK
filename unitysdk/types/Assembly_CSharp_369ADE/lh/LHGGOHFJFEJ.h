#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LHGGOHFJFEJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC6A7C20)

namespace offsets {
struct LHGGOHFJFEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85265u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNEOOKPBCNK = 0x10u;
    static constexpr ::std::size_t kField_AEINHCCCGBF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6A7C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHGGOHFJFEJ_TypeDefinitionIndex = 85265u;
#pragma pack(push, 1)
class LHGGOHFJFEJ : public ::Il2CppObject {
public:
    ::CPGHDGPPBJH* HNEOOKPBCNK; // 0x10
    ::AJHPHMDACGG* AEINHCCCGBF; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AJHPHMDACGG*, ::CPGHDGPPBJH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6A7C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AJHPHMDACGG* a1, ::CPGHDGPPBJH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHGGOHFJFEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJHPHMDACGG*, ::CPGHDGPPBJH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHGGOHFJFEJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHGGOHFJFEJ) == 0x20, "LHGGOHFJFEJ size mismatch");
static_assert(offsetof(LHGGOHFJFEJ, HNEOOKPBCNK) == 0x10, "LHGGOHFJFEJ.HNEOOKPBCNK offset mismatch");
static_assert(offsetof(LHGGOHFJFEJ, AEINHCCCGBF) == 0x18, "LHGGOHFJFEJ.AEINHCCCGBF offset mismatch");
UNITYSDK_DIAG_POP
