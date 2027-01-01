#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MGPEIIMDKEK_CTOR_OFFSET UNITYSDK_OFFSET(0xC968C50)

namespace offsets {
struct MGPEIIMDKEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72823u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JGHAOCCGGPD = 0x10u;
    static constexpr ::std::size_t kField_MOKNCFJICIC = 0x18u;
    static constexpr ::std::size_t kField_GAAAAIGHIMF = 0x1Cu;
    static constexpr ::std::size_t kField_LAJKDIGIBOF = 0x20u;
    static constexpr ::std::size_t kField_IIMDPBLHNDL = 0x24u;
    static constexpr ::std::size_t kField_HCAGFBINMJN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC968C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGPEIIMDKEK_TypeDefinitionIndex = 72823u;
#pragma pack(push, 1)
class MGPEIIMDKEK : public ::Il2CppObject {
public:
    ::UnityEngine::AnimationCurve* JGHAOCCGGPD; // 0x10
    ::System::Boolean MOKNCFJICIC; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single GAAAAIGHIMF; // 0x1C
    ::System::Single LAJKDIGIBOF; // 0x20
    ::System::Single IIMDPBLHNDL; // 0x24
    ::System::Single HCAGFBINMJN; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC968C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGPEIIMDKEK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGPEIIMDKEK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGPEIIMDKEK) == 0x30, "MGPEIIMDKEK size mismatch");
static_assert(offsetof(MGPEIIMDKEK, JGHAOCCGGPD) == 0x10, "MGPEIIMDKEK.JGHAOCCGGPD offset mismatch");
static_assert(offsetof(MGPEIIMDKEK, MOKNCFJICIC) == 0x18, "MGPEIIMDKEK.MOKNCFJICIC offset mismatch");
static_assert(offsetof(MGPEIIMDKEK, GAAAAIGHIMF) == 0x1C, "MGPEIIMDKEK.GAAAAIGHIMF offset mismatch");
static_assert(offsetof(MGPEIIMDKEK, LAJKDIGIBOF) == 0x20, "MGPEIIMDKEK.LAJKDIGIBOF offset mismatch");
static_assert(offsetof(MGPEIIMDKEK, IIMDPBLHNDL) == 0x24, "MGPEIIMDKEK.IIMDPBLHNDL offset mismatch");
static_assert(offsetof(MGPEIIMDKEK, HCAGFBINMJN) == 0x28, "MGPEIIMDKEK.HCAGFBINMJN offset mismatch");
UNITYSDK_DIAG_POP
