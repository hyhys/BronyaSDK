#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EMNFLDMLOBE_CTOR_OFFSET UNITYSDK_OFFSET(0x16F6DB50)
#define EMNFLDMLOBE_JKIBFIBAMKB_OFFSET UNITYSDK_OFFSET(0x16F6DBE0)

namespace offsets {
struct EMNFLDMLOBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65486u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AAMACNCICKH = 0x10u;
    static constexpr ::std::size_t kField_MGBPOBFFCHD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F6DB50u;
    static constexpr ::std::uintptr_t kRva_JKIBFIBAMKB = 0x16F6DBE0u;
    static constexpr int kSlot_JKIBFIBAMKB = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMNFLDMLOBE_TypeDefinitionIndex = 65486u;
#pragma pack(push, 1)
class EMNFLDMLOBE : public ::Il2CppObject {
public:
    ::OADLCEKKGBC* AAMACNCICKH; // 0x10
    ::IGMLCIIHJDI* MGBPOBFFCHD; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OADLCEKKGBC*, ::IGMLCIIHJDI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F6DB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OADLCEKKGBC* a1, ::IGMLCIIHJDI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMNFLDMLOBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OADLCEKKGBC*, ::IGMLCIIHJDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMNFLDMLOBE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JKIBFIBAMKB = ::KCLIKAPODAD* (*)(void*, const ::MethodInfo*);
    struct Hook_JKIBFIBAMKB { static constexpr ::std::uintptr_t rva = 0x16F6DBE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JKIBFIBAMKB"; using Fn = Fn_JKIBFIBAMKB; };
    ::KCLIKAPODAD* JKIBFIBAMKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMNFLDMLOBE_JKIBFIBAMKB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCLIKAPODAD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMNFLDMLOBE_JKIBFIBAMKB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KCLIKAPODAD* CallVirtual_JKIBFIBAMKB() {
        return ::unitysdk::invoke_virtual<::KCLIKAPODAD*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMNFLDMLOBE) == 0x20, "EMNFLDMLOBE size mismatch");
static_assert(offsetof(EMNFLDMLOBE, AAMACNCICKH) == 0x10, "EMNFLDMLOBE.AAMACNCICKH offset mismatch");
static_assert(offsetof(EMNFLDMLOBE, MGBPOBFFCHD) == 0x18, "EMNFLDMLOBE.MGBPOBFFCHD offset mismatch");
UNITYSDK_DIAG_POP
