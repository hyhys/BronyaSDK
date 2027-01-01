#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define R3_INTERNAL_STUBS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3EC690)

namespace R3::Internal {
namespace offsets {
struct Stubs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10468u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_HandleResult = 0x7D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E3EC690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Stubs_TypeDefinitionIndex = 10468u;
#pragma pack(push, 1)
class Stubs : public ::Il2CppObject {
public:
    using u_u_c = ::R3::Internal::Stubs__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_HandleResult() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Stubs_TypeDefinitionIndex, 0x7D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E3EC690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_INTERNAL_STUBS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_INTERNAL_STUBS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Stubs) == 0x10, "Stubs size mismatch");
UNITYSDK_DIAG_POP
} // namespace R3::Internal
