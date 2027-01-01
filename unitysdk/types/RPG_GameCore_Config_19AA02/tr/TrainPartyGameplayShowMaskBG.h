#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TRAINPARTYGAMEPLAYSHOWMASKBG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCEE440)
#define RPG_GAMECORE_TRAINPARTYGAMEPLAYSHOWMASKBG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCEE410)
#define RPG_GAMECORE_TRAINPARTYGAMEPLAYSHOWMASKBG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCEE450)

namespace RPG::GameCore {
namespace offsets {
struct TrainPartyGameplayShowMaskBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23427u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsShow = 0x18u;
    static constexpr ::std::size_t kField_TransitionTime = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCEE440u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCEE410u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCEE450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyGameplayShowMaskBG_TypeDefinitionIndex = 23427u;
#pragma pack(push, 1)
class TrainPartyGameplayShowMaskBG : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean IsShow; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single TransitionTime; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCEE440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYGAMEPLAYSHOWMASKBG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYGAMEPLAYSHOWMASKBG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyGameplayShowMaskBG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCEE410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainPartyGameplayShowMaskBG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYGAMEPLAYSHOWMASKBG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyGameplayShowMaskBG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYGAMEPLAYSHOWMASKBG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyGameplayShowMaskBG*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCEE450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainPartyGameplayShowMaskBG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYGAMEPLAYSHOWMASKBG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyGameplayShowMaskBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYGAMEPLAYSHOWMASKBG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyGameplayShowMaskBG) == 0x20, "TrainPartyGameplayShowMaskBG size mismatch");
static_assert(offsetof(TrainPartyGameplayShowMaskBG, IsShow) == 0x18, "TrainPartyGameplayShowMaskBG.IsShow offset mismatch");
static_assert(offsetof(TrainPartyGameplayShowMaskBG, TransitionTime) == 0x1C, "TrainPartyGameplayShowMaskBG.TransitionTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
