#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelPedestrianV2SpawnGroupInfo.h"

#define RPG_GAMECORE_LEVELPEDESTRIANV2SPAWNGROUPINFO_CHENLINGSTACK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8AD280)
#define RPG_GAMECORE_LEVELPEDESTRIANV2SPAWNGROUPINFO_CHENLINGSTACK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8B4BF0)
#define RPG_GAMECORE_LEVELPEDESTRIANV2SPAWNGROUPINFO_CHENLINGSTACK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8AD290)

namespace RPG::GameCore {
namespace offsets {
struct LevelPedestrianV2SpawnGroupInfo_ChenLingStack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18110u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MinCount = 0x38u;
    static constexpr ::std::size_t kField_MaxCount = 0x3Cu;
    static constexpr ::std::size_t kField_StackOffsets = 0x40u;
    static constexpr ::std::size_t kField_OverrideDropTriggerRadius = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8AD280u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8B4BF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8AD290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelPedestrianV2SpawnGroupInfo_ChenLingStack_TypeDefinitionIndex = 18110u;
#pragma pack(push, 1)
class LevelPedestrianV2SpawnGroupInfo_ChenLingStack : public ::RPG::GameCore::LevelPedestrianV2SpawnGroupInfo {
public:
    ::System::UInt32 MinCount; // 0x38
    ::System::UInt32 MaxCount; // 0x3C
    ::Il2CppArray<::RPG::GameCore::LevelPedestrianV2ChenLingStackOffsetInfo*>* StackOffsets; // 0x40
    ::System::Single OverrideDropTriggerRadius; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8AD280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2SPAWNGROUPINFO_CHENLINGSTACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2SPAWNGROUPINFO_CHENLINGSTACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2SpawnGroupInfo_ChenLingStack**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8B4BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPedestrianV2SpawnGroupInfo_ChenLingStack** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2SPAWNGROUPINFO_CHENLINGSTACK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2SpawnGroupInfo_ChenLingStack**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2SPAWNGROUPINFO_CHENLINGSTACK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2SpawnGroupInfo_ChenLingStack*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8AD290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPedestrianV2SpawnGroupInfo_ChenLingStack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2SPAWNGROUPINFO_CHENLINGSTACK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2SpawnGroupInfo_ChenLingStack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2SPAWNGROUPINFO_CHENLINGSTACK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelPedestrianV2SpawnGroupInfo_ChenLingStack) == 0x50, "LevelPedestrianV2SpawnGroupInfo_ChenLingStack size mismatch");
static_assert(offsetof(LevelPedestrianV2SpawnGroupInfo_ChenLingStack, MinCount) == 0x38, "LevelPedestrianV2SpawnGroupInfo_ChenLingStack.MinCount offset mismatch");
static_assert(offsetof(LevelPedestrianV2SpawnGroupInfo_ChenLingStack, MaxCount) == 0x3C, "LevelPedestrianV2SpawnGroupInfo_ChenLingStack.MaxCount offset mismatch");
static_assert(offsetof(LevelPedestrianV2SpawnGroupInfo_ChenLingStack, StackOffsets) == 0x40, "LevelPedestrianV2SpawnGroupInfo_ChenLingStack.StackOffsets offset mismatch");
static_assert(offsetof(LevelPedestrianV2SpawnGroupInfo_ChenLingStack, OverrideDropTriggerRadius) == 0x48, "LevelPedestrianV2SpawnGroupInfo_ChenLingStack.OverrideDropTriggerRadius offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
