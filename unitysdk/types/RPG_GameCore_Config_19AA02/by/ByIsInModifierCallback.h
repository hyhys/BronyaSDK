#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYISINMODIFIERCALLBACK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5D9260)
#define RPG_GAMECORE_BYISINMODIFIERCALLBACK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5D9200)
#define RPG_GAMECORE_BYISINMODIFIERCALLBACK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5D92A0)
#define RPG_GAMECORE_BYISINMODIFIERCALLBACK_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F5D9600)
#define RPG_GAMECORE_BYISINMODIFIERCALLBACK_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F5D9660)

namespace RPG::GameCore {
namespace offsets {
struct ByIsInModifierCallback_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24596u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ModifierName = 0x20u;
    static constexpr ::std::size_t kField_ModifierOwner = 0x28u;
    static constexpr ::std::size_t kField_ModifierCaster = 0x30u;
    static constexpr ::std::size_t kField_EventTypes = 0x38u;
    static constexpr ::std::size_t kField_PropertyTypes = 0x40u;
    static constexpr ::std::size_t kField_DynamicValues = 0x48u;
    static constexpr ::std::size_t kField_IgnoreCurCallback = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5D9260u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F5D9200u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F5D92A0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F5D9600u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F5D9660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByIsInModifierCallback_TypeDefinitionIndex = 24596u;
#pragma pack(push, 1)
class ByIsInModifierCallback : public ::RPG::GameCore::PredicateConfig {
public:
    using u_u_O = ::RPG::GameCore::ByIsInModifierCallback__u_u_O;
    ::System::String* ModifierName; // 0x20
    ::RPG::GameCore::TargetEvaluator* ModifierOwner; // 0x28
    ::RPG::GameCore::TargetEvaluator* ModifierCaster; // 0x30
    ::Il2CppArray<::RPG::GameCore::TurnBasedModifierEvent>* EventTypes; // 0x38
    ::Il2CppArray<::RPG::GameCore::AbilityProperty>* PropertyTypes; // 0x40
    ::Il2CppArray<::System::String*>* DynamicValues; // 0x48
    ::System::Boolean IgnoreCurCallback; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5D9260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYISINMODIFIERCALLBACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYISINMODIFIERCALLBACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByIsInModifierCallback**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F5D9200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByIsInModifierCallback** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYISINMODIFIERCALLBACK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByIsInModifierCallback**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYISINMODIFIERCALLBACK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByIsInModifierCallback*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F5D92A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByIsInModifierCallback* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYISINMODIFIERCALLBACK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByIsInModifierCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYISINMODIFIERCALLBACK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByIsInModifierCallback**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F5D9600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByIsInModifierCallback** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYISINMODIFIERCALLBACK_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByIsInModifierCallback**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYISINMODIFIERCALLBACK_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByIsInModifierCallback*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F5D9660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByIsInModifierCallback* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYISINMODIFIERCALLBACK_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByIsInModifierCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYISINMODIFIERCALLBACK_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByIsInModifierCallback) == 0x58, "ByIsInModifierCallback size mismatch");
static_assert(offsetof(ByIsInModifierCallback, ModifierName) == 0x20, "ByIsInModifierCallback.ModifierName offset mismatch");
static_assert(offsetof(ByIsInModifierCallback, ModifierOwner) == 0x28, "ByIsInModifierCallback.ModifierOwner offset mismatch");
static_assert(offsetof(ByIsInModifierCallback, ModifierCaster) == 0x30, "ByIsInModifierCallback.ModifierCaster offset mismatch");
static_assert(offsetof(ByIsInModifierCallback, EventTypes) == 0x38, "ByIsInModifierCallback.EventTypes offset mismatch");
static_assert(offsetof(ByIsInModifierCallback, PropertyTypes) == 0x40, "ByIsInModifierCallback.PropertyTypes offset mismatch");
static_assert(offsetof(ByIsInModifierCallback, DynamicValues) == 0x48, "ByIsInModifierCallback.DynamicValues offset mismatch");
static_assert(offsetof(ByIsInModifierCallback, IgnoreCurCallback) == 0x50, "ByIsInModifierCallback.IgnoreCurCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
