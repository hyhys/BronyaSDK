#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GENMCNFOMOF_CTOR_OFFSET UNITYSDK_OFFSET(0x1746B230)
#define GENMCNFOMOF_ILOHHJDPDBE_OFFSET UNITYSDK_OFFSET(0x1746AA70)

namespace offsets {
struct GENMCNFOMOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55976u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1746B230u;
    static constexpr ::std::uintptr_t kRva_ILOHHJDPDBE = 0x1746AA70u;
    static constexpr int kSlot_ILOHHJDPDBE = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GENMCNFOMOF_TypeDefinitionIndex = 55976u;
#pragma pack(push, 1)
class GENMCNFOMOF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1746B230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GENMCNFOMOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GENMCNFOMOF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ILOHHJDPDBE = ::System::Boolean (*)(void*, ::FPNHGPEICOG*, ::FPNHGPEICOG*, ::NOJEJFMMCEG*, const ::MethodInfo*);
    struct Hook_ILOHHJDPDBE { static constexpr ::std::uintptr_t rva = 0x1746AA70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ILOHHJDPDBE"; using Fn = Fn_ILOHHJDPDBE; };
    ::System::Boolean ILOHHJDPDBE(::FPNHGPEICOG* a1, ::FPNHGPEICOG* a2, ::NOJEJFMMCEG* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GENMCNFOMOF_ILOHHJDPDBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FPNHGPEICOG*, ::FPNHGPEICOG*, ::NOJEJFMMCEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GENMCNFOMOF_ILOHHJDPDBE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ILOHHJDPDBE(::FPNHGPEICOG* a1, ::FPNHGPEICOG* a2, ::NOJEJFMMCEG* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GENMCNFOMOF) == 0x10, "GENMCNFOMOF size mismatch");
UNITYSDK_DIAG_POP
