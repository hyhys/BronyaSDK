#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleFloatToInt.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleOperation.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleTarget.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleTaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleValue.h"

#define RPG_GAMECORE_MARBLEMODIFYVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9071B0)
#define RPG_GAMECORE_MARBLEMODIFYVALUE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F907160)
#define RPG_GAMECORE_MARBLEMODIFYVALUE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9071C0)

namespace RPG::GameCore {
namespace offsets {
struct MarbleModifyValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17612u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x10u;
    static constexpr ::std::size_t kField_ValueType = 0x14u;
    static constexpr ::std::size_t kField_Operation = 0x18u;
    static constexpr ::std::size_t kField_Value = 0x1Cu;
    static constexpr ::std::size_t kField_ValueDynamic = 0x20u;
    static constexpr ::std::size_t kField_IsPercent = 0x28u;
    static constexpr ::std::size_t kField_ForceHpChange = 0x29u;
    static constexpr ::std::size_t kField_UseProperty = 0x2Au;
    static constexpr ::std::size_t kField_PropertyTarget = 0x2Cu;
    static constexpr ::std::size_t kField_PropertyType = 0x30u;
    static constexpr ::std::size_t kField_PropertyFactor = 0x34u;
    static constexpr ::std::size_t kField_PropertyFactorDynamic = 0x38u;
    static constexpr ::std::size_t kField_ToInt = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9071B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F907160u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9071C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleModifyValue_TypeDefinitionIndex = 17612u;
#pragma pack(push, 1)
class MarbleModifyValue : public ::RPG::GameCore::MarbleTaskConfig {
public:
    ::RPG::GameCore::MarbleTarget TargetType; // 0x10
    ::RPG::GameCore::MarbleValue ValueType; // 0x14
    ::RPG::GameCore::MarbleOperation Operation; // 0x18
    ::System::Single Value; // 0x1C
    ::System::String* ValueDynamic; // 0x20
    ::System::Boolean IsPercent; // 0x28
    ::System::Boolean ForceHpChange; // 0x29
    ::System::Boolean UseProperty; // 0x2A
    ::std::uint8_t _pad_0x2B[0x1];
    ::RPG::GameCore::MarbleTarget PropertyTarget; // 0x2C
    ::RPG::GameCore::MarbleValue PropertyType; // 0x30
    ::System::Single PropertyFactor; // 0x34
    ::System::String* PropertyFactorDynamic; // 0x38
    ::RPG::GameCore::MarbleFloatToInt ToInt; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9071B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEMODIFYVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEMODIFYVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleModifyValue**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F907160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleModifyValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEMODIFYVALUE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleModifyValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEMODIFYVALUE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleModifyValue*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9071C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleModifyValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEMODIFYVALUE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleModifyValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEMODIFYVALUE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleModifyValue) == 0x48, "MarbleModifyValue size mismatch");
static_assert(offsetof(MarbleModifyValue, TargetType) == 0x10, "MarbleModifyValue.TargetType offset mismatch");
static_assert(offsetof(MarbleModifyValue, ValueType) == 0x14, "MarbleModifyValue.ValueType offset mismatch");
static_assert(offsetof(MarbleModifyValue, Operation) == 0x18, "MarbleModifyValue.Operation offset mismatch");
static_assert(offsetof(MarbleModifyValue, Value) == 0x1C, "MarbleModifyValue.Value offset mismatch");
static_assert(offsetof(MarbleModifyValue, ValueDynamic) == 0x20, "MarbleModifyValue.ValueDynamic offset mismatch");
static_assert(offsetof(MarbleModifyValue, IsPercent) == 0x28, "MarbleModifyValue.IsPercent offset mismatch");
static_assert(offsetof(MarbleModifyValue, ForceHpChange) == 0x29, "MarbleModifyValue.ForceHpChange offset mismatch");
static_assert(offsetof(MarbleModifyValue, UseProperty) == 0x2A, "MarbleModifyValue.UseProperty offset mismatch");
static_assert(offsetof(MarbleModifyValue, PropertyTarget) == 0x2C, "MarbleModifyValue.PropertyTarget offset mismatch");
static_assert(offsetof(MarbleModifyValue, PropertyType) == 0x30, "MarbleModifyValue.PropertyType offset mismatch");
static_assert(offsetof(MarbleModifyValue, PropertyFactor) == 0x34, "MarbleModifyValue.PropertyFactor offset mismatch");
static_assert(offsetof(MarbleModifyValue, PropertyFactorDynamic) == 0x38, "MarbleModifyValue.PropertyFactorDynamic offset mismatch");
static_assert(offsetof(MarbleModifyValue, ToInt) == 0x40, "MarbleModifyValue.ToInt offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
