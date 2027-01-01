#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define APOLGMPILBI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E87A000)

namespace offsets {
struct APOLGMPILBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45490u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HHGBFEPDMMJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E87A000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APOLGMPILBI_TypeDefinitionIndex = 45490u;
#pragma pack(push, 1)
class APOLGMPILBI : public ::Il2CppObject {
public:
    ::MDIHMNFMNBH* HHGBFEPDMMJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E87A000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APOLGMPILBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APOLGMPILBI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APOLGMPILBI) == 0x18, "APOLGMPILBI size mismatch");
static_assert(offsetof(APOLGMPILBI, HHGBFEPDMMJ) == 0x10, "APOLGMPILBI.HHGBFEPDMMJ offset mismatch");
UNITYSDK_DIAG_POP
