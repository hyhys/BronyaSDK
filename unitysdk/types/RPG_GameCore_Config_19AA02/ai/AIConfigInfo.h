#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_AICONFIGINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3E2440)
#define RPG_GAMECORE_AICONFIGINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3E21B0)

namespace RPG::GameCore {
namespace offsets {
struct AIConfigInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18017u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AIFile = 0x10u;
    static constexpr ::std::size_t kField_OverrideVariable = 0x18u;
    static constexpr ::std::size_t kField_PathwayList = 0x20u;
    static constexpr ::std::size_t kField_DefaultAIPathwayIndex = 0x28u;
    static constexpr ::std::size_t kField_SlaveConfigList = 0x30u;
    static constexpr ::std::size_t kField_EnableVision = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3E2440u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3E21B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIConfigInfo_TypeDefinitionIndex = 18017u;
#pragma pack(push, 1)
class AIConfigInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* AIFile; // 0x10
    ::System::Boolean OverrideVariable; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::Il2CppArray<::RPG::GameCore::AIPathwayInfo*>* PathwayList; // 0x20
    ::System::UInt32 DefaultAIPathwayIndex; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppArray<::RPG::GameCore::AISlaveConfig*>* SlaveConfigList; // 0x30
    ::System::Boolean EnableVision; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3E2440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AICONFIGINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AICONFIGINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AIConfigInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3E21B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AIConfigInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AICONFIGINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AIConfigInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AICONFIGINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIConfigInfo) == 0x40, "AIConfigInfo size mismatch");
static_assert(offsetof(AIConfigInfo, AIFile) == 0x10, "AIConfigInfo.AIFile offset mismatch");
static_assert(offsetof(AIConfigInfo, OverrideVariable) == 0x18, "AIConfigInfo.OverrideVariable offset mismatch");
static_assert(offsetof(AIConfigInfo, PathwayList) == 0x20, "AIConfigInfo.PathwayList offset mismatch");
static_assert(offsetof(AIConfigInfo, DefaultAIPathwayIndex) == 0x28, "AIConfigInfo.DefaultAIPathwayIndex offset mismatch");
static_assert(offsetof(AIConfigInfo, SlaveConfigList) == 0x30, "AIConfigInfo.SlaveConfigList offset mismatch");
static_assert(offsetof(AIConfigInfo, EnableVision) == 0x38, "AIConfigInfo.EnableVision offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
