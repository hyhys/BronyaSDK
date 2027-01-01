#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HNNMFFPCOMA_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EB2AC70)

namespace offsets {
struct HNNMFFPCOMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44413u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MLFGMEBDJLD = 0x10780u;
    static constexpr ::std::uint32_t kStatic_FJFMMIIMAGL = 0x10788u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EB2AC70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNNMFFPCOMA_TypeDefinitionIndex = 44413u;
#pragma pack(push, 1)
class HNNMFFPCOMA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_MLFGMEBDJLD() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(HNNMFFPCOMA_TypeDefinitionIndex, 0x10780u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::RuntimeTypeHandle>** StaticGet_FJFMMIIMAGL() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::RuntimeTypeHandle>**>(::Il2CppClass::GetStaticFieldFromIndex(HNNMFFPCOMA_TypeDefinitionIndex, 0x10788u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EB2AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNNMFFPCOMA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNNMFFPCOMA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNNMFFPCOMA) == 0x10, "HNNMFFPCOMA size mismatch");
UNITYSDK_DIAG_POP
