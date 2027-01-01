#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HCAOLBCMFEC_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EAEA7B0)

namespace offsets {
struct HCAOLBCMFEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44418u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FJFMMIIMAGL = 0xA9A0u;
    static constexpr ::std::uint32_t kStatic_MLFGMEBDJLD = 0xA9A8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EAEA7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCAOLBCMFEC_TypeDefinitionIndex = 44418u;
#pragma pack(push, 1)
class HCAOLBCMFEC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::RuntimeTypeHandle>** StaticGet_FJFMMIIMAGL() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::RuntimeTypeHandle>**>(::Il2CppClass::GetStaticFieldFromIndex(HCAOLBCMFEC_TypeDefinitionIndex, 0xA9A0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_MLFGMEBDJLD() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(HCAOLBCMFEC_TypeDefinitionIndex, 0xA9A8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EAEA7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCAOLBCMFEC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCAOLBCMFEC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCAOLBCMFEC) == 0x10, "HCAOLBCMFEC size mismatch");
UNITYSDK_DIAG_POP
