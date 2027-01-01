#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMIHMGNLBPN.h"

#define AFMLOPJNMAK_CTOR_OFFSET UNITYSDK_OFFSET(0xDAB64A0)
#define AFMLOPJNMAK_FHAAHMEJMCI_OFFSET UNITYSDK_OFFSET(0xDAB6220)

namespace offsets {
struct AFMLOPJNMAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69639u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAB64A0u;
    static constexpr ::std::uintptr_t kRva_FHAAHMEJMCI = 0xDAB6220u;
    static constexpr int kSlot_FHAAHMEJMCI = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFMLOPJNMAK_TypeDefinitionIndex = 69639u;
#pragma pack(push, 1)
class AFMLOPJNMAK : public ::FMIHMGNLBPN {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAB64A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFMLOPJNMAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFMLOPJNMAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHAAHMEJMCI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FHAAHMEJMCI { static constexpr ::std::uintptr_t rva = 0xDAB6220u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FHAAHMEJMCI"; using Fn = Fn_FHAAHMEJMCI; };
    ::System::Boolean FHAAHMEJMCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFMLOPJNMAK_FHAAHMEJMCI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFMLOPJNMAK_FHAAHMEJMCI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FHAAHMEJMCI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFMLOPJNMAK) == 0x38, "AFMLOPJNMAK size mismatch");
UNITYSDK_DIAG_POP
