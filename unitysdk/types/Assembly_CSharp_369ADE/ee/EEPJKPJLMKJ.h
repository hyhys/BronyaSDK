#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EEPJKPJLMKJ_GNADABFLEFM_OFFSET UNITYSDK_OFFSET(0x162DAA70)
#define EEPJKPJLMKJ_DIPDAPGAIPN_OFFSET UNITYSDK_OFFSET(0x162DAAC0)
#define EEPJKPJLMKJ_DIPDAPGAIPN_OFFSET_2 UNITYSDK_OFFSET(0x162DAB50)

namespace offsets {
struct EEPJKPJLMKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62080u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GNADABFLEFM = 0x162DAA70u;
    static constexpr ::std::uintptr_t kRva_DIPDAPGAIPN = 0x162DAAC0u;
    static constexpr ::std::uintptr_t kRva_DIPDAPGAIPN_2 = 0x162DAB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEPJKPJLMKJ_TypeDefinitionIndex = 62080u;
#pragma pack(push, 1)
class EEPJKPJLMKJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GNADABFLEFM = ::System::Boolean (*)(::RPG::Client::TargetTypeInferResult, ::RPG::Client::TargetTypeInferResult, const ::MethodInfo*);
    struct Hook_GNADABFLEFM { static constexpr ::std::uintptr_t rva = 0x162DAA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNADABFLEFM"; using Fn = Fn_GNADABFLEFM; };
    static ::System::Boolean GNADABFLEFM(::RPG::Client::TargetTypeInferResult a1, ::RPG::Client::TargetTypeInferResult a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEPJKPJLMKJ_GNADABFLEFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::TargetTypeInferResult, ::RPG::Client::TargetTypeInferResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEPJKPJLMKJ_GNADABFLEFM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DIPDAPGAIPN = ::RPG::Client::TargetTypeInferResult (*)(::RPG::GameCore::TargetEvaluator*, const ::MethodInfo*);
    struct Hook_DIPDAPGAIPN { static constexpr ::std::uintptr_t rva = 0x162DAAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIPDAPGAIPN"; using Fn = Fn_DIPDAPGAIPN; };
    static ::RPG::Client::TargetTypeInferResult DIPDAPGAIPN(::RPG::GameCore::TargetEvaluator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEPJKPJLMKJ_DIPDAPGAIPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TargetTypeInferResult (*)(::RPG::GameCore::TargetEvaluator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEPJKPJLMKJ_DIPDAPGAIPN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DIPDAPGAIPN_2 = ::RPG::Client::TargetTypeInferResult (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DIPDAPGAIPN_2 { static constexpr ::std::uintptr_t rva = 0x162DAB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIPDAPGAIPN"; using Fn = Fn_DIPDAPGAIPN_2; };
    static ::RPG::Client::TargetTypeInferResult DIPDAPGAIPN_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEPJKPJLMKJ_DIPDAPGAIPN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TargetTypeInferResult (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEPJKPJLMKJ_DIPDAPGAIPN_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEPJKPJLMKJ) == 0x10, "EEPJKPJLMKJ size mismatch");
UNITYSDK_DIAG_POP
