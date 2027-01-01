#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HFALFOEAKOM_CTOR_OFFSET UNITYSDK_OFFSET(0x1771CA90)
#define HFALFOEAKOM_CCTOR_OFFSET UNITYSDK_OFFSET(0x1771CAA0)

namespace offsets {
struct HFALFOEAKOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70706u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ONFNBJHEIBB = 0x76860u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1771CA90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1771CAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFALFOEAKOM_TypeDefinitionIndex = 70706u;
#pragma pack(push, 1)
class HFALFOEAKOM : public ::Il2CppObject {
public:
    using TeamMemberType = ::HFALFOEAKOM__TeamMemberType;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_ONFNBJHEIBB() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(HFALFOEAKOM_TypeDefinitionIndex, 0x76860u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1771CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFALFOEAKOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFALFOEAKOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1771CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFALFOEAKOM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFALFOEAKOM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFALFOEAKOM) == 0x10, "HFALFOEAKOM size mismatch");
UNITYSDK_DIAG_POP
