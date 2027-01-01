#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CDKPDCCNDFE_PHBBAJGNPAF_OFFSET UNITYSDK_OFFSET(0xDAF42C0)
#define CDKPDCCNDFE_ECGDAECNKBI_OFFSET UNITYSDK_OFFSET(0xDAF4610)
#define CDKPDCCNDFE_NLKJGDMLAAM_OFFSET UNITYSDK_OFFSET(0xDAF4370)
#define CDKPDCCNDFE_ODADAHOFBLL_OFFSET UNITYSDK_OFFSET(0xDAF47C0)

namespace offsets {
struct CDKPDCCNDFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79748u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PHBBAJGNPAF = 0xDAF42C0u;
    static constexpr ::std::uintptr_t kRva_ECGDAECNKBI = 0xDAF4610u;
    static constexpr ::std::uintptr_t kRva_NLKJGDMLAAM = 0xDAF4370u;
    static constexpr ::std::uintptr_t kRva_ODADAHOFBLL = 0xDAF47C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDKPDCCNDFE_TypeDefinitionIndex = 79748u;
#pragma pack(push, 1)
class CDKPDCCNDFE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PHBBAJGNPAF = ::RPG::Client::DiceCombat::DiceCombatV2Stage* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_PHBBAJGNPAF { static constexpr ::std::uintptr_t rva = 0xDAF42C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHBBAJGNPAF"; using Fn = Fn_PHBBAJGNPAF; };
    static ::RPG::Client::DiceCombat::DiceCombatV2Stage* PHBBAJGNPAF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDKPDCCNDFE_PHBBAJGNPAF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2Stage* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDKPDCCNDFE_PHBBAJGNPAF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ECGDAECNKBI = ::RPG::Client::DiceCombat::DiceCombatV2PvPStage* (*)(::JIHILNOBAPH*, const ::MethodInfo*);
    struct Hook_ECGDAECNKBI { static constexpr ::std::uintptr_t rva = 0xDAF4610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECGDAECNKBI"; using Fn = Fn_ECGDAECNKBI; };
    static ::RPG::Client::DiceCombat::DiceCombatV2PvPStage* ECGDAECNKBI(::JIHILNOBAPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDKPDCCNDFE_ECGDAECNKBI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2PvPStage* (*)(::JIHILNOBAPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDKPDCCNDFE_ECGDAECNKBI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NLKJGDMLAAM = ::RPG::Client::DiceCombat::DiceCombatV2PvEStage* (*)(::JIHILNOBAPH*, ::MGHCFNBICOM*, const ::MethodInfo*);
    struct Hook_NLKJGDMLAAM { static constexpr ::std::uintptr_t rva = 0xDAF4370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLKJGDMLAAM"; using Fn = Fn_NLKJGDMLAAM; };
    static ::RPG::Client::DiceCombat::DiceCombatV2PvEStage* NLKJGDMLAAM(::JIHILNOBAPH* a1, ::MGHCFNBICOM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDKPDCCNDFE_NLKJGDMLAAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2PvEStage* (*)(::JIHILNOBAPH*, ::MGHCFNBICOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDKPDCCNDFE_NLKJGDMLAAM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ODADAHOFBLL = ::Il2CppArray<::System::UInt32>* (*)(::JIHILNOBAPH*, const ::MethodInfo*);
    struct Hook_ODADAHOFBLL { static constexpr ::std::uintptr_t rva = 0xDAF47C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODADAHOFBLL"; using Fn = Fn_ODADAHOFBLL; };
    static ::Il2CppArray<::System::UInt32>* ODADAHOFBLL(::JIHILNOBAPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDKPDCCNDFE_ODADAHOFBLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(::JIHILNOBAPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDKPDCCNDFE_ODADAHOFBLL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDKPDCCNDFE) == 0x10, "CDKPDCCNDFE size mismatch");
UNITYSDK_DIAG_POP
