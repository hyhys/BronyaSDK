#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FGDHMAKEPFL_CTOR_OFFSET UNITYSDK_OFFSET(0x171A15C0)
#define FGDHMAKEPFL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x171A1530)
#define FGDHMAKEPFL_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x171A15D0)
#define FGDHMAKEPFL_NOKCDLMPKBF_OFFSET UNITYSDK_OFFSET(0x171A16B0)
#define FGDHMAKEPFL_PAMCFLCNAPG_OFFSET UNITYSDK_OFFSET(0x171A1720)
#define FGDHMAKEPFL_GEDHPMBLANO_OFFSET UNITYSDK_OFFSET(0x171A1960)

namespace offsets {
struct FGDHMAKEPFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77821u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AAGOPEHGBIN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171A15C0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x171A1530u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x171A15D0u;
    static constexpr ::std::uintptr_t kRva_NOKCDLMPKBF = 0x171A16B0u;
    static constexpr ::std::uintptr_t kRva_PAMCFLCNAPG = 0x171A1720u;
    static constexpr ::std::uintptr_t kRva_GEDHPMBLANO = 0x171A1960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGDHMAKEPFL_TypeDefinitionIndex = 77821u;
#pragma pack(push, 1)
class FGDHMAKEPFL : public ::Il2CppObject {
public:
    ::RPG::GameCore::AvatarRelicRecommendRow* AAGOPEHGBIN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171A15C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGDHMAKEPFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGDHMAKEPFL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FGDHMAKEPFL* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x171A1530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FGDHMAKEPFL* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGDHMAKEPFL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FGDHMAKEPFL* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGDHMAKEPFL_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x171A15D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGDHMAKEPFL_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGDHMAKEPFL_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NOKCDLMPKBF = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NOKCDLMPKBF { static constexpr ::std::uintptr_t rva = 0x171A16B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOKCDLMPKBF"; using Fn = Fn_NOKCDLMPKBF; };
    ::System::Boolean NOKCDLMPKBF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGDHMAKEPFL_NOKCDLMPKBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGDHMAKEPFL_NOKCDLMPKBF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAMCFLCNAPG = ::RPG::Client::RelicSmartSuit::RankType (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*);
    struct Hook_PAMCFLCNAPG { static constexpr ::std::uintptr_t rva = 0x171A1720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAMCFLCNAPG"; using Fn = Fn_PAMCFLCNAPG; };
    ::RPG::Client::RelicSmartSuit::RankType PAMCFLCNAPG(::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGDHMAKEPFL_PAMCFLCNAPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RankType (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGDHMAKEPFL_PAMCFLCNAPG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEDHPMBLANO = ::System::Single (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_GEDHPMBLANO { static constexpr ::std::uintptr_t rva = 0x171A1960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEDHPMBLANO"; using Fn = Fn_GEDHPMBLANO; };
    ::System::Single GEDHPMBLANO(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGDHMAKEPFL_GEDHPMBLANO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGDHMAKEPFL_GEDHPMBLANO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGDHMAKEPFL) == 0x18, "FGDHMAKEPFL size mismatch");
static_assert(offsetof(FGDHMAKEPFL, AAGOPEHGBIN) == 0x10, "FGDHMAKEPFL.AAGOPEHGBIN offset mismatch");
UNITYSDK_DIAG_POP
