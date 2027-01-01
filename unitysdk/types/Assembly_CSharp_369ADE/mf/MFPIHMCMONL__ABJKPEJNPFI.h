#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MFPIHMCMONL_ABJKPEJNPFI_CTOR_OFFSET UNITYSDK_OFFSET(0xC948BE0)

namespace offsets {
struct MFPIHMCMONL__ABJKPEJNPFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74615u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NKELNPKIIHF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC948BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFPIHMCMONL__ABJKPEJNPFI_TypeDefinitionIndex = 74615u;
#pragma pack(push, 1)
class MFPIHMCMONL__ABJKPEJNPFI : public ::Il2CppObject {
public:
    ::System::Boolean NKELNPKIIHF; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC948BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFPIHMCMONL_ABJKPEJNPFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFPIHMCMONL_ABJKPEJNPFI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFPIHMCMONL__ABJKPEJNPFI) == 0x18, "MFPIHMCMONL__ABJKPEJNPFI size mismatch");
static_assert(offsetof(MFPIHMCMONL__ABJKPEJNPFI, NKELNPKIIHF) == 0x10, "MFPIHMCMONL__ABJKPEJNPFI.NKELNPKIIHF offset mismatch");
UNITYSDK_DIAG_POP
