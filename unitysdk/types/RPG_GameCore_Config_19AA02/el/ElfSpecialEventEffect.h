#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ElfSpecialEventEffectType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ELFSPECIALEVENTEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F70BC30)
#define RPG_GAMECORE_ELFSPECIALEVENTEFFECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F70BA40)

namespace RPG::GameCore {
namespace offsets {
struct ElfSpecialEventEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19276u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectType = 0x10u;
    static constexpr ::std::size_t kField_ElfBuffList = 0x18u;
    static constexpr ::std::size_t kField_RewardID = 0x20u;
    static constexpr ::std::size_t kField_SubmissionIDList = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F70BC30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F70BA40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfSpecialEventEffect_TypeDefinitionIndex = 19276u;
#pragma pack(push, 1)
class ElfSpecialEventEffect : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::ElfSpecialEventEffectType EffectType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::System::String*>* ElfBuffList; // 0x18
    ::System::UInt32 RewardID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::System::UInt32>* SubmissionIDList; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F70BC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFSPECIALEVENTEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFSPECIALEVENTEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfSpecialEventEffect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F70BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ElfSpecialEventEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFSPECIALEVENTEFFECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfSpecialEventEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFSPECIALEVENTEFFECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfSpecialEventEffect) == 0x30, "ElfSpecialEventEffect size mismatch");
static_assert(offsetof(ElfSpecialEventEffect, EffectType) == 0x10, "ElfSpecialEventEffect.EffectType offset mismatch");
static_assert(offsetof(ElfSpecialEventEffect, ElfBuffList) == 0x18, "ElfSpecialEventEffect.ElfBuffList offset mismatch");
static_assert(offsetof(ElfSpecialEventEffect, RewardID) == 0x20, "ElfSpecialEventEffect.RewardID offset mismatch");
static_assert(offsetof(ElfSpecialEventEffect, SubmissionIDList) == 0x28, "ElfSpecialEventEffect.SubmissionIDList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
