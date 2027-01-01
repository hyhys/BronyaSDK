#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KLILIMIBADI_CCTOR_OFFSET UNITYSDK_OFFSET(0xC4797B0)
#define KLILIMIBADI_ILOHHJDPDBE_OFFSET UNITYSDK_OFFSET(0xC479290)

namespace offsets {
struct KLILIMIBADI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55971u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DAEHJGBBOFI = 0x42670u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC4797B0u;
    static constexpr ::std::uintptr_t kRva_ILOHHJDPDBE = 0xC479290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLILIMIBADI_TypeDefinitionIndex = 55971u;
#pragma pack(push, 1)
class KLILIMIBADI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::ELCEGFODCJO*>** StaticGet_DAEHJGBBOFI() noexcept {
        return reinterpret_cast<::Il2CppArray<::ELCEGFODCJO*>**>(::Il2CppClass::GetStaticFieldFromIndex(KLILIMIBADI_TypeDefinitionIndex, 0x42670u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC4797B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLILIMIBADI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLILIMIBADI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ILOHHJDPDBE = ::System::Boolean (*)(::FPNHGPEICOG*, ::FPNHGPEICOG*, ::NOJEJFMMCEG*, const ::MethodInfo*);
    struct Hook_ILOHHJDPDBE { static constexpr ::std::uintptr_t rva = 0xC479290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILOHHJDPDBE"; using Fn = Fn_ILOHHJDPDBE; };
    static ::System::Boolean ILOHHJDPDBE(::FPNHGPEICOG* a1, ::FPNHGPEICOG* a2, ::NOJEJFMMCEG* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLILIMIBADI_ILOHHJDPDBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FPNHGPEICOG*, ::FPNHGPEICOG*, ::NOJEJFMMCEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLILIMIBADI_ILOHHJDPDBE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLILIMIBADI) == 0x10, "KLILIMIBADI size mismatch");
UNITYSDK_DIAG_POP
