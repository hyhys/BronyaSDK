#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HHNBJKCEKAH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB01AD0)

namespace offsets {
struct HHNBJKCEKAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43615u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KGLNGMIEPLK = 0x10u;
    static constexpr ::std::size_t kField_MBJJADMHFNG = 0x11u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB01AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHNBJKCEKAH_TypeDefinitionIndex = 43615u;
#pragma pack(push, 1)
class HHNBJKCEKAH : public ::Il2CppObject {
public:
    ::System::Boolean KGLNGMIEPLK; // 0x10
    ::System::Boolean MBJJADMHFNG; // 0x11
    ::std::uint8_t _tail_pad_0x12[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB01AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHNBJKCEKAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHNBJKCEKAH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHNBJKCEKAH) == 0x18, "HHNBJKCEKAH size mismatch");
static_assert(offsetof(HHNBJKCEKAH, KGLNGMIEPLK) == 0x10, "HHNBJKCEKAH.KGLNGMIEPLK offset mismatch");
static_assert(offsetof(HHNBJKCEKAH, MBJJADMHFNG) == 0x11, "HHNBJKCEKAH.MBJJADMHFNG offset mismatch");
UNITYSDK_DIAG_POP
