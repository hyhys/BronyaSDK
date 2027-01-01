#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ANABDAAAEEA_DKJHNNIHIDE_CTOR_OFFSET UNITYSDK_OFFSET(0x170AE540)

namespace offsets {
struct ANABDAAAEEA__DKJHNNIHIDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74442u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CPCDLFOLABH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170AE540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANABDAAAEEA__DKJHNNIHIDE_TypeDefinitionIndex = 74442u;
#pragma pack(push, 1)
class ANABDAAAEEA__DKJHNNIHIDE : public ::Il2CppObject {
public:
    ::Il2CppObject* CPCDLFOLABH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170AE540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANABDAAAEEA_DKJHNNIHIDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANABDAAAEEA_DKJHNNIHIDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANABDAAAEEA__DKJHNNIHIDE) == 0x18, "ANABDAAAEEA__DKJHNNIHIDE size mismatch");
static_assert(offsetof(ANABDAAAEEA__DKJHNNIHIDE, CPCDLFOLABH) == 0x10, "ANABDAAAEEA__DKJHNNIHIDE.CPCDLFOLABH offset mismatch");
UNITYSDK_DIAG_POP
