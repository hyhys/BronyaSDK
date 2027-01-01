#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelNavNodeConditionLogicType.h"

#define RPG_GAMECORE_LEVELNAVNODECONDITIONINFOS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8A5D10)
#define RPG_GAMECORE_LEVELNAVNODECONDITIONINFOS_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8A5BF0)

namespace RPG::GameCore {
namespace offsets {
struct LevelNavNodeConditionInfos_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17944u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConditionLogicType = 0x10u;
    static constexpr ::std::size_t kField_Conditions = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8A5D10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8A5BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelNavNodeConditionInfos_TypeDefinitionIndex = 17944u;
#pragma pack(push, 1)
class LevelNavNodeConditionInfos : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::LevelNavNodeConditionLogicType ConditionLogicType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::GameCore::LevelNavNodeConditionInfo*>* Conditions; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8A5D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNAVNODECONDITIONINFOS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNAVNODECONDITIONINFOS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNavNodeConditionInfos**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8A5BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelNavNodeConditionInfos** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNAVNODECONDITIONINFOS_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNavNodeConditionInfos**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNAVNODECONDITIONINFOS_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelNavNodeConditionInfos) == 0x20, "LevelNavNodeConditionInfos size mismatch");
static_assert(offsetof(LevelNavNodeConditionInfos, ConditionLogicType) == 0x10, "LevelNavNodeConditionInfos.ConditionLogicType offset mismatch");
static_assert(offsetof(LevelNavNodeConditionInfos, Conditions) == 0x18, "LevelNavNodeConditionInfos.Conditions offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
