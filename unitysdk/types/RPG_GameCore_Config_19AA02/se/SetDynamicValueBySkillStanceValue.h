#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/se/SetDynamicValueBase.h"

#define RPG_GAMECORE_SETDYNAMICVALUEBYSKILLSTANCEVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB64910)
#define RPG_GAMECORE_SETDYNAMICVALUEBYSKILLSTANCEVALUE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB648E0)
#define RPG_GAMECORE_SETDYNAMICVALUEBYSKILLSTANCEVALUE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB64920)
#define RPG_GAMECORE_SETDYNAMICVALUEBYSKILLSTANCEVALUE_GETDYNAMICKEY_OFFSET UNITYSDK_OFFSET(0x1FB64BD0)

namespace RPG::GameCore {
namespace offsets {
struct SetDynamicValueBySkillStanceValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23844u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillTarget = 0x18u;
    static constexpr ::std::size_t kField_SkillName = 0x20u;
    static constexpr ::std::size_t kField_KeyOfStanceAll = 0x28u;
    static constexpr ::std::size_t kField_KeyOfStanceOne = 0x30u;
    static constexpr ::std::size_t kField_KeyOfStanceSpread = 0x38u;
    static constexpr ::std::size_t kField_ContextScope = 0x40u;
    static constexpr ::std::size_t kField_ReadTargetType = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB64910u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB648E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB64920u;
    static constexpr ::std::uintptr_t kRva_GetDynamicKey = 0x1FB64BD0u;
    static constexpr int kSlot_GetDynamicKey = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetDynamicValueBySkillStanceValue_TypeDefinitionIndex = 23844u;
#pragma pack(push, 1)
class SetDynamicValueBySkillStanceValue : public ::RPG::GameCore::SetDynamicValueBase {
public:
    ::RPG::GameCore::TargetEvaluator* SkillTarget; // 0x18
    ::System::String* SkillName; // 0x20
    ::System::String* KeyOfStanceAll; // 0x28
    ::System::String* KeyOfStanceOne; // 0x30
    ::System::String* KeyOfStanceSpread; // 0x38
    ::RPG::GameCore::DynamicValueContextScope ContextScope; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::GameCore::TargetEvaluator* ReadTargetType; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB64910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYSKILLSTANCEVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYSKILLSTANCEVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueBySkillStanceValue**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB648E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDynamicValueBySkillStanceValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYSKILLSTANCEVALUE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueBySkillStanceValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYSKILLSTANCEVALUE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueBySkillStanceValue*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB64920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDynamicValueBySkillStanceValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYSKILLSTANCEVALUE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueBySkillStanceValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYSKILLSTANCEVALUE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetDynamicKey = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDynamicKey { static constexpr ::std::uintptr_t rva = 0x1FB64BD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetDynamicKey"; using Fn = Fn_GetDynamicKey; };
    ::Il2CppObject* GetDynamicKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYSKILLSTANCEVALUE_GETDYNAMICKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYSKILLSTANCEVALUE_GETDYNAMICKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetDynamicKey() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetDynamicValueBySkillStanceValue) == 0x50, "SetDynamicValueBySkillStanceValue size mismatch");
static_assert(offsetof(SetDynamicValueBySkillStanceValue, SkillTarget) == 0x18, "SetDynamicValueBySkillStanceValue.SkillTarget offset mismatch");
static_assert(offsetof(SetDynamicValueBySkillStanceValue, SkillName) == 0x20, "SetDynamicValueBySkillStanceValue.SkillName offset mismatch");
static_assert(offsetof(SetDynamicValueBySkillStanceValue, KeyOfStanceAll) == 0x28, "SetDynamicValueBySkillStanceValue.KeyOfStanceAll offset mismatch");
static_assert(offsetof(SetDynamicValueBySkillStanceValue, KeyOfStanceOne) == 0x30, "SetDynamicValueBySkillStanceValue.KeyOfStanceOne offset mismatch");
static_assert(offsetof(SetDynamicValueBySkillStanceValue, KeyOfStanceSpread) == 0x38, "SetDynamicValueBySkillStanceValue.KeyOfStanceSpread offset mismatch");
static_assert(offsetof(SetDynamicValueBySkillStanceValue, ContextScope) == 0x40, "SetDynamicValueBySkillStanceValue.ContextScope offset mismatch");
static_assert(offsetof(SetDynamicValueBySkillStanceValue, ReadTargetType) == 0x48, "SetDynamicValueBySkillStanceValue.ReadTargetType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
