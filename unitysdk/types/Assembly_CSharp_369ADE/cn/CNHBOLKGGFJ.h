#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMIHMGNLBPN.h"

#define CNHBOLKGGFJ_CTOR_OFFSET UNITYSDK_OFFSET(0xEFF2960)
#define CNHBOLKGGFJ_FHAAHMEJMCI_OFFSET UNITYSDK_OFFSET(0xEFF27B0)

namespace offsets {
struct CNHBOLKGGFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69638u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFF2960u;
    static constexpr ::std::uintptr_t kRva_FHAAHMEJMCI = 0xEFF27B0u;
    static constexpr int kSlot_FHAAHMEJMCI = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNHBOLKGGFJ_TypeDefinitionIndex = 69638u;
#pragma pack(push, 1)
class CNHBOLKGGFJ : public ::FMIHMGNLBPN {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFF2960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNHBOLKGGFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNHBOLKGGFJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHAAHMEJMCI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FHAAHMEJMCI { static constexpr ::std::uintptr_t rva = 0xEFF27B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FHAAHMEJMCI"; using Fn = Fn_FHAAHMEJMCI; };
    ::System::Boolean FHAAHMEJMCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNHBOLKGGFJ_FHAAHMEJMCI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNHBOLKGGFJ_FHAAHMEJMCI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FHAAHMEJMCI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNHBOLKGGFJ) == 0x38, "CNHBOLKGGFJ size mismatch");
UNITYSDK_DIAG_POP
