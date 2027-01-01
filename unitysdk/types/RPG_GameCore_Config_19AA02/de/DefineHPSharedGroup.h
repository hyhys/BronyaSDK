#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_DEFINEHPSHAREDGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6CCB20)
#define RPG_GAMECORE_DEFINEHPSHAREDGROUP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6CCAE0)
#define RPG_GAMECORE_DEFINEHPSHAREDGROUP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6CCB30)

namespace RPG::GameCore {
namespace offsets {
struct DefineHPSharedGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23895u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MainTarget = 0x18u;
    static constexpr ::std::size_t kField_SubTargets = 0x20u;
    static constexpr ::std::size_t kField_ResolveShield = 0x28u;
    static constexpr ::std::size_t kField_ResolveSubLockHP = 0x29u;
    static constexpr ::std::size_t kField_CanMakeSubDie = 0x2Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6CCB20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6CCAE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6CCB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DefineHPSharedGroup_TypeDefinitionIndex = 23895u;
#pragma pack(push, 1)
class DefineHPSharedGroup : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* MainTarget; // 0x18
    ::RPG::GameCore::TargetEvaluator* SubTargets; // 0x20
    ::System::Boolean ResolveShield; // 0x28
    ::System::Boolean ResolveSubLockHP; // 0x29
    ::System::Boolean CanMakeSubDie; // 0x2A
    ::std::uint8_t _tail_pad_0x2B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6CCB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEFINEHPSHAREDGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEFINEHPSHAREDGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DefineHPSharedGroup**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6CCAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DefineHPSharedGroup** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEFINEHPSHAREDGROUP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DefineHPSharedGroup**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEFINEHPSHAREDGROUP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DefineHPSharedGroup*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6CCB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::DefineHPSharedGroup* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEFINEHPSHAREDGROUP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DefineHPSharedGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEFINEHPSHAREDGROUP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DefineHPSharedGroup) == 0x30, "DefineHPSharedGroup size mismatch");
static_assert(offsetof(DefineHPSharedGroup, MainTarget) == 0x18, "DefineHPSharedGroup.MainTarget offset mismatch");
static_assert(offsetof(DefineHPSharedGroup, SubTargets) == 0x20, "DefineHPSharedGroup.SubTargets offset mismatch");
static_assert(offsetof(DefineHPSharedGroup, ResolveShield) == 0x28, "DefineHPSharedGroup.ResolveShield offset mismatch");
static_assert(offsetof(DefineHPSharedGroup, ResolveSubLockHP) == 0x29, "DefineHPSharedGroup.ResolveSubLockHP offset mismatch");
static_assert(offsetof(DefineHPSharedGroup, CanMakeSubDie) == 0x2A, "DefineHPSharedGroup.CanMakeSubDie offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
