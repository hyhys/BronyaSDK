#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FaceToPointType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/wa/WaypathUsageType.h"

#define RPG_GAMECORE_ADVENTITYFACETOPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F447D30)
#define RPG_GAMECORE_ADVENTITYFACETOPOINT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F447D00)
#define RPG_GAMECORE_ADVENTITYFACETOPOINT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F447D40)

namespace RPG::GameCore {
namespace offsets {
struct AdvEntityFaceToPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21529u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SourceType = 0x18u;
    static constexpr ::std::size_t kField_PointType = 0x20u;
    static constexpr ::std::size_t kField_GroupId = 0x24u;
    static constexpr ::std::size_t kField_PointID = 0x28u;
    static constexpr ::std::size_t kField_UsageType = 0x2Cu;
    static constexpr ::std::size_t kField_FinishImmediately = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F447D30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F447D00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F447D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvEntityFaceToPoint_TypeDefinitionIndex = 21529u;
#pragma pack(push, 1)
class AdvEntityFaceToPoint : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* SourceType; // 0x18
    ::RPG::GameCore::FaceToPointType PointType; // 0x20
    ::System::UInt32 GroupId; // 0x24
    ::System::UInt32 PointID; // 0x28
    ::RPG::GameCore::WaypathUsageType UsageType; // 0x2C
    ::System::Boolean FinishImmediately; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F447D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTITYFACETOPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTITYFACETOPOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEntityFaceToPoint**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F447D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvEntityFaceToPoint** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTITYFACETOPOINT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEntityFaceToPoint**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTITYFACETOPOINT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEntityFaceToPoint*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F447D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvEntityFaceToPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTITYFACETOPOINT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEntityFaceToPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTITYFACETOPOINT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvEntityFaceToPoint) == 0x38, "AdvEntityFaceToPoint size mismatch");
static_assert(offsetof(AdvEntityFaceToPoint, SourceType) == 0x18, "AdvEntityFaceToPoint.SourceType offset mismatch");
static_assert(offsetof(AdvEntityFaceToPoint, PointType) == 0x20, "AdvEntityFaceToPoint.PointType offset mismatch");
static_assert(offsetof(AdvEntityFaceToPoint, GroupId) == 0x24, "AdvEntityFaceToPoint.GroupId offset mismatch");
static_assert(offsetof(AdvEntityFaceToPoint, PointID) == 0x28, "AdvEntityFaceToPoint.PointID offset mismatch");
static_assert(offsetof(AdvEntityFaceToPoint, UsageType) == 0x2C, "AdvEntityFaceToPoint.UsageType offset mismatch");
static_assert(offsetof(AdvEntityFaceToPoint, FinishImmediately) == 0x30, "AdvEntityFaceToPoint.FinishImmediately offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
