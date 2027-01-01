#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ph/PhotoGraphFovLevel.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PHOTOGRAPHSHOTRESULTCONDITION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9D6C70)
#define RPG_GAMECORE_PHOTOGRAPHSHOTRESULTCONDITION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9D6A20)

namespace RPG::GameCore {
namespace offsets {
struct PhotoGraphShotResultCondition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22689u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetConditionName = 0x10u;
    static constexpr ::std::size_t kField_ShotResultCondition = 0x20u;
    static constexpr ::std::size_t kField_TargetFovLevel = 0x28u;
    static constexpr ::std::size_t kField_AutoSnapFovLevel = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9D6C70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9D6A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphShotResultCondition_TypeDefinitionIndex = 22689u;
#pragma pack(push, 1)
class PhotoGraphShotResultCondition : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::Client::TextID TargetConditionName; // 0x10
    ::Il2CppArray<::RPG::GameCore::PhotoGraphResultPredicate*>* ShotResultCondition; // 0x20
    ::RPG::GameCore::PhotoGraphFovLevel TargetFovLevel; // 0x28
    ::System::Boolean AutoSnapFovLevel; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9D6C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHSHOTRESULTCONDITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHSHOTRESULTCONDITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphShotResultCondition**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9D6A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PhotoGraphShotResultCondition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHSHOTRESULTCONDITION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphShotResultCondition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHSHOTRESULTCONDITION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphShotResultCondition) == 0x30, "PhotoGraphShotResultCondition size mismatch");
static_assert(offsetof(PhotoGraphShotResultCondition, TargetConditionName) == 0x10, "PhotoGraphShotResultCondition.TargetConditionName offset mismatch");
static_assert(offsetof(PhotoGraphShotResultCondition, ShotResultCondition) == 0x20, "PhotoGraphShotResultCondition.ShotResultCondition offset mismatch");
static_assert(offsetof(PhotoGraphShotResultCondition, TargetFovLevel) == 0x28, "PhotoGraphShotResultCondition.TargetFovLevel offset mismatch");
static_assert(offsetof(PhotoGraphShotResultCondition, AutoSnapFovLevel) == 0x2C, "PhotoGraphShotResultCondition.AutoSnapFovLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
