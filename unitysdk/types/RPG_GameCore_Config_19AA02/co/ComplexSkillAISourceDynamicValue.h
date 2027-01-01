#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComplexSkillAISource.h"

#define RPG_GAMECORE_COMPLEXSKILLAISOURCEDYNAMICVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6A20B0)
#define RPG_GAMECORE_COMPLEXSKILLAISOURCEDYNAMICVALUE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6A2080)
#define RPG_GAMECORE_COMPLEXSKILLAISOURCEDYNAMICVALUE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6A20C0)

namespace RPG::GameCore {
namespace offsets {
struct ComplexSkillAISourceDynamicValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16071u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsTarget = 0x10u;
    static constexpr ::std::size_t kField_DynamicValueKey = 0x18u;
    static constexpr ::std::size_t kField_StringFromParam = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6A20B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6A2080u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6A20C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComplexSkillAISourceDynamicValue_TypeDefinitionIndex = 16071u;
#pragma pack(push, 1)
class ComplexSkillAISourceDynamicValue : public ::RPG::GameCore::ComplexSkillAISource {
public:
    ::System::Boolean IsTarget; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::String* DynamicValueKey; // 0x18
    ::System::Boolean StringFromParam; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6A20B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAISOURCEDYNAMICVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAISOURCEDYNAMICVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourceDynamicValue**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6A2080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAISourceDynamicValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAISOURCEDYNAMICVALUE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourceDynamicValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAISOURCEDYNAMICVALUE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourceDynamicValue*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6A20C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAISourceDynamicValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAISOURCEDYNAMICVALUE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourceDynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAISOURCEDYNAMICVALUE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComplexSkillAISourceDynamicValue) == 0x28, "ComplexSkillAISourceDynamicValue size mismatch");
static_assert(offsetof(ComplexSkillAISourceDynamicValue, IsTarget) == 0x10, "ComplexSkillAISourceDynamicValue.IsTarget offset mismatch");
static_assert(offsetof(ComplexSkillAISourceDynamicValue, DynamicValueKey) == 0x18, "ComplexSkillAISourceDynamicValue.DynamicValueKey offset mismatch");
static_assert(offsetof(ComplexSkillAISourceDynamicValue, StringFromParam) == 0x20, "ComplexSkillAISourceDynamicValue.StringFromParam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
