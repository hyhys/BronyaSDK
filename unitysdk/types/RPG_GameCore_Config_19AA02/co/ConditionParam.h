#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ConditionType.h"

#define RPG_GAMECORE_CONDITIONPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6A66F0)
#define RPG_GAMECORE_CONDITIONPARAM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6A65E0)

namespace RPG::GameCore {
namespace offsets {
struct ConditionParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13512u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Param = 0x10u;
    static constexpr ::std::size_t kField_Type = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6A66F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6A65E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConditionParam_TypeDefinitionIndex = 13512u;
#pragma pack(push, 1)
class ConditionParam : public ::Il2CppObject {
public:
    ::System::String* Param; // 0x10
    ::RPG::GameCore::ConditionType Type; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6A66F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONDITIONPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONDITIONPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConditionParam**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6A65E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ConditionParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONDITIONPARAM_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConditionParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONDITIONPARAM_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConditionParam) == 0x20, "ConditionParam size mismatch");
static_assert(offsetof(ConditionParam, Param) == 0x10, "ConditionParam.Param offset mismatch");
static_assert(offsetof(ConditionParam, Type) == 0x18, "ConditionParam.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
