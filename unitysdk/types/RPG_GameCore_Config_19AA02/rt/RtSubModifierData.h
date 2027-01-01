#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_RTSUBMODIFIERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB1FD00)
#define RPG_GAMECORE_RTSUBMODIFIERDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB1FAD0)

namespace RPG::GameCore {
namespace offsets {
struct RtSubModifierData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25297u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_Predicate = 0x20u;
    static constexpr ::std::size_t kField_DynamicValues = 0x28u;
    static constexpr ::std::size_t kField_SyncLayerFromParent = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB1FD00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB1FAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtSubModifierData_TypeDefinitionIndex = 25297u;
#pragma pack(push, 1)
class RtSubModifierData : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Name; // 0x10
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::PredicateConfig* Predicate; // 0x20
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicFloat*>* DynamicValues; // 0x28
    ::System::Boolean SyncLayerFromParent; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB1FD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTSUBMODIFIERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTSUBMODIFIERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtSubModifierData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB1FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtSubModifierData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTSUBMODIFIERDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtSubModifierData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTSUBMODIFIERDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtSubModifierData) == 0x38, "RtSubModifierData size mismatch");
static_assert(offsetof(RtSubModifierData, Name) == 0x10, "RtSubModifierData.Name offset mismatch");
static_assert(offsetof(RtSubModifierData, TargetType) == 0x18, "RtSubModifierData.TargetType offset mismatch");
static_assert(offsetof(RtSubModifierData, Predicate) == 0x20, "RtSubModifierData.Predicate offset mismatch");
static_assert(offsetof(RtSubModifierData, DynamicValues) == 0x28, "RtSubModifierData.DynamicValues offset mismatch");
static_assert(offsetof(RtSubModifierData, SyncLayerFromParent) == 0x30, "RtSubModifierData.SyncLayerFromParent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
