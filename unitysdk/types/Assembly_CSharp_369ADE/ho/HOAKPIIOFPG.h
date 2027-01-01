#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/em/EmoTrackType.h"

#define HOAKPIIOFPG_CTOR_OFFSET UNITYSDK_OFFSET(0x307F0B0)
#define HOAKPIIOFPG_AIOHKBDAGLD_OFFSET UNITYSDK_OFFSET(0x307F0C0)
#define HOAKPIIOFPG_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x307F110)

namespace offsets {
struct HOAKPIIOFPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76917u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KHNBIBLIEGF = 0x0u;
    static constexpr ::std::size_t kField_GOGBMGGPCAH = 0x4u;
    static constexpr ::std::size_t kField_PEPGBAEDMMO = 0x8u;
    static constexpr ::std::size_t kField_ALDKMCNOJKB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x307F0B0u;
    static constexpr ::std::uintptr_t kRva_AIOHKBDAGLD = 0x307F0C0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x307F110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOAKPIIOFPG_TypeDefinitionIndex = 76917u;
#pragma pack(push, 1)
struct HOAKPIIOFPG {
    ::RPGTools::Timeline::Emotion::EmoTrackType KHNBIBLIEGF; // 0x0
    ::System::Single GOGBMGGPCAH; // 0x4
    ::Il2CppList<::EKLOIAPFODE>* PEPGBAEDMMO; // 0x8
    ::System::Boolean ALDKMCNOJKB; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPGTools::Timeline::Emotion::EmoTrackType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x307F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPGTools::Timeline::Emotion::EmoTrackType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOAKPIIOFPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::Emotion::EmoTrackType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOAKPIIOFPG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AIOHKBDAGLD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AIOHKBDAGLD { static constexpr ::std::uintptr_t rva = 0x307F0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIOHKBDAGLD"; using Fn = Fn_AIOHKBDAGLD; };
    ::System::Boolean AIOHKBDAGLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOAKPIIOFPG_AIOHKBDAGLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOAKPIIOFPG_AIOHKBDAGLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x307F110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOAKPIIOFPG_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOAKPIIOFPG_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOAKPIIOFPG) == 0x18, "HOAKPIIOFPG size mismatch");
static_assert(offsetof(HOAKPIIOFPG, KHNBIBLIEGF) == 0x0, "HOAKPIIOFPG.KHNBIBLIEGF offset mismatch");
static_assert(offsetof(HOAKPIIOFPG, GOGBMGGPCAH) == 0x4, "HOAKPIIOFPG.GOGBMGGPCAH offset mismatch");
static_assert(offsetof(HOAKPIIOFPG, PEPGBAEDMMO) == 0x8, "HOAKPIIOFPG.PEPGBAEDMMO offset mismatch");
static_assert(offsetof(HOAKPIIOFPG, ALDKMCNOJKB) == 0x10, "HOAKPIIOFPG.ALDKMCNOJKB offset mismatch");
UNITYSDK_DIAG_POP
