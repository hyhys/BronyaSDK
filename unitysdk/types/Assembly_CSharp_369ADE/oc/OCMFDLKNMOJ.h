#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/go/GOMOGGFKHFL.h"

#define OCMFDLKNMOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCE8EA10)
#define OCMFDLKNMOJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCE8E9A0)
#define OCMFDLKNMOJ_HGFMHGPIJFJ_OFFSET UNITYSDK_OFFSET(0xCE8EA20)

namespace offsets {
struct OCMFDLKNMOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77835u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE8EA10u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCE8E9A0u;
    static constexpr ::std::uintptr_t kRva_HGFMHGPIJFJ = 0xCE8EA20u;
    static constexpr int kSlot_HGFMHGPIJFJ = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCMFDLKNMOJ_TypeDefinitionIndex = 77835u;
#pragma pack(push, 1)
class OCMFDLKNMOJ : public ::GOMOGGFKHFL {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FHPMJLMOMFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE8EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FHPMJLMOMFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCMFDLKNMOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FHPMJLMOMFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCMFDLKNMOJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::GEMBPMMMGBP* (*)(::FHPMJLMOMFL*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCE8E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::GEMBPMMMGBP* BPLPBPMEODA(::FHPMJLMOMFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCMFDLKNMOJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GEMBPMMMGBP* (*)(::FHPMJLMOMFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCMFDLKNMOJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HGFMHGPIJFJ = ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* (*)(void*, const ::MethodInfo*);
    struct Hook_HGFMHGPIJFJ { static constexpr ::std::uintptr_t rva = 0xCE8EA20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HGFMHGPIJFJ"; using Fn = Fn_HGFMHGPIJFJ; };
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* HGFMHGPIJFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCMFDLKNMOJ_HGFMHGPIJFJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCMFDLKNMOJ_HGFMHGPIJFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* CallVirtual_HGFMHGPIJFJ() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCMFDLKNMOJ) == 0x18, "OCMFDLKNMOJ size mismatch");
UNITYSDK_DIAG_POP
