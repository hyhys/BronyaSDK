#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComplexSkillAISource.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComplexSkillAIValueType.h"

#define RPG_GAMECORE_COMPLEXSKILLAISOURCEVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6A4100)
#define RPG_GAMECORE_COMPLEXSKILLAISOURCEVALUE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6A40B0)
#define RPG_GAMECORE_COMPLEXSKILLAISOURCEVALUE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6A4110)

namespace RPG::GameCore {
namespace offsets {
struct ComplexSkillAISourceValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16057u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ValueType = 0x10u;
    static constexpr ::std::size_t kField_IsTarget = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6A4100u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6A40B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6A4110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComplexSkillAISourceValue_TypeDefinitionIndex = 16057u;
#pragma pack(push, 1)
class ComplexSkillAISourceValue : public ::RPG::GameCore::ComplexSkillAISource {
public:
    ::RPG::GameCore::ComplexSkillAIValueType ValueType; // 0x10
    ::System::Boolean IsTarget; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6A4100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAISOURCEVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAISOURCEVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourceValue**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6A40B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAISourceValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAISOURCEVALUE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourceValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAISOURCEVALUE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourceValue*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6A4110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAISourceValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAISOURCEVALUE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourceValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAISOURCEVALUE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComplexSkillAISourceValue) == 0x18, "ComplexSkillAISourceValue size mismatch");
static_assert(offsetof(ComplexSkillAISourceValue, ValueType) == 0x10, "ComplexSkillAISourceValue.ValueType offset mismatch");
static_assert(offsetof(ComplexSkillAISourceValue, IsTarget) == 0x14, "ComplexSkillAISourceValue.IsTarget offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
