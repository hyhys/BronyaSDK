#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierCustomEventSortType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"

#define BBMOMCMBINK_CTOR_OFFSET UNITYSDK_OFFSET(0x17979260)
#define BBMOMCMBINK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x179793C0)
#define BBMOMCMBINK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17979410)
#define BBMOMCMBINK_EIEKAMLDNND_OFFSET UNITYSDK_OFFSET(0x1797A2C0)
#define BBMOMCMBINK_NPHDJAKLKJF_OFFSET UNITYSDK_OFFSET(0x1797A580)

namespace offsets {
struct BBMOMCMBINK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58078u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLHKOFLJFCH = 0x28u;
    static constexpr ::std::size_t kField_HKGJKJHBOBG = 0x30u;
    static constexpr ::std::size_t kField_BLDBOAKGDNH = 0x38u;
    static constexpr ::std::size_t kField_FNKBIEBFFBO = 0x40u;
    static constexpr ::std::size_t kField_GHBGHCLIMKC = 0x48u;
    static constexpr ::std::size_t kField_DIJHOMCLPEG = 0x50u;
    static constexpr ::std::size_t kField_OEAAMAEJBDP = 0x54u;
    static constexpr ::std::size_t kField_HMLNECEFMEL = 0x58u;
    static constexpr ::std::size_t kField_CIFEKCAKFPL = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17979260u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x179793C0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17979410u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_EIEKAMLDNND = 0x1797A2C0u;
    static constexpr ::std::uintptr_t kRva_NPHDJAKLKJF = 0x1797A580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBMOMCMBINK_TypeDefinitionIndex = 58078u;
#pragma pack(push, 1)
class BBMOMCMBINK : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::GELIALJDFBL* LLHKOFLJFCH; // 0x28
    ::Il2CppObject* HKGJKJHBOBG; // 0x30
    ::RPG::GameCore::GameEntity* BLDBOAKGDNH; // 0x38
    ::RPG::GameCore::ModifierCustomEventConfig* FNKBIEBFFBO; // 0x40
    ::RPG::GameCore::GameEntity* GHBGHCLIMKC; // 0x48
    ::RPG::GameCore::StringHash DIJHOMCLPEG; // 0x50
    ::RPG::GameCore::ModifierCustomEventSortType OEAAMAEJBDP; // 0x54
    ::System::Int32 HMLNECEFMEL; // 0x58
    ::System::Int32 CIFEKCAKFPL; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerModifierCustomEvent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17979260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerModifierCustomEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBMOMCMBINK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerModifierCustomEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBMOMCMBINK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x179793C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBMOMCMBINK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBMOMCMBINK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17979410u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBMOMCMBINK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBMOMCMBINK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EIEKAMLDNND = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::ModifierCustomEventConfig*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_EIEKAMLDNND { static constexpr ::std::uintptr_t rva = 0x1797A2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIEKAMLDNND"; using Fn = Fn_EIEKAMLDNND; };
    ::System::Boolean EIEKAMLDNND(::RPG::GameCore::TurnBasedModifierInstance* a1, ::RPG::GameCore::ModifierCustomEventConfig* a2, ::RPG::GameCore::GameEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBMOMCMBINK_EIEKAMLDNND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::ModifierCustomEventConfig*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBMOMCMBINK_EIEKAMLDNND_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NPHDJAKLKJF = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_NPHDJAKLKJF { static constexpr ::std::uintptr_t rva = 0x1797A580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPHDJAKLKJF"; using Fn = Fn_NPHDJAKLKJF; };
    ::System::Void NPHDJAKLKJF(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBMOMCMBINK_NPHDJAKLKJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBMOMCMBINK_NPHDJAKLKJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBMOMCMBINK) == 0x60, "BBMOMCMBINK size mismatch");
static_assert(offsetof(BBMOMCMBINK, LLHKOFLJFCH) == 0x28, "BBMOMCMBINK.LLHKOFLJFCH offset mismatch");
static_assert(offsetof(BBMOMCMBINK, HKGJKJHBOBG) == 0x30, "BBMOMCMBINK.HKGJKJHBOBG offset mismatch");
static_assert(offsetof(BBMOMCMBINK, BLDBOAKGDNH) == 0x38, "BBMOMCMBINK.BLDBOAKGDNH offset mismatch");
static_assert(offsetof(BBMOMCMBINK, FNKBIEBFFBO) == 0x40, "BBMOMCMBINK.FNKBIEBFFBO offset mismatch");
static_assert(offsetof(BBMOMCMBINK, GHBGHCLIMKC) == 0x48, "BBMOMCMBINK.GHBGHCLIMKC offset mismatch");
static_assert(offsetof(BBMOMCMBINK, DIJHOMCLPEG) == 0x50, "BBMOMCMBINK.DIJHOMCLPEG offset mismatch");
static_assert(offsetof(BBMOMCMBINK, OEAAMAEJBDP) == 0x54, "BBMOMCMBINK.OEAAMAEJBDP offset mismatch");
static_assert(offsetof(BBMOMCMBINK, HMLNECEFMEL) == 0x58, "BBMOMCMBINK.HMLNECEFMEL offset mismatch");
static_assert(offsetof(BBMOMCMBINK, CIFEKCAKFPL) == 0x5C, "BBMOMCMBINK.CIFEKCAKFPL offset mismatch");
UNITYSDK_DIAG_POP
