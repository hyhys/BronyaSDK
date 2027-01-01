#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OOHIKDKFGFF_CTOR_OFFSET UNITYSDK_OFFSET(0xD089E80)

namespace offsets {
struct OOHIKDKFGFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50855u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Additional = 0x10u;
    static constexpr ::std::size_t kField_Theme = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD089E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOHIKDKFGFF_TypeDefinitionIndex = 50855u;
#pragma pack(push, 1)
class OOHIKDKFGFF : public ::Il2CppObject {
public:
    ::System::String* Additional; // 0x10
    ::System::String* Theme; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD089E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOHIKDKFGFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOHIKDKFGFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOHIKDKFGFF) == 0x20, "OOHIKDKFGFF size mismatch");
static_assert(offsetof(OOHIKDKFGFF, Additional) == 0x10, "OOHIKDKFGFF.Additional offset mismatch");
static_assert(offsetof(OOHIKDKFGFF, Theme) == 0x18, "OOHIKDKFGFF.Theme offset mismatch");
UNITYSDK_DIAG_POP
