#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KMAEPFCHJIB_CTOR_OFFSET UNITYSDK_OFFSET(0x1F12F080)
#define KMAEPFCHJIB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F12EEE0)

namespace offsets {
struct KMAEPFCHJIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11328u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FBJNOBODCLF = 0x10u;
    static constexpr ::std::size_t kField_JJCIOIKKJEM = 0x18u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x1Cu;
    static constexpr ::std::size_t kField_LABFIMHODHC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F12F080u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F12EEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMAEPFCHJIB_TypeDefinitionIndex = 11328u;
#pragma pack(push, 1)
class KMAEPFCHJIB : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* FBJNOBODCLF; // 0x10
    ::System::UInt32 JJCIOIKKJEM; // 0x18
    ::System::UInt32 PHFMCACHFIJ; // 0x1C
    ::System::UInt32 LABFIMHODHC; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F12F080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMAEPFCHJIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMAEPFCHJIB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::KMAEPFCHJIB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F12EEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KMAEPFCHJIB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMAEPFCHJIB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KMAEPFCHJIB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMAEPFCHJIB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMAEPFCHJIB) == 0x28, "KMAEPFCHJIB size mismatch");
static_assert(offsetof(KMAEPFCHJIB, FBJNOBODCLF) == 0x10, "KMAEPFCHJIB.FBJNOBODCLF offset mismatch");
static_assert(offsetof(KMAEPFCHJIB, JJCIOIKKJEM) == 0x18, "KMAEPFCHJIB.JJCIOIKKJEM offset mismatch");
static_assert(offsetof(KMAEPFCHJIB, PHFMCACHFIJ) == 0x1C, "KMAEPFCHJIB.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(KMAEPFCHJIB, LABFIMHODHC) == 0x20, "KMAEPFCHJIB.LABFIMHODHC offset mismatch");
UNITYSDK_DIAG_POP
