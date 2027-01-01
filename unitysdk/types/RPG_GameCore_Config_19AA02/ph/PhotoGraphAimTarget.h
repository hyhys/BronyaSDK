#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ph/PhotoGraphAimIdentifyType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PHOTOGRAPHAIMTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9D33E0)
#define RPG_GAMECORE_PHOTOGRAPHAIMTARGET_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9D33B0)
#define RPG_GAMECORE_PHOTOGRAPHAIMTARGET_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9D33F0)

namespace RPG::GameCore {
namespace offsets {
struct PhotoGraphAimTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22695u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AimTargetType = 0x18u;
    static constexpr ::std::size_t kField_AimNpcID = 0x20u;
    static constexpr ::std::size_t kField_IsAim = 0x28u;
    static constexpr ::std::size_t kField_AimIdentifyType = 0x2Cu;
    static constexpr ::std::size_t kField_AimTagExtraOffset = 0x30u;
    static constexpr ::std::size_t kField_AimTagExtraOffsetX = 0x34u;
    static constexpr ::std::size_t kField_AimTagExtraOffsetZ = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9D33E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9D33B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9D33F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphAimTarget_TypeDefinitionIndex = 22695u;
#pragma pack(push, 1)
class PhotoGraphAimTarget : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* AimTargetType; // 0x18
    ::RPG::GameCore::DynamicFloat* AimNpcID; // 0x20
    ::System::Boolean IsAim; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::RPG::GameCore::PhotoGraphAimIdentifyType AimIdentifyType; // 0x2C
    ::System::Single AimTagExtraOffset; // 0x30
    ::System::Single AimTagExtraOffsetX; // 0x34
    ::System::Single AimTagExtraOffsetZ; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9D33E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHAIMTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHAIMTARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphAimTarget**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9D33B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PhotoGraphAimTarget** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHAIMTARGET_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphAimTarget**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHAIMTARGET_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphAimTarget*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9D33F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PhotoGraphAimTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHAIMTARGET_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphAimTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHAIMTARGET_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphAimTarget) == 0x40, "PhotoGraphAimTarget size mismatch");
static_assert(offsetof(PhotoGraphAimTarget, AimTargetType) == 0x18, "PhotoGraphAimTarget.AimTargetType offset mismatch");
static_assert(offsetof(PhotoGraphAimTarget, AimNpcID) == 0x20, "PhotoGraphAimTarget.AimNpcID offset mismatch");
static_assert(offsetof(PhotoGraphAimTarget, IsAim) == 0x28, "PhotoGraphAimTarget.IsAim offset mismatch");
static_assert(offsetof(PhotoGraphAimTarget, AimIdentifyType) == 0x2C, "PhotoGraphAimTarget.AimIdentifyType offset mismatch");
static_assert(offsetof(PhotoGraphAimTarget, AimTagExtraOffset) == 0x30, "PhotoGraphAimTarget.AimTagExtraOffset offset mismatch");
static_assert(offsetof(PhotoGraphAimTarget, AimTagExtraOffsetX) == 0x34, "PhotoGraphAimTarget.AimTagExtraOffsetX offset mismatch");
static_assert(offsetof(PhotoGraphAimTarget, AimTagExtraOffsetZ) == 0x38, "PhotoGraphAimTarget.AimTagExtraOffsetZ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
