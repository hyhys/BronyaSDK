#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/ReactionTaskConfig.h"

#define RPG_GAMECORE_RA_SETSTIMULUSINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA55740)
#define RPG_GAMECORE_RA_SETSTIMULUSINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA55710)
#define RPG_GAMECORE_RA_SETSTIMULUSINFO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA55750)

namespace RPG::GameCore {
namespace offsets {
struct RA_SetStimulusInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21025u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SetInstigator = 0x18u;
    static constexpr ::std::size_t kField_SetStimulusPos = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA55740u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA55710u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA55750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RA_SetStimulusInfo_TypeDefinitionIndex = 21025u;
#pragma pack(push, 1)
class RA_SetStimulusInfo : public ::RPG::GameCore::ReactionTaskConfig {
public:
    ::System::Boolean SetInstigator; // 0x18
    ::System::Boolean SetStimulusPos; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA55740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RA_SETSTIMULUSINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RA_SETSTIMULUSINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RA_SetStimulusInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA55710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RA_SetStimulusInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RA_SETSTIMULUSINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RA_SetStimulusInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RA_SETSTIMULUSINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RA_SetStimulusInfo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA55750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RA_SetStimulusInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RA_SETSTIMULUSINFO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RA_SetStimulusInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RA_SETSTIMULUSINFO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RA_SetStimulusInfo) == 0x20, "RA_SetStimulusInfo size mismatch");
static_assert(offsetof(RA_SetStimulusInfo, SetInstigator) == 0x18, "RA_SetStimulusInfo.SetInstigator offset mismatch");
static_assert(offsetof(RA_SetStimulusInfo, SetStimulusPos) == 0x19, "RA_SetStimulusInfo.SetStimulusPos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
