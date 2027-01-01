#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pe/PenaconyEndmostChroniclePerformanceType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PLAYPENACONYCHRONICLEPERFORMANCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9F32F0)
#define RPG_GAMECORE_PLAYPENACONYCHRONICLEPERFORMANCE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9F32C0)
#define RPG_GAMECORE_PLAYPENACONYCHRONICLEPERFORMANCE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9F3300)

namespace RPG::GameCore {
namespace offsets {
struct PlayPenaconyChroniclePerformance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22868u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PerformanceType = 0x18u;
    static constexpr ::std::size_t kField_TargetIDs = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9F32F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9F32C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9F3300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayPenaconyChroniclePerformance_TypeDefinitionIndex = 22868u;
#pragma pack(push, 1)
class PlayPenaconyChroniclePerformance : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::PenaconyEndmostChroniclePerformanceType PerformanceType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::System::UInt32>* TargetIDs; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9F32F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYPENACONYCHRONICLEPERFORMANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYPENACONYCHRONICLEPERFORMANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayPenaconyChroniclePerformance**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9F32C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayPenaconyChroniclePerformance** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYPENACONYCHRONICLEPERFORMANCE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayPenaconyChroniclePerformance**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYPENACONYCHRONICLEPERFORMANCE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayPenaconyChroniclePerformance*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9F3300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayPenaconyChroniclePerformance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYPENACONYCHRONICLEPERFORMANCE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayPenaconyChroniclePerformance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYPENACONYCHRONICLEPERFORMANCE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayPenaconyChroniclePerformance) == 0x28, "PlayPenaconyChroniclePerformance size mismatch");
static_assert(offsetof(PlayPenaconyChroniclePerformance, PerformanceType) == 0x18, "PlayPenaconyChroniclePerformance.PerformanceType offset mismatch");
static_assert(offsetof(PlayPenaconyChroniclePerformance, TargetIDs) == 0x20, "PlayPenaconyChroniclePerformance.TargetIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
