#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/na/NamedLevelObjectInfo.h"

#define RPG_GAMECORE_LEVELPEDESTRIANINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8AC7A0)
#define RPG_GAMECORE_LEVELPEDESTRIANINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8AF7C0)
#define RPG_GAMECORE_LEVELPEDESTRIANINFO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8AC7B0)

namespace RPG::GameCore {
namespace offsets {
struct LevelPedestrianInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18074u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Members = 0x38u;
    static constexpr ::std::size_t kField_Flows = 0x40u;
    static constexpr ::std::size_t kField_Path = 0x48u;
    static constexpr ::std::size_t kField_LineUps = 0x50u;
    static constexpr ::std::size_t kField_ForwardTrafficPerMinute = 0x58u;
    static constexpr ::std::size_t kField_BackwardTrafficPerMinute = 0x5Cu;
    static constexpr ::std::size_t kField_WalkStyleOverrideList = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8AC7A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8AF7C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8AC7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelPedestrianInfo_TypeDefinitionIndex = 18074u;
#pragma pack(push, 1)
class LevelPedestrianInfo : public ::RPG::GameCore::NamedLevelObjectInfo {
public:
    ::Il2CppArray<::RPG::GameCore::LevelPedestrianMemberInfo*>* Members; // 0x38
    ::Il2CppArray<::RPG::GameCore::LevelPedestrianFlowInfo*>* Flows; // 0x40
    ::Il2CppArray<::RPG::GameCore::LevelPedestrianNodeInfo*>* Path; // 0x48
    ::Il2CppArray<::RPG::GameCore::LevelPedestrianLineUpPointInfo*>* LineUps; // 0x50
    ::System::Single ForwardTrafficPerMinute; // 0x58
    ::System::Single BackwardTrafficPerMinute; // 0x5C
    ::Il2CppArray<::RPG::GameCore::NpcWalkStyleWeightInfo*>* WalkStyleOverrideList; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8AC7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8AF7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPedestrianInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianInfo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8AC7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPedestrianInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANINFO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANINFO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelPedestrianInfo) == 0x68, "LevelPedestrianInfo size mismatch");
static_assert(offsetof(LevelPedestrianInfo, Members) == 0x38, "LevelPedestrianInfo.Members offset mismatch");
static_assert(offsetof(LevelPedestrianInfo, Flows) == 0x40, "LevelPedestrianInfo.Flows offset mismatch");
static_assert(offsetof(LevelPedestrianInfo, Path) == 0x48, "LevelPedestrianInfo.Path offset mismatch");
static_assert(offsetof(LevelPedestrianInfo, LineUps) == 0x50, "LevelPedestrianInfo.LineUps offset mismatch");
static_assert(offsetof(LevelPedestrianInfo, ForwardTrafficPerMinute) == 0x58, "LevelPedestrianInfo.ForwardTrafficPerMinute offset mismatch");
static_assert(offsetof(LevelPedestrianInfo, BackwardTrafficPerMinute) == 0x5C, "LevelPedestrianInfo.BackwardTrafficPerMinute offset mismatch");
static_assert(offsetof(LevelPedestrianInfo, WalkStyleOverrideList) == 0x60, "LevelPedestrianInfo.WalkStyleOverrideList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
