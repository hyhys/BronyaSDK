#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StepConfig.h"

#define RPG_GAMECORE_BOOKLET_MARKSPREADHASREADSTEPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F532D00)
#define RPG_GAMECORE_BOOKLET_MARKSPREADHASREADSTEPCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F532C70)
#define RPG_GAMECORE_BOOKLET_MARKSPREADHASREADSTEPCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F532D10)

namespace RPG::GameCore::Booklet {
namespace offsets {
struct MarkSpreadHasReadStepConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26119u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F532D00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F532C70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F532D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarkSpreadHasReadStepConfig_TypeDefinitionIndex = 26119u;
#pragma pack(push, 1)
class MarkSpreadHasReadStepConfig : public ::RPG::GameCore::Booklet::StepConfig {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F532D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOOKLET_MARKSPREADHASREADSTEPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOOKLET_MARKSPREADHASREADSTEPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Booklet::MarkSpreadHasReadStepConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F532C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::Booklet::MarkSpreadHasReadStepConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOOKLET_MARKSPREADHASREADSTEPCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Booklet::MarkSpreadHasReadStepConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOOKLET_MARKSPREADHASREADSTEPCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Booklet::MarkSpreadHasReadStepConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F532D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::Booklet::MarkSpreadHasReadStepConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOOKLET_MARKSPREADHASREADSTEPCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Booklet::MarkSpreadHasReadStepConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOOKLET_MARKSPREADHASREADSTEPCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarkSpreadHasReadStepConfig) == 0x10, "MarkSpreadHasReadStepConfig size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore::Booklet
