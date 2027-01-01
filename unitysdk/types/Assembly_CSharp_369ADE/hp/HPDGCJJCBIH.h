#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HPDGCJJCBIH_CTOR_OFFSET UNITYSDK_OFFSET(0x178A96A0)

namespace offsets {
struct HPDGCJJCBIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66550u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EMNPNGMDDHP = 0x10u;
    static constexpr ::std::size_t kField_KJEIFIDKANK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178A96A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPDGCJJCBIH_TypeDefinitionIndex = 66550u;
#pragma pack(push, 1)
class HPDGCJJCBIH : public ::Il2CppObject {
public:
    ::BDKNHKCLPIC* EMNPNGMDDHP; // 0x10
    ::BDKNHKCLPIC* KJEIFIDKANK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178A96A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPDGCJJCBIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPDGCJJCBIH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPDGCJJCBIH) == 0x20, "HPDGCJJCBIH size mismatch");
static_assert(offsetof(HPDGCJJCBIH, EMNPNGMDDHP) == 0x10, "HPDGCJJCBIH.EMNPNGMDDHP offset mismatch");
static_assert(offsetof(HPDGCJJCBIH, KJEIFIDKANK) == 0x18, "HPDGCJJCBIH.KJEIFIDKANK offset mismatch");
UNITYSDK_DIAG_POP
