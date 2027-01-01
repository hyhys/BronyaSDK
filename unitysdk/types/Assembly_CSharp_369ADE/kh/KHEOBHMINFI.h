#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KHEOBHMINFI_CTOR_OFFSET UNITYSDK_OFFSET(0xC38BED0)

namespace offsets {
struct KHEOBHMINFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75484u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HGOFBGMAAKL = 0x10u;
    static constexpr ::std::size_t kField_DGDJIMMAKLE = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC38BED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHEOBHMINFI_TypeDefinitionIndex = 75484u;
#pragma pack(push, 1)
class KHEOBHMINFI : public ::Il2CppObject {
public:
    ::System::Single HGOFBGMAAKL; // 0x10
    ::System::Single DGDJIMMAKLE; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC38BED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHEOBHMINFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHEOBHMINFI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHEOBHMINFI) == 0x18, "KHEOBHMINFI size mismatch");
static_assert(offsetof(KHEOBHMINFI, HGOFBGMAAKL) == 0x10, "KHEOBHMINFI.HGOFBGMAAKL offset mismatch");
static_assert(offsetof(KHEOBHMINFI, DGDJIMMAKLE) == 0x14, "KHEOBHMINFI.DGDJIMMAKLE offset mismatch");
UNITYSDK_DIAG_POP
