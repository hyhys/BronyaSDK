#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelCrowdLoadPriority.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/na/NamedLevelObjectInfo.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_LEVELCROWDINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F894250)
#define RPG_GAMECORE_LEVELCROWDINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F894210)
#define RPG_GAMECORE_LEVELCROWDINFO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F894260)

namespace RPG::GameCore {
namespace offsets {
struct LevelCrowdInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18068u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MemberList = 0x38u;
    static constexpr ::std::size_t kField_CrowdLevelGraph = 0x40u;
    static constexpr ::std::size_t kField_NewMunicipalChatConfigPath = 0x48u;
    static constexpr ::std::size_t kField_NewMunicipalChatCrowdInfos = 0x50u;
    static constexpr ::std::size_t kField_InteractPerformanceID = 0x58u;
    static constexpr ::std::size_t kField_TriggerRudius = 0x5Cu;
    static constexpr ::std::size_t kField_InteractPerformanceTriggerRadius = 0x60u;
    static constexpr ::std::size_t kField_CenterPos = 0x64u;
    static constexpr ::std::size_t kField_LoadPriority = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F894250u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F894210u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F894260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelCrowdInfo_TypeDefinitionIndex = 18068u;
#pragma pack(push, 1)
class LevelCrowdInfo : public ::RPG::GameCore::NamedLevelObjectInfo {
public:
    ::Il2CppArray<::RPG::GameCore::LevelCrowdMemberInfo*>* MemberList; // 0x38
    ::System::String* CrowdLevelGraph; // 0x40
    ::System::String* NewMunicipalChatConfigPath; // 0x48
    ::Il2CppArray<::RPG::GameCore::MunicipalChatCrowdInfo*>* NewMunicipalChatCrowdInfos; // 0x50
    ::System::UInt32 InteractPerformanceID; // 0x58
    ::System::Single TriggerRudius; // 0x5C
    ::System::Single InteractPerformanceTriggerRadius; // 0x60
    ::RPG::MVector3 CenterPos; // 0x64
    ::RPG::GameCore::LevelCrowdLoadPriority LoadPriority; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F894250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCROWDINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCROWDINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelCrowdInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F894210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelCrowdInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCROWDINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelCrowdInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCROWDINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelCrowdInfo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F894260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelCrowdInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCROWDINFO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelCrowdInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCROWDINFO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelCrowdInfo) == 0x78, "LevelCrowdInfo size mismatch");
static_assert(offsetof(LevelCrowdInfo, MemberList) == 0x38, "LevelCrowdInfo.MemberList offset mismatch");
static_assert(offsetof(LevelCrowdInfo, CrowdLevelGraph) == 0x40, "LevelCrowdInfo.CrowdLevelGraph offset mismatch");
static_assert(offsetof(LevelCrowdInfo, NewMunicipalChatConfigPath) == 0x48, "LevelCrowdInfo.NewMunicipalChatConfigPath offset mismatch");
static_assert(offsetof(LevelCrowdInfo, NewMunicipalChatCrowdInfos) == 0x50, "LevelCrowdInfo.NewMunicipalChatCrowdInfos offset mismatch");
static_assert(offsetof(LevelCrowdInfo, InteractPerformanceID) == 0x58, "LevelCrowdInfo.InteractPerformanceID offset mismatch");
static_assert(offsetof(LevelCrowdInfo, TriggerRudius) == 0x5C, "LevelCrowdInfo.TriggerRudius offset mismatch");
static_assert(offsetof(LevelCrowdInfo, InteractPerformanceTriggerRadius) == 0x60, "LevelCrowdInfo.InteractPerformanceTriggerRadius offset mismatch");
static_assert(offsetof(LevelCrowdInfo, CenterPos) == 0x64, "LevelCrowdInfo.CenterPos offset mismatch");
static_assert(offsetof(LevelCrowdInfo, LoadPriority) == 0x70, "LevelCrowdInfo.LoadPriority offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
