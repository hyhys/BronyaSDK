#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ACIMKPJCKEN_CTOR_OFFSET UNITYSDK_OFFSET(0xBAD3130)
#define ACIMKPJCKEN_ILOHHJDPDBE_OFFSET UNITYSDK_OFFSET(0xBAD30C0)

namespace offsets {
struct ACIMKPJCKEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55974u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAD3130u;
    static constexpr ::std::uintptr_t kRva_ILOHHJDPDBE = 0xBAD30C0u;
    static constexpr int kSlot_ILOHHJDPDBE = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACIMKPJCKEN_TypeDefinitionIndex = 55974u;
#pragma pack(push, 1)
class ACIMKPJCKEN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAD3130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACIMKPJCKEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACIMKPJCKEN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ILOHHJDPDBE = ::System::Boolean (*)(void*, ::FPNHGPEICOG*, ::FPNHGPEICOG*, ::NOJEJFMMCEG*, const ::MethodInfo*);
    struct Hook_ILOHHJDPDBE { static constexpr ::std::uintptr_t rva = 0xBAD30C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ILOHHJDPDBE"; using Fn = Fn_ILOHHJDPDBE; };
    ::System::Boolean ILOHHJDPDBE(::FPNHGPEICOG* a1, ::FPNHGPEICOG* a2, ::NOJEJFMMCEG* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACIMKPJCKEN_ILOHHJDPDBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FPNHGPEICOG*, ::FPNHGPEICOG*, ::NOJEJFMMCEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACIMKPJCKEN_ILOHHJDPDBE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ILOHHJDPDBE(::FPNHGPEICOG* a1, ::FPNHGPEICOG* a2, ::NOJEJFMMCEG* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACIMKPJCKEN) == 0x10, "ACIMKPJCKEN size mismatch");
UNITYSDK_DIAG_POP
