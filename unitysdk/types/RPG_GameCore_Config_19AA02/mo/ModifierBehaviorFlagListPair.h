#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierBehaviorFlag.h"

#define RPG_GAMECORE_MODIFIERBEHAVIORFLAGLISTPAIR_CTOR_OFFSET UNITYSDK_OFFSET(0x1F951270)
#define RPG_GAMECORE_MODIFIERBEHAVIORFLAGLISTPAIR_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F951150)

namespace RPG::GameCore {
namespace offsets {
struct ModifierBehaviorFlagListPair_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17891u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Key = 0x10u;
    static constexpr ::std::size_t kField_BehaviorFlags = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F951270u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F951150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifierBehaviorFlagListPair_TypeDefinitionIndex = 17891u;
#pragma pack(push, 1)
class ModifierBehaviorFlagListPair : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::ModifierBehaviorFlag Key; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>* BehaviorFlags; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F951270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFIERBEHAVIORFLAGLISTPAIR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFIERBEHAVIORFLAGLISTPAIR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierBehaviorFlagListPair**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F951150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifierBehaviorFlagListPair** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFIERBEHAVIORFLAGLISTPAIR_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierBehaviorFlagListPair**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFIERBEHAVIORFLAGLISTPAIR_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifierBehaviorFlagListPair) == 0x20, "ModifierBehaviorFlagListPair size mismatch");
static_assert(offsetof(ModifierBehaviorFlagListPair, Key) == 0x10, "ModifierBehaviorFlagListPair.Key offset mismatch");
static_assert(offsetof(ModifierBehaviorFlagListPair, BehaviorFlags) == 0x18, "ModifierBehaviorFlagListPair.BehaviorFlags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
