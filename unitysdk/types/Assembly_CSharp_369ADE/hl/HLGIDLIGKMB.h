#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HLGIDLIGKMB_GOKNKIJGKIA_OFFSET UNITYSDK_OFFSET(0x17836100)

namespace offsets {
struct HLGIDLIGKMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83982u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GOKNKIJGKIA = 0x17836100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLGIDLIGKMB_TypeDefinitionIndex = 83982u;
#pragma pack(push, 1)
class HLGIDLIGKMB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GOKNKIJGKIA = ::KGNMOPCCKCB* (*)(::FFKHFDJFAGM*, const ::MethodInfo*);
    struct Hook_GOKNKIJGKIA { static constexpr ::std::uintptr_t rva = 0x17836100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOKNKIJGKIA"; using Fn = Fn_GOKNKIJGKIA; };
    static ::KGNMOPCCKCB* GOKNKIJGKIA(::FFKHFDJFAGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLGIDLIGKMB_GOKNKIJGKIA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KGNMOPCCKCB* (*)(::FFKHFDJFAGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLGIDLIGKMB_GOKNKIJGKIA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLGIDLIGKMB) == 0x10, "HLGIDLIGKMB size mismatch");
UNITYSDK_DIAG_POP
