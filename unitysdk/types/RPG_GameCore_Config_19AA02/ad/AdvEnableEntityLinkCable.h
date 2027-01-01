#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVENABLEENTITYLINKCABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4468C0)
#define RPG_GAMECORE_ADVENABLEENTITYLINKCABLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F446890)
#define RPG_GAMECORE_ADVENABLEENTITYLINKCABLE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4468D0)

namespace RPG::GameCore {
namespace offsets {
struct AdvEnableEntityLinkCable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22849u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_Enable = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4468C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F446890u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4468D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvEnableEntityLinkCable_TypeDefinitionIndex = 22849u;
#pragma pack(push, 1)
class AdvEnableEntityLinkCable : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean Enable; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4468C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENABLEENTITYLINKCABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENABLEENTITYLINKCABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEnableEntityLinkCable**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F446890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvEnableEntityLinkCable** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENABLEENTITYLINKCABLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEnableEntityLinkCable**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENABLEENTITYLINKCABLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEnableEntityLinkCable*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4468D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvEnableEntityLinkCable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENABLEENTITYLINKCABLE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEnableEntityLinkCable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENABLEENTITYLINKCABLE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvEnableEntityLinkCable) == 0x28, "AdvEnableEntityLinkCable size mismatch");
static_assert(offsetof(AdvEnableEntityLinkCable, TargetType) == 0x18, "AdvEnableEntityLinkCable.TargetType offset mismatch");
static_assert(offsetof(AdvEnableEntityLinkCable, Enable) == 0x20, "AdvEnableEntityLinkCable.Enable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
