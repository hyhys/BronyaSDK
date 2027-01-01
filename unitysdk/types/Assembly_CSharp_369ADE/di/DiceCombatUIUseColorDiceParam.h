#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATUIUSECOLORDICEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xDEF2A80)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatUIUseColorDiceParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79604u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DiceName = 0x10u;
    static constexpr ::std::size_t kField_IsPlayer = 0x18u;
    static constexpr ::std::size_t kField_ContentID = 0x1Cu;
    static constexpr ::std::size_t kField_DiceID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEF2A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatUIUseColorDiceParam_TypeDefinitionIndex = 79604u;
#pragma pack(push, 1)
class DiceCombatUIUseColorDiceParam : public ::Il2CppObject {
public:
    ::System::String* DiceName; // 0x10
    ::System::Boolean IsPlayer; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 ContentID; // 0x1C
    ::System::UInt32 DiceID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEF2A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATUIUSECOLORDICEPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATUIUSECOLORDICEPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatUIUseColorDiceParam) == 0x28, "DiceCombatUIUseColorDiceParam size mismatch");
static_assert(offsetof(DiceCombatUIUseColorDiceParam, DiceName) == 0x10, "DiceCombatUIUseColorDiceParam.DiceName offset mismatch");
static_assert(offsetof(DiceCombatUIUseColorDiceParam, IsPlayer) == 0x18, "DiceCombatUIUseColorDiceParam.IsPlayer offset mismatch");
static_assert(offsetof(DiceCombatUIUseColorDiceParam, ContentID) == 0x1C, "DiceCombatUIUseColorDiceParam.ContentID offset mismatch");
static_assert(offsetof(DiceCombatUIUseColorDiceParam, DiceID) == 0x20, "DiceCombatUIUseColorDiceParam.DiceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
