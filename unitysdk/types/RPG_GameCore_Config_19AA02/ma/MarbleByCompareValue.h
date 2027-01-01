#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleCompare.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarblePredicateConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleTarget.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleValue.h"

#define RPG_GAMECORE_MARBLEBYCOMPAREVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8FE370)
#define RPG_GAMECORE_MARBLEBYCOMPAREVALUE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8FE320)
#define RPG_GAMECORE_MARBLEBYCOMPAREVALUE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8FE380)

namespace RPG::GameCore {
namespace offsets {
struct MarbleByCompareValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17664u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x28u;
    static constexpr ::std::size_t kField_ValueType = 0x2Cu;
    static constexpr ::std::size_t kField_CompareType = 0x30u;
    static constexpr ::std::size_t kField_Value = 0x34u;
    static constexpr ::std::size_t kField_ValueDynamic = 0x38u;
    static constexpr ::std::size_t kField_CompareValueType = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8FE370u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8FE320u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8FE380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleByCompareValue_TypeDefinitionIndex = 17664u;
#pragma pack(push, 1)
class MarbleByCompareValue : public ::RPG::GameCore::MarblePredicateConfig {
public:
    ::RPG::GameCore::MarbleTarget TargetType; // 0x28
    ::RPG::GameCore::MarbleValue ValueType; // 0x2C
    ::RPG::GameCore::MarbleCompare CompareType; // 0x30
    ::System::Int32 Value; // 0x34
    ::System::String* ValueDynamic; // 0x38
    ::RPG::GameCore::MarbleValue CompareValueType; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8FE370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEBYCOMPAREVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEBYCOMPAREVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleByCompareValue**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8FE320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleByCompareValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEBYCOMPAREVALUE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleByCompareValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEBYCOMPAREVALUE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleByCompareValue*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8FE380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleByCompareValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEBYCOMPAREVALUE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleByCompareValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEBYCOMPAREVALUE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleByCompareValue) == 0x48, "MarbleByCompareValue size mismatch");
static_assert(offsetof(MarbleByCompareValue, TargetType) == 0x28, "MarbleByCompareValue.TargetType offset mismatch");
static_assert(offsetof(MarbleByCompareValue, ValueType) == 0x2C, "MarbleByCompareValue.ValueType offset mismatch");
static_assert(offsetof(MarbleByCompareValue, CompareType) == 0x30, "MarbleByCompareValue.CompareType offset mismatch");
static_assert(offsetof(MarbleByCompareValue, Value) == 0x34, "MarbleByCompareValue.Value offset mismatch");
static_assert(offsetof(MarbleByCompareValue, ValueDynamic) == 0x38, "MarbleByCompareValue.ValueDynamic offset mismatch");
static_assert(offsetof(MarbleByCompareValue, CompareValueType) == 0x40, "MarbleByCompareValue.CompareValueType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
