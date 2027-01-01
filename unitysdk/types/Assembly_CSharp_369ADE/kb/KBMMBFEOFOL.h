#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KBMMBFEOFOL_CTOR_OFFSET UNITYSDK_OFFSET(0xC28F9F0)
#define KBMMBFEOFOL_LDEBBDHIMGH_OFFSET UNITYSDK_OFFSET(0xC28FA00)

namespace offsets {
struct KBMMBFEOFOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66558u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BOMFMBPNFJI = 0x10u;
    static constexpr ::std::size_t kField_OHEKGEFGDPJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC28F9F0u;
    static constexpr ::std::uintptr_t kRva_LDEBBDHIMGH = 0xC28FA00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBMMBFEOFOL_TypeDefinitionIndex = 66558u;
#pragma pack(push, 1)
class KBMMBFEOFOL : public ::Il2CppObject {
public:
    ::DJFEFCNBJNO* BOMFMBPNFJI; // 0x10
    ::OFEODCOJNKB* OHEKGEFGDPJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OFEODCOJNKB*, ::DJFEFCNBJNO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC28F9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OFEODCOJNKB* a1, ::DJFEFCNBJNO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBMMBFEOFOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OFEODCOJNKB*, ::DJFEFCNBJNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBMMBFEOFOL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LDEBBDHIMGH = ::System::Void (*)(void*, ::NIEPBHBOCBI*, const ::MethodInfo*);
    struct Hook_LDEBBDHIMGH { static constexpr ::std::uintptr_t rva = 0xC28FA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDEBBDHIMGH"; using Fn = Fn_LDEBBDHIMGH; };
    ::System::Void LDEBBDHIMGH(::NIEPBHBOCBI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBMMBFEOFOL_LDEBBDHIMGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NIEPBHBOCBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBMMBFEOFOL_LDEBBDHIMGH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBMMBFEOFOL) == 0x20, "KBMMBFEOFOL size mismatch");
static_assert(offsetof(KBMMBFEOFOL, BOMFMBPNFJI) == 0x10, "KBMMBFEOFOL.BOMFMBPNFJI offset mismatch");
static_assert(offsetof(KBMMBFEOFOL, OHEKGEFGDPJ) == 0x18, "KBMMBFEOFOL.OHEKGEFGDPJ offset mismatch");
UNITYSDK_DIAG_POP
