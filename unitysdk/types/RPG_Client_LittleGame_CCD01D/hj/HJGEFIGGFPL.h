#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HJGEFIGGFPL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB236A0)

namespace offsets {
struct HJGEFIGGFPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44920u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFLDHJHJNCF = 0x10u;
    static constexpr ::std::size_t kField_DBJDOIBADAA = 0x18u;
    static constexpr ::std::size_t kField_MOMJMJIGCDN = 0x20u;
    static constexpr ::std::size_t kField_CIHDMACAGPN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB236A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJGEFIGGFPL_TypeDefinitionIndex = 44920u;
#pragma pack(push, 1)
class HJGEFIGGFPL : public ::Il2CppObject {
public:
    ::System::String* HFLDHJHJNCF; // 0x10
    ::GLAKFODMCPH* DBJDOIBADAA; // 0x18
    ::std::uint8_t MOMJMJIGCDN[0x8]; // 0x20 (opaque: System.ValueTuple<System.UInt32, System.UInt32>)
    ::System::UInt32 CIHDMACAGPN; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB236A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJGEFIGGFPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJGEFIGGFPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJGEFIGGFPL) == 0x30, "HJGEFIGGFPL size mismatch");
static_assert(offsetof(HJGEFIGGFPL, HFLDHJHJNCF) == 0x10, "HJGEFIGGFPL.HFLDHJHJNCF offset mismatch");
static_assert(offsetof(HJGEFIGGFPL, DBJDOIBADAA) == 0x18, "HJGEFIGGFPL.DBJDOIBADAA offset mismatch");
static_assert(offsetof(HJGEFIGGFPL, MOMJMJIGCDN) == 0x20, "HJGEFIGGFPL.MOMJMJIGCDN offset mismatch");
static_assert(offsetof(HJGEFIGGFPL, CIHDMACAGPN) == 0x28, "HJGEFIGGFPL.CIHDMACAGPN offset mismatch");
UNITYSDK_DIAG_POP
