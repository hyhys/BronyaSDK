#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_CALCYAWANGLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6156F0)
#define RPG_GAMECORE_CALCYAWANGLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6156C0)
#define RPG_GAMECORE_CALCYAWANGLE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F615700)

namespace RPG::GameCore {
namespace offsets {
struct CalcYawAngle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21227u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FromTarget = 0x18u;
    static constexpr ::std::size_t kField_FromAttachPoint = 0x20u;
    static constexpr ::std::size_t kField_FromOffset = 0x28u;
    static constexpr ::std::size_t kField_ToTarget = 0x38u;
    static constexpr ::std::size_t kField_ToAttachPoint = 0x40u;
    static constexpr ::std::size_t kField_ToOffset = 0x48u;
    static constexpr ::std::size_t kField_DynamicKey = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6156F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6156C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F615700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CalcYawAngle_TypeDefinitionIndex = 21227u;
#pragma pack(push, 1)
class CalcYawAngle : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* FromTarget; // 0x18
    ::System::String* FromAttachPoint; // 0x20
    ::RPG::MVector3 FromOffset; // 0x28
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::GameCore::TargetEvaluator* ToTarget; // 0x38
    ::System::String* ToAttachPoint; // 0x40
    ::RPG::MVector3 ToOffset; // 0x48
    ::std::uint8_t _pad_0x54[0x4];
    ::System::String* DynamicKey; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6156F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CALCYAWANGLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CALCYAWANGLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CalcYawAngle**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6156C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CalcYawAngle** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CALCYAWANGLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CalcYawAngle**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CALCYAWANGLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CalcYawAngle*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F615700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CalcYawAngle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CALCYAWANGLE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CalcYawAngle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CALCYAWANGLE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CalcYawAngle) == 0x60, "CalcYawAngle size mismatch");
static_assert(offsetof(CalcYawAngle, FromTarget) == 0x18, "CalcYawAngle.FromTarget offset mismatch");
static_assert(offsetof(CalcYawAngle, FromAttachPoint) == 0x20, "CalcYawAngle.FromAttachPoint offset mismatch");
static_assert(offsetof(CalcYawAngle, FromOffset) == 0x28, "CalcYawAngle.FromOffset offset mismatch");
static_assert(offsetof(CalcYawAngle, ToTarget) == 0x38, "CalcYawAngle.ToTarget offset mismatch");
static_assert(offsetof(CalcYawAngle, ToAttachPoint) == 0x40, "CalcYawAngle.ToAttachPoint offset mismatch");
static_assert(offsetof(CalcYawAngle, ToOffset) == 0x48, "CalcYawAngle.ToOffset offset mismatch");
static_assert(offsetof(CalcYawAngle, DynamicKey) == 0x58, "CalcYawAngle.DynamicKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
