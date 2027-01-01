#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FaceDirectionType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_LOOKAT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8E0FB0)
#define RPG_GAMECORE_LOOKAT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8E0F40)
#define RPG_GAMECORE_LOOKAT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8E1000)

namespace RPG::GameCore {
namespace offsets {
struct LookAt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23946u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PerformerType = 0x18u;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_CustomTargetType = 0x28u;
    static constexpr ::std::size_t kField_ToTargetRatio = 0x30u;
    static constexpr ::std::size_t kField_AngleOffset = 0x34u;
    static constexpr ::std::size_t kField_Duration = 0x38u;
    static constexpr ::std::size_t kField_SyncYawTargetType = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8E0FB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8E0F40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8E1000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LookAt_TypeDefinitionIndex = 23946u;
#pragma pack(push, 1)
class LookAt : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* PerformerType; // 0x18
    ::RPG::GameCore::FaceDirectionType TargetType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::TargetEvaluator* CustomTargetType; // 0x28
    ::System::Single ToTargetRatio; // 0x30
    ::System::Single AngleOffset; // 0x34
    ::System::Single Duration; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::GameCore::TargetEvaluator* SyncYawTargetType; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8E0FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOOKAT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOOKAT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LookAt**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8E0F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LookAt** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOOKAT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LookAt**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOOKAT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LookAt*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8E1000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LookAt* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOOKAT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LookAt*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOOKAT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LookAt) == 0x48, "LookAt size mismatch");
static_assert(offsetof(LookAt, PerformerType) == 0x18, "LookAt.PerformerType offset mismatch");
static_assert(offsetof(LookAt, TargetType) == 0x20, "LookAt.TargetType offset mismatch");
static_assert(offsetof(LookAt, CustomTargetType) == 0x28, "LookAt.CustomTargetType offset mismatch");
static_assert(offsetof(LookAt, ToTargetRatio) == 0x30, "LookAt.ToTargetRatio offset mismatch");
static_assert(offsetof(LookAt, AngleOffset) == 0x34, "LookAt.AngleOffset offset mismatch");
static_assert(offsetof(LookAt, Duration) == 0x38, "LookAt.Duration offset mismatch");
static_assert(offsetof(LookAt, SyncYawTargetType) == 0x40, "LookAt.SyncYawTargetType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
