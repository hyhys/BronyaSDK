#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYHAVEUNIQUENAMEEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5C0BF0)
#define RPG_GAMECORE_BYHAVEUNIQUENAMEEFFECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5C0BC0)
#define RPG_GAMECORE_BYHAVEUNIQUENAMEEFFECT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5C0C00)
#define RPG_GAMECORE_BYHAVEUNIQUENAMEEFFECT_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F5C0E60)
#define RPG_GAMECORE_BYHAVEUNIQUENAMEEFFECT_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F5C0E90)

namespace RPG::GameCore {
namespace offsets {
struct ByHaveUniqueNameEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21419u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_EffectUniqueName = 0x28u;
    static constexpr ::std::size_t kField_IncludeUnprepared = 0x30u;
    static constexpr ::std::size_t kField_IncludeFadeOut = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5C0BF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F5C0BC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F5C0C00u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F5C0E60u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F5C0E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByHaveUniqueNameEffect_TypeDefinitionIndex = 21419u;
#pragma pack(push, 1)
class ByHaveUniqueNameEffect : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::RPG::GameCore::DynamicString* EffectUniqueName; // 0x28
    ::System::Boolean IncludeUnprepared; // 0x30
    ::System::Boolean IncludeFadeOut; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5C0BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYHAVEUNIQUENAMEEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYHAVEUNIQUENAMEEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByHaveUniqueNameEffect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F5C0BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByHaveUniqueNameEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYHAVEUNIQUENAMEEFFECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByHaveUniqueNameEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYHAVEUNIQUENAMEEFFECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByHaveUniqueNameEffect*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F5C0C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByHaveUniqueNameEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYHAVEUNIQUENAMEEFFECT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByHaveUniqueNameEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYHAVEUNIQUENAMEEFFECT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByHaveUniqueNameEffect**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F5C0E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByHaveUniqueNameEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYHAVEUNIQUENAMEEFFECT_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByHaveUniqueNameEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYHAVEUNIQUENAMEEFFECT_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByHaveUniqueNameEffect*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F5C0E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByHaveUniqueNameEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYHAVEUNIQUENAMEEFFECT_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByHaveUniqueNameEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYHAVEUNIQUENAMEEFFECT_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByHaveUniqueNameEffect) == 0x38, "ByHaveUniqueNameEffect size mismatch");
static_assert(offsetof(ByHaveUniqueNameEffect, TargetType) == 0x20, "ByHaveUniqueNameEffect.TargetType offset mismatch");
static_assert(offsetof(ByHaveUniqueNameEffect, EffectUniqueName) == 0x28, "ByHaveUniqueNameEffect.EffectUniqueName offset mismatch");
static_assert(offsetof(ByHaveUniqueNameEffect, IncludeUnprepared) == 0x30, "ByHaveUniqueNameEffect.IncludeUnprepared offset mismatch");
static_assert(offsetof(ByHaveUniqueNameEffect, IncludeFadeOut) == 0x31, "ByHaveUniqueNameEffect.IncludeFadeOut offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
