#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOMOGGFKHFL_CTOR_OFFSET UNITYSDK_OFFSET(0x175E1B10)
#define GOMOGGFKHFL_AGOPPADDBFF_OFFSET UNITYSDK_OFFSET(0x175E1B20)
#define GOMOGGFKHFL_KIEAJPNOENF_OFFSET UNITYSDK_OFFSET(0x175E1BF0)

namespace offsets {
struct GOMOGGFKHFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77830u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GANLOCFFMEF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175E1B10u;
    static constexpr int kSlot_HGFMHGPIJFJ = 4;
    static constexpr ::std::uintptr_t kRva_AGOPPADDBFF = 0x175E1B20u;
    static constexpr ::std::uintptr_t kRva_KIEAJPNOENF = 0x175E1BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOMOGGFKHFL_TypeDefinitionIndex = 77830u;
#pragma pack(push, 1)
class GOMOGGFKHFL : public ::Il2CppObject {
public:
    ::FHPMJLMOMFL* GANLOCFFMEF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FHPMJLMOMFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175E1B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FHPMJLMOMFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOMOGGFKHFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FHPMJLMOMFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOMOGGFKHFL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* CallVirtual_HGFMHGPIJFJ() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AGOPPADDBFF = ::LOINMJBGBKJ* (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_AGOPPADDBFF { static constexpr ::std::uintptr_t rva = 0x175E1B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGOPPADDBFF"; using Fn = Fn_AGOPPADDBFF; };
    ::LOINMJBGBKJ* AGOPPADDBFF(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOMOGGFKHFL_AGOPPADDBFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LOINMJBGBKJ* (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOMOGGFKHFL_AGOPPADDBFF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KIEAJPNOENF = ::System::Single (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_KIEAJPNOENF { static constexpr ::std::uintptr_t rva = 0x175E1BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIEAJPNOENF"; using Fn = Fn_KIEAJPNOENF; };
    ::System::Single KIEAJPNOENF(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOMOGGFKHFL_KIEAJPNOENF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOMOGGFKHFL_KIEAJPNOENF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOMOGGFKHFL) == 0x18, "GOMOGGFKHFL size mismatch");
static_assert(offsetof(GOMOGGFKHFL, GANLOCFFMEF) == 0x10, "GOMOGGFKHFL.GANLOCFFMEF offset mismatch");
UNITYSDK_DIAG_POP
