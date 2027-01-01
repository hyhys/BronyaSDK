#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EnviromentControlPriority.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_DYNAMICLOADBLOCKDATALIST_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6FC040)
#define RPG_GAMECORE_DYNAMICLOADBLOCKDATALIST_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6FC120)
#define RPG_GAMECORE_DYNAMICLOADBLOCKDATALIST_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6FC260)

namespace RPG::GameCore {
namespace offsets {
struct DynamicLoadBlockDataList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19978u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BLockDataList = 0x10u;
    static constexpr ::std::size_t kField_EnvProfilePath = 0x18u;
    static constexpr ::std::size_t kField_StageOverrideEnvProfilePath = 0x20u;
    static constexpr ::std::size_t kField_StageOverrideStagePath = 0x28u;
    static constexpr ::std::size_t kField_Priority = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6FC040u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6FC120u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6FC260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicLoadBlockDataList_TypeDefinitionIndex = 19978u;
#pragma pack(push, 1)
class DynamicLoadBlockDataList : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::DynamicLoadBlockData*>* BLockDataList; // 0x10
    ::System::String* EnvProfilePath; // 0x18
    ::Il2CppDictionary<::System::String*, ::System::String*>* StageOverrideEnvProfilePath; // 0x20
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicLoadBlockDatas*>* StageOverrideStagePath; // 0x28
    ::RPG::GameCore::EnviromentControlPriority Priority; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6FC040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICLOADBLOCKDATALIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICLOADBLOCKDATALIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DynamicLoadBlockDataList**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6FC120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DynamicLoadBlockDataList** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICLOADBLOCKDATALIST_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DynamicLoadBlockDataList**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICLOADBLOCKDATALIST_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DynamicLoadBlockDataList*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6FC260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::DynamicLoadBlockDataList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICLOADBLOCKDATALIST_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DynamicLoadBlockDataList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICLOADBLOCKDATALIST_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicLoadBlockDataList) == 0x38, "DynamicLoadBlockDataList size mismatch");
static_assert(offsetof(DynamicLoadBlockDataList, BLockDataList) == 0x10, "DynamicLoadBlockDataList.BLockDataList offset mismatch");
static_assert(offsetof(DynamicLoadBlockDataList, EnvProfilePath) == 0x18, "DynamicLoadBlockDataList.EnvProfilePath offset mismatch");
static_assert(offsetof(DynamicLoadBlockDataList, StageOverrideEnvProfilePath) == 0x20, "DynamicLoadBlockDataList.StageOverrideEnvProfilePath offset mismatch");
static_assert(offsetof(DynamicLoadBlockDataList, StageOverrideStagePath) == 0x28, "DynamicLoadBlockDataList.StageOverrideStagePath offset mismatch");
static_assert(offsetof(DynamicLoadBlockDataList, Priority) == 0x30, "DynamicLoadBlockDataList.Priority offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
