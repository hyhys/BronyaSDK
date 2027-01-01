#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVENTITYRESETTRANSFORM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F448570)
#define RPG_GAMECORE_ADVENTITYRESETTRANSFORM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F448540)
#define RPG_GAMECORE_ADVENTITYRESETTRANSFORM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F448580)

namespace RPG::GameCore {
namespace offsets {
struct AdvEntityResetTransform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21532u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_ResetPosition = 0x20u;
    static constexpr ::std::size_t kField_ResetRotation = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F448570u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F448540u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F448580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvEntityResetTransform_TypeDefinitionIndex = 21532u;
#pragma pack(push, 1)
class AdvEntityResetTransform : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean ResetPosition; // 0x20
    ::System::Boolean ResetRotation; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F448570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTITYRESETTRANSFORM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTITYRESETTRANSFORM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEntityResetTransform**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F448540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvEntityResetTransform** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTITYRESETTRANSFORM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEntityResetTransform**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTITYRESETTRANSFORM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEntityResetTransform*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F448580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvEntityResetTransform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTITYRESETTRANSFORM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEntityResetTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTITYRESETTRANSFORM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvEntityResetTransform) == 0x28, "AdvEntityResetTransform size mismatch");
static_assert(offsetof(AdvEntityResetTransform, TargetType) == 0x18, "AdvEntityResetTransform.TargetType offset mismatch");
static_assert(offsetof(AdvEntityResetTransform, ResetPosition) == 0x20, "AdvEntityResetTransform.ResetPosition offset mismatch");
static_assert(offsetof(AdvEntityResetTransform, ResetRotation) == 0x21, "AdvEntityResetTransform.ResetRotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
