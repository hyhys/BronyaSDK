#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/nu/NumOperationType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtModifierPropertyType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/va/ValueEvaluatorConfig.h"

#define RPG_GAMECORE_VE_RTMODIFIERPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD43630)
#define RPG_GAMECORE_VE_RTMODIFIERPROPERTY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD435D0)
#define RPG_GAMECORE_VE_RTMODIFIERPROPERTY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD43670)
#define RPG_GAMECORE_VE_RTMODIFIERPROPERTY_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FD438C0)
#define RPG_GAMECORE_VE_RTMODIFIERPROPERTY_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FD43920)

namespace RPG::GameCore {
namespace offsets {
struct VE_RtModifierProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25380u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_ModifierName = 0x28u;
    static constexpr ::std::size_t kField_OperationType = 0x30u;
    static constexpr ::std::size_t kField_Property = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD43630u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD435D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD43670u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FD438C0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FD43920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VE_RtModifierProperty_TypeDefinitionIndex = 25380u;
#pragma pack(push, 1)
class VE_RtModifierProperty : public ::RPG::GameCore::ValueEvaluatorConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::System::String* ModifierName; // 0x28
    ::RPG::GameCore::NumOperationType OperationType; // 0x30
    ::RPG::GameCore::RtModifierPropertyType Property; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD43630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VE_RTMODIFIERPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VE_RTMODIFIERPROPERTY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VE_RtModifierProperty**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD435D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::VE_RtModifierProperty** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VE_RTMODIFIERPROPERTY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VE_RtModifierProperty**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VE_RTMODIFIERPROPERTY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VE_RtModifierProperty*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD43670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::VE_RtModifierProperty* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VE_RTMODIFIERPROPERTY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VE_RtModifierProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VE_RTMODIFIERPROPERTY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::VE_RtModifierProperty**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FD438C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::VE_RtModifierProperty** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VE_RTMODIFIERPROPERTY_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::VE_RtModifierProperty**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VE_RTMODIFIERPROPERTY_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::VE_RtModifierProperty*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FD43920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::VE_RtModifierProperty* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VE_RTMODIFIERPROPERTY_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::VE_RtModifierProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VE_RTMODIFIERPROPERTY_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VE_RtModifierProperty) == 0x38, "VE_RtModifierProperty size mismatch");
static_assert(offsetof(VE_RtModifierProperty, TargetType) == 0x20, "VE_RtModifierProperty.TargetType offset mismatch");
static_assert(offsetof(VE_RtModifierProperty, ModifierName) == 0x28, "VE_RtModifierProperty.ModifierName offset mismatch");
static_assert(offsetof(VE_RtModifierProperty, OperationType) == 0x30, "VE_RtModifierProperty.OperationType offset mismatch");
static_assert(offsetof(VE_RtModifierProperty, Property) == 0x34, "VE_RtModifierProperty.Property offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
