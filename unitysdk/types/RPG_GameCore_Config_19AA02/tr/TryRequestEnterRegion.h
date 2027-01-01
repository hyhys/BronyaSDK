#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TRYREQUESTENTERREGION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD1D6B0)
#define RPG_GAMECORE_TRYREQUESTENTERREGION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD1D580)
#define RPG_GAMECORE_TRYREQUESTENTERREGION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD1D7B0)

namespace RPG::GameCore {
namespace offsets {
struct TryRequestEnterRegion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21742u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetRegionID = 0x18u;
    static constexpr ::std::size_t kField_TargetRegionID2 = 0x20u;
    static constexpr ::std::size_t kField_LoadingRate = 0x28u;
    static constexpr ::std::size_t kField_CancelDelay = 0x30u;
    static constexpr ::std::size_t kField_EnterFinishCallback = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD1D6B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD1D580u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD1D7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TryRequestEnterRegion_TypeDefinitionIndex = 21742u;
#pragma pack(push, 1)
class TryRequestEnterRegion : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* TargetRegionID; // 0x18
    ::RPG::GameCore::DynamicFloat* TargetRegionID2; // 0x20
    ::RPG::GameCore::DynamicFloat* LoadingRate; // 0x28
    ::RPG::GameCore::DynamicFloat* CancelDelay; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* EnterFinishCallback; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD1D6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRYREQUESTENTERREGION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRYREQUESTENTERREGION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TryRequestEnterRegion**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD1D580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TryRequestEnterRegion** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRYREQUESTENTERREGION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TryRequestEnterRegion**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRYREQUESTENTERREGION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TryRequestEnterRegion*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD1D7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TryRequestEnterRegion* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRYREQUESTENTERREGION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TryRequestEnterRegion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRYREQUESTENTERREGION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TryRequestEnterRegion) == 0x40, "TryRequestEnterRegion size mismatch");
static_assert(offsetof(TryRequestEnterRegion, TargetRegionID) == 0x18, "TryRequestEnterRegion.TargetRegionID offset mismatch");
static_assert(offsetof(TryRequestEnterRegion, TargetRegionID2) == 0x20, "TryRequestEnterRegion.TargetRegionID2 offset mismatch");
static_assert(offsetof(TryRequestEnterRegion, LoadingRate) == 0x28, "TryRequestEnterRegion.LoadingRate offset mismatch");
static_assert(offsetof(TryRequestEnterRegion, CancelDelay) == 0x30, "TryRequestEnterRegion.CancelDelay offset mismatch");
static_assert(offsetof(TryRequestEnterRegion, EnterFinishCallback) == 0x38, "TryRequestEnterRegion.EnterFinishCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
