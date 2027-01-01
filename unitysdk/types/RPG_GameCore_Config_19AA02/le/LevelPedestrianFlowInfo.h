#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LEVELPEDESTRIANFLOWINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8AF7B0)
#define RPG_GAMECORE_LEVELPEDESTRIANFLOWINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8AF520)

namespace RPG::GameCore {
namespace offsets {
struct LevelPedestrianFlowInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18069u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StartNodeIndex = 0x10u;
    static constexpr ::std::size_t kField_EndPedestrianGroupID = 0x14u;
    static constexpr ::std::size_t kField_EndPedestrianID = 0x18u;
    static constexpr ::std::size_t kField_EndNodeIndex = 0x1Cu;
    static constexpr ::std::size_t kField_StartForward = 0x20u;
    static constexpr ::std::size_t kField_EndForward = 0x21u;
    static constexpr ::std::size_t kField_Weight = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8AF7B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8AF520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelPedestrianFlowInfo_TypeDefinitionIndex = 18069u;
#pragma pack(push, 1)
class LevelPedestrianFlowInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 StartNodeIndex; // 0x10
    ::System::UInt32 EndPedestrianGroupID; // 0x14
    ::System::UInt32 EndPedestrianID; // 0x18
    ::System::UInt32 EndNodeIndex; // 0x1C
    ::System::Boolean StartForward; // 0x20
    ::System::Boolean EndForward; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::Single Weight; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8AF7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANFLOWINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANFLOWINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianFlowInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8AF520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPedestrianFlowInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANFLOWINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianFlowInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANFLOWINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelPedestrianFlowInfo) == 0x28, "LevelPedestrianFlowInfo size mismatch");
static_assert(offsetof(LevelPedestrianFlowInfo, StartNodeIndex) == 0x10, "LevelPedestrianFlowInfo.StartNodeIndex offset mismatch");
static_assert(offsetof(LevelPedestrianFlowInfo, EndPedestrianGroupID) == 0x14, "LevelPedestrianFlowInfo.EndPedestrianGroupID offset mismatch");
static_assert(offsetof(LevelPedestrianFlowInfo, EndPedestrianID) == 0x18, "LevelPedestrianFlowInfo.EndPedestrianID offset mismatch");
static_assert(offsetof(LevelPedestrianFlowInfo, EndNodeIndex) == 0x1C, "LevelPedestrianFlowInfo.EndNodeIndex offset mismatch");
static_assert(offsetof(LevelPedestrianFlowInfo, StartForward) == 0x20, "LevelPedestrianFlowInfo.StartForward offset mismatch");
static_assert(offsetof(LevelPedestrianFlowInfo, EndForward) == 0x21, "LevelPedestrianFlowInfo.EndForward offset mismatch");
static_assert(offsetof(LevelPedestrianFlowInfo, Weight) == 0x24, "LevelPedestrianFlowInfo.Weight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
