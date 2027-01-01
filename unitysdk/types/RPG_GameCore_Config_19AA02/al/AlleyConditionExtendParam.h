#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/al/AlleyConditionType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ALLEYCONDITIONEXTENDPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F49B410)
#define RPG_GAMECORE_ALLEYCONDITIONEXTENDPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F49B310)

namespace RPG::GameCore {
namespace offsets {
struct AlleyConditionExtendParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16205u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_Param = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F49B410u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F49B310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyConditionExtendParam_TypeDefinitionIndex = 16205u;
#pragma pack(push, 1)
class AlleyConditionExtendParam : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::AlleyConditionType Type; // 0x10
    ::System::UInt32 Param; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F49B410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYCONDITIONEXTENDPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYCONDITIONEXTENDPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyConditionExtendParam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F49B310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AlleyConditionExtendParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYCONDITIONEXTENDPARAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyConditionExtendParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYCONDITIONEXTENDPARAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyConditionExtendParam) == 0x18, "AlleyConditionExtendParam size mismatch");
static_assert(offsetof(AlleyConditionExtendParam, Type) == 0x10, "AlleyConditionExtendParam.Type offset mismatch");
static_assert(offsetof(AlleyConditionExtendParam, Param) == 0x14, "AlleyConditionExtendParam.Param offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
