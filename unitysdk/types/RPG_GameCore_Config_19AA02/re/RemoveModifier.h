#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_REMOVEMODIFIER_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA76450)
#define RPG_GAMECORE_REMOVEMODIFIER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA76420)
#define RPG_GAMECORE_REMOVEMODIFIER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA76460)

namespace RPG::GameCore {
namespace offsets {
struct RemoveModifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24143u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_ModifierName = 0x20u;
    static constexpr ::std::size_t kField_OnlyRemoveCasterAdded = 0x28u;
    static constexpr ::std::size_t kField_RemoveAllInstance = 0x29u;
    static constexpr ::std::size_t kField_RemoveToBeAdded = 0x2Au;
    static constexpr ::std::size_t kField_MuteVisualStateRecover = 0x2Bu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA76450u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA76420u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA76460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RemoveModifier_TypeDefinitionIndex = 24143u;
#pragma pack(push, 1)
class RemoveModifier : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::DynamicString* ModifierName; // 0x20
    ::System::Boolean OnlyRemoveCasterAdded; // 0x28
    ::System::Boolean RemoveAllInstance; // 0x29
    ::System::Boolean RemoveToBeAdded; // 0x2A
    ::System::Boolean MuteVisualStateRecover; // 0x2B
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA76450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REMOVEMODIFIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REMOVEMODIFIER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RemoveModifier**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA76420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RemoveModifier** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REMOVEMODIFIER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RemoveModifier**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REMOVEMODIFIER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RemoveModifier*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA76460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RemoveModifier* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REMOVEMODIFIER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RemoveModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REMOVEMODIFIER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RemoveModifier) == 0x30, "RemoveModifier size mismatch");
static_assert(offsetof(RemoveModifier, TargetType) == 0x18, "RemoveModifier.TargetType offset mismatch");
static_assert(offsetof(RemoveModifier, ModifierName) == 0x20, "RemoveModifier.ModifierName offset mismatch");
static_assert(offsetof(RemoveModifier, OnlyRemoveCasterAdded) == 0x28, "RemoveModifier.OnlyRemoveCasterAdded offset mismatch");
static_assert(offsetof(RemoveModifier, RemoveAllInstance) == 0x29, "RemoveModifier.RemoveAllInstance offset mismatch");
static_assert(offsetof(RemoveModifier, RemoveToBeAdded) == 0x2A, "RemoveModifier.RemoveToBeAdded offset mismatch");
static_assert(offsetof(RemoveModifier, MuteVisualStateRecover) == 0x2B, "RemoveModifier.MuteVisualStateRecover offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
