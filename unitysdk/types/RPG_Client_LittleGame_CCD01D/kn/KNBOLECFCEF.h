#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define KNBOLECFCEF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E905C30)

namespace offsets {
struct KNBOLECFCEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45511u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDKONBFPBLH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E905C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNBOLECFCEF_TypeDefinitionIndex = 45511u;
#pragma pack(push, 1)
class KNBOLECFCEF : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint IDKONBFPBLH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E905C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNBOLECFCEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNBOLECFCEF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNBOLECFCEF) == 0x18, "KNBOLECFCEF size mismatch");
static_assert(offsetof(KNBOLECFCEF, IDKONBFPBLH) == 0x10, "KNBOLECFCEF.IDKONBFPBLH offset mismatch");
UNITYSDK_DIAG_POP
