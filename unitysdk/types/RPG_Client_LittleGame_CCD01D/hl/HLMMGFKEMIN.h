#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HLMMGFKEMIN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB23CE0)

namespace offsets {
struct HLMMGFKEMIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43774u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB23CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLMMGFKEMIN_TypeDefinitionIndex = 43774u;
#pragma pack(push, 1)
class HLMMGFKEMIN : public ::Il2CppObject {
public:
    ::System::String* GMDBHJKEAEI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB23CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLMMGFKEMIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLMMGFKEMIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLMMGFKEMIN) == 0x18, "HLMMGFKEMIN size mismatch");
static_assert(offsetof(HLMMGFKEMIN, GMDBHJKEAEI) == 0x10, "HLMMGFKEMIN.GMDBHJKEAEI offset mismatch");
UNITYSDK_DIAG_POP
