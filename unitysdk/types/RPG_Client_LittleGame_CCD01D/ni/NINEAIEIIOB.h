#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NINEAIEIIOB_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E9810C0)

namespace offsets {
struct NINEAIEIIOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44424u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MLFGMEBDJLD = 0x2B770u;
    static constexpr ::std::uint32_t kStatic_FJFMMIIMAGL = 0x2B778u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E9810C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NINEAIEIIOB_TypeDefinitionIndex = 44424u;
#pragma pack(push, 1)
class NINEAIEIIOB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_MLFGMEBDJLD() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(NINEAIEIIOB_TypeDefinitionIndex, 0x2B770u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::RuntimeTypeHandle>** StaticGet_FJFMMIIMAGL() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::RuntimeTypeHandle>**>(::Il2CppClass::GetStaticFieldFromIndex(NINEAIEIIOB_TypeDefinitionIndex, 0x2B778u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E9810C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NINEAIEIIOB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NINEAIEIIOB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NINEAIEIIOB) == 0x10, "NINEAIEIIOB size mismatch");
UNITYSDK_DIAG_POP
