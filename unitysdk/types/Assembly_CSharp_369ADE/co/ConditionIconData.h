#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingIconType.h"

#define RPG_CLIENT_CHENLINGBATTLE_CONDITIONICONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEB90)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct ConditionIconData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79924u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x0u;
    static constexpr ::std::size_t kField_Path = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConditionIconData_TypeDefinitionIndex = 79924u;
#pragma pack(push, 1)
struct ConditionIconData {
    ::RPG::GameCore::ChenLingIconType Type; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* Path; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingIconType, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChenLingIconType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CONDITIONICONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingIconType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CONDITIONICONDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConditionIconData) == 0x10, "ConditionIconData size mismatch");
static_assert(offsetof(ConditionIconData, Type) == 0x0, "ConditionIconData.Type offset mismatch");
static_assert(offsetof(ConditionIconData, Path) == 0x8, "ConditionIconData.Path offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
