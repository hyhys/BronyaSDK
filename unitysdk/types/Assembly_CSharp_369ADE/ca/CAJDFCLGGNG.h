#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define CAJDFCLGGNG_CTOR_OFFSET UNITYSDK_OFFSET(0xD5337A0)
#define CAJDFCLGGNG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD5337D0)
#define CAJDFCLGGNG_FMIBPJNANFH_OFFSET UNITYSDK_OFFSET(0xD533DE0)
#define CAJDFCLGGNG_CAJEHLHAPLK_OFFSET UNITYSDK_OFFSET(0xD533F10)

namespace offsets {
struct CAJDFCLGGNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57977u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5337A0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD5337D0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_FMIBPJNANFH = 0xD533DE0u;
    static constexpr ::std::uintptr_t kRva_CAJEHLHAPLK = 0xD533F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CAJDFCLGGNG_TypeDefinitionIndex = 57977u;
#pragma pack(push, 1)
class CAJDFCLGGNG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::StackShield*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5337A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::StackShield* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAJDFCLGGNG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::StackShield*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAJDFCLGGNG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD5337D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAJDFCLGGNG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAJDFCLGGNG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FMIBPJNANFH = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::ShieldModifyFormulaType, ::RPG::GameCore::FixPoint, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*);
    struct Hook_FMIBPJNANFH { static constexpr ::std::uintptr_t rva = 0xD533DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMIBPJNANFH"; using Fn = Fn_FMIBPJNANFH; };
    ::RPG::GameCore::FixPoint FMIBPJNANFH(::RPG::GameCore::ShieldModifyFormulaType a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::TurnBasedAbilityComponent* a3, ::RPG::GameCore::TurnBasedAbilityComponent* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAJDFCLGGNG_FMIBPJNANFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::ShieldModifyFormulaType, ::RPG::GameCore::FixPoint, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAJDFCLGGNG_FMIBPJNANFH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CAJEHLHAPLK = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_CAJEHLHAPLK { static constexpr ::std::uintptr_t rva = 0xD533F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAJEHLHAPLK"; using Fn = Fn_CAJEHLHAPLK; };
    ::System::Void CAJEHLHAPLK(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAJDFCLGGNG_CAJEHLHAPLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAJDFCLGGNG_CAJEHLHAPLK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
