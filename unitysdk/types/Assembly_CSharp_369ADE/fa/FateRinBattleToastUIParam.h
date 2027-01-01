#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_FATERINBATTLETOASTUIPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFB1A850)

namespace RPG::GameCore {
namespace offsets {
struct FateRinBattleToastUIParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55061u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Text = 0x10u;
    static constexpr ::std::size_t kField_IsEnemy = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB1A850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleToastUIParam_TypeDefinitionIndex = 55061u;
#pragma pack(push, 1)
class FateRinBattleToastUIParam : public ::Il2CppObject {
public:
    ::RPG::Client::TextID Text; // 0x10
    ::System::Boolean IsEnemy; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB1A850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FATERINBATTLETOASTUIPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FATERINBATTLETOASTUIPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleToastUIParam) == 0x28, "FateRinBattleToastUIParam size mismatch");
static_assert(offsetof(FateRinBattleToastUIParam, Text) == 0x10, "FateRinBattleToastUIParam.Text offset mismatch");
static_assert(offsetof(FateRinBattleToastUIParam, IsEnemy) == 0x20, "FateRinBattleToastUIParam.IsEnemy offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
