#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CONSUMEMISSIONITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6AD020)
#define RPG_GAMECORE_CONSUMEMISSIONITEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6ACFF0)
#define RPG_GAMECORE_CONSUMEMISSIONITEM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6AD030)

namespace RPG::GameCore {
namespace offsets {
struct ConsumeMissionItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22634u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SubMissionID = 0x18u;
    static constexpr ::std::size_t kField_IsAutoConsume = 0x1Cu;
    static constexpr ::std::size_t kField_IsShowConsumeFinishTips = 0x1Du;
    static constexpr ::std::size_t kField_Desc = 0x20u;
    static constexpr ::std::size_t kField_SimpleTalk = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6AD020u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6ACFF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6AD030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsumeMissionItem_TypeDefinitionIndex = 22634u;
#pragma pack(push, 1)
class ConsumeMissionItem : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 SubMissionID; // 0x18
    ::System::Boolean IsAutoConsume; // 0x1C
    ::System::Boolean IsShowConsumeFinishTips; // 0x1D
    ::std::uint8_t _pad_0x1E[0x2];
    ::RPG::Client::TextID Desc; // 0x20
    ::RPG::GameCore::SimpleTalkInfo* SimpleTalk; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6AD020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONSUMEMISSIONITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONSUMEMISSIONITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConsumeMissionItem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6ACFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ConsumeMissionItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONSUMEMISSIONITEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConsumeMissionItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONSUMEMISSIONITEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConsumeMissionItem*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6AD030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ConsumeMissionItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONSUMEMISSIONITEM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConsumeMissionItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONSUMEMISSIONITEM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsumeMissionItem) == 0x38, "ConsumeMissionItem size mismatch");
static_assert(offsetof(ConsumeMissionItem, SubMissionID) == 0x18, "ConsumeMissionItem.SubMissionID offset mismatch");
static_assert(offsetof(ConsumeMissionItem, IsAutoConsume) == 0x1C, "ConsumeMissionItem.IsAutoConsume offset mismatch");
static_assert(offsetof(ConsumeMissionItem, IsShowConsumeFinishTips) == 0x1D, "ConsumeMissionItem.IsShowConsumeFinishTips offset mismatch");
static_assert(offsetof(ConsumeMissionItem, Desc) == 0x20, "ConsumeMissionItem.Desc offset mismatch");
static_assert(offsetof(ConsumeMissionItem, SimpleTalk) == 0x30, "ConsumeMissionItem.SimpleTalk offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
