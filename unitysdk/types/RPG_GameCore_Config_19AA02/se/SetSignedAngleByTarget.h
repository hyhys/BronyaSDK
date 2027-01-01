#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETSIGNEDANGLEBYTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB7A700)
#define RPG_GAMECORE_SETSIGNEDANGLEBYTARGET_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB7A6D0)
#define RPG_GAMECORE_SETSIGNEDANGLEBYTARGET_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB7A710)

namespace RPG::GameCore {
namespace offsets {
struct SetSignedAngleByTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23811u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_DynamicKey = 0x20u;
    static constexpr ::std::size_t kField_ContextScope = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB7A700u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB7A6D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB7A710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetSignedAngleByTarget_TypeDefinitionIndex = 23811u;
#pragma pack(push, 1)
class SetSignedAngleByTarget : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::String* DynamicKey; // 0x20
    ::RPG::GameCore::DynamicValueContextScope ContextScope; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB7A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETSIGNEDANGLEBYTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETSIGNEDANGLEBYTARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetSignedAngleByTarget**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB7A6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetSignedAngleByTarget** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETSIGNEDANGLEBYTARGET_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetSignedAngleByTarget**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETSIGNEDANGLEBYTARGET_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetSignedAngleByTarget*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB7A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetSignedAngleByTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETSIGNEDANGLEBYTARGET_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetSignedAngleByTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETSIGNEDANGLEBYTARGET_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetSignedAngleByTarget) == 0x30, "SetSignedAngleByTarget size mismatch");
static_assert(offsetof(SetSignedAngleByTarget, TargetType) == 0x18, "SetSignedAngleByTarget.TargetType offset mismatch");
static_assert(offsetof(SetSignedAngleByTarget, DynamicKey) == 0x20, "SetSignedAngleByTarget.DynamicKey offset mismatch");
static_assert(offsetof(SetSignedAngleByTarget, ContextScope) == 0x28, "SetSignedAngleByTarget.ContextScope offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
