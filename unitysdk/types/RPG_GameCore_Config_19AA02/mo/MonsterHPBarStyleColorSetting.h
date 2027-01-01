#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MONSTERHPBARSTYLECOLORSETTING_CTOR_OFFSET UNITYSDK_OFFSET(0x1F97AD70)
#define RPG_GAMECORE_MONSTERHPBARSTYLECOLORSETTING_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F97AC60)

namespace RPG::GameCore {
namespace offsets {
struct MonsterHPBarStyleColorSetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17938u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LeftColor = 0x10u;
    static constexpr ::std::size_t kField_RightColor = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F97AD70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F97AC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterHPBarStyleColorSetting_TypeDefinitionIndex = 17938u;
#pragma pack(push, 1)
class MonsterHPBarStyleColorSetting : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* LeftColor; // 0x10
    ::System::String* RightColor; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F97AD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERHPBARSTYLECOLORSETTING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERHPBARSTYLECOLORSETTING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterHPBarStyleColorSetting**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F97AC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonsterHPBarStyleColorSetting** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERHPBARSTYLECOLORSETTING_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterHPBarStyleColorSetting**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERHPBARSTYLECOLORSETTING_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterHPBarStyleColorSetting) == 0x20, "MonsterHPBarStyleColorSetting size mismatch");
static_assert(offsetof(MonsterHPBarStyleColorSetting, LeftColor) == 0x10, "MonsterHPBarStyleColorSetting.LeftColor offset mismatch");
static_assert(offsetof(MonsterHPBarStyleColorSetting, RightColor) == 0x18, "MonsterHPBarStyleColorSetting.RightColor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
