#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_REFLECTION_EMIT_OPCODENAMES_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E264DD0)

namespace System::Reflection::Emit {
namespace offsets {
struct OpCodeNames_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 653u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_names = 0x1A1C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E264DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OpCodeNames_TypeDefinitionIndex = 653u;
#pragma pack(push, 1)
class OpCodeNames : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_names() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(OpCodeNames_TypeDefinitionIndex, 0x1A1C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E264DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_OPCODENAMES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_OPCODENAMES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OpCodeNames) == 0x10, "OpCodeNames size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection::Emit
