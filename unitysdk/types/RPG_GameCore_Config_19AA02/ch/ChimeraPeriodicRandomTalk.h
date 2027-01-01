#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraTalk.h"

#define RPG_GAMECORE_CHIMERAPERIODICRANDOMTALK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F66C710)
#define RPG_GAMECORE_CHIMERAPERIODICRANDOMTALK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F66C6B0)
#define RPG_GAMECORE_CHIMERAPERIODICRANDOMTALK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F66C720)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraPeriodicRandomTalk_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16381u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Interval = 0x20u;
    static constexpr ::std::size_t kField_WeightedTalkConfigs = 0x28u;
    static constexpr ::std::size_t kField_WeightOfDefault = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F66C710u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F66C6B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F66C720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraPeriodicRandomTalk_TypeDefinitionIndex = 16381u;
#pragma pack(push, 1)
class ChimeraPeriodicRandomTalk : public ::RPG::GameCore::ChimeraTalk {
public:
    ::System::Single Interval; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::RPG::GameCore::ChimeraTalkContentWithWeight*>* WeightedTalkConfigs; // 0x28
    ::System::Single WeightOfDefault; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F66C710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERAPERIODICRANDOMTALK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERAPERIODICRANDOMTALK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraPeriodicRandomTalk**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F66C6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraPeriodicRandomTalk** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERAPERIODICRANDOMTALK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraPeriodicRandomTalk**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERAPERIODICRANDOMTALK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraPeriodicRandomTalk*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F66C720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraPeriodicRandomTalk* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERAPERIODICRANDOMTALK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraPeriodicRandomTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERAPERIODICRANDOMTALK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraPeriodicRandomTalk) == 0x38, "ChimeraPeriodicRandomTalk size mismatch");
static_assert(offsetof(ChimeraPeriodicRandomTalk, Interval) == 0x20, "ChimeraPeriodicRandomTalk.Interval offset mismatch");
static_assert(offsetof(ChimeraPeriodicRandomTalk, WeightedTalkConfigs) == 0x28, "ChimeraPeriodicRandomTalk.WeightedTalkConfigs offset mismatch");
static_assert(offsetof(ChimeraPeriodicRandomTalk, WeightOfDefault) == 0x30, "ChimeraPeriodicRandomTalk.WeightOfDefault offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
