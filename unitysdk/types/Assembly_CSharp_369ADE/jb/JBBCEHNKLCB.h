#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JBBCEHNKLCB_CTOR_OFFSET UNITYSDK_OFFSET(0xBF6E530)
#define JBBCEHNKLCB_PGLNBEBCFMA_OFFSET UNITYSDK_OFFSET(0xBF6E420)

namespace offsets {
struct JBBCEHNKLCB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64958u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF6E530u;
    static constexpr ::std::uintptr_t kRva_PGLNBEBCFMA = 0xBF6E420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBBCEHNKLCB_TypeDefinitionIndex = 64958u;
#pragma pack(push, 1)
class JBBCEHNKLCB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF6E530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBBCEHNKLCB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBBCEHNKLCB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PGLNBEBCFMA = ::NIAKMMKHBJI* (*)(::System::Int32, ::CJNOKELAIOA*, const ::MethodInfo*);
    struct Hook_PGLNBEBCFMA { static constexpr ::std::uintptr_t rva = 0xBF6E420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGLNBEBCFMA"; using Fn = Fn_PGLNBEBCFMA; };
    static ::NIAKMMKHBJI* PGLNBEBCFMA(::System::Int32 a1, ::CJNOKELAIOA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBBCEHNKLCB_PGLNBEBCFMA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NIAKMMKHBJI* (*)(::System::Int32, ::CJNOKELAIOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBBCEHNKLCB_PGLNBEBCFMA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBBCEHNKLCB) == 0x10, "JBBCEHNKLCB size mismatch");
UNITYSDK_DIAG_POP
