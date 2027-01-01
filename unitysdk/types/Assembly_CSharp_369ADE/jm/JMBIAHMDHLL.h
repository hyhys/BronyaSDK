#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RedirectSkillTargetAffectTeam.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define JMBIAHMDHLL_CTOR_OFFSET UNITYSDK_OFFSET(0xC1796C0)
#define JMBIAHMDHLL_CLEAR_OFFSET UNITYSDK_OFFSET(0xC179660)

namespace offsets {
struct JMBIAHMDHLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60056u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JPHPCHAHHOF = 0x10u;
    static constexpr ::std::size_t kField_BPLHBABBLIO = 0x18u;
    static constexpr ::std::size_t kField_ILIIOLJMKME = 0x20u;
    static constexpr ::std::size_t kField_JKNCJPCLCCP = 0x28u;
    static constexpr ::std::size_t kField_JMBHCPLJNNM = 0x2Cu;
    static constexpr ::std::size_t kField_MJEKNGAOGDI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1796C0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC179660u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMBIAHMDHLL_TypeDefinitionIndex = 60056u;
#pragma pack(push, 1)
class JMBIAHMDHLL : public ::Il2CppObject {
public:
    ::Il2CppObject* JPHPCHAHHOF; // 0x10
    ::RPG::GameCore::GameEntity* BPLHBABBLIO; // 0x18
    ::RPG::GameCore::TurnBasedModifierInstance* ILIIOLJMKME; // 0x20
    ::RPG::GameCore::RedirectSkillTargetAffectTeam JKNCJPCLCCP; // 0x28
    ::System::Int32 JMBHCPLJNNM; // 0x2C
    ::RPG::GameCore::FixPoint MJEKNGAOGDI; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1796C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMBIAHMDHLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMBIAHMDHLL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC179660u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMBIAHMDHLL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMBIAHMDHLL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMBIAHMDHLL) == 0x38, "JMBIAHMDHLL size mismatch");
static_assert(offsetof(JMBIAHMDHLL, JPHPCHAHHOF) == 0x10, "JMBIAHMDHLL.JPHPCHAHHOF offset mismatch");
static_assert(offsetof(JMBIAHMDHLL, BPLHBABBLIO) == 0x18, "JMBIAHMDHLL.BPLHBABBLIO offset mismatch");
static_assert(offsetof(JMBIAHMDHLL, ILIIOLJMKME) == 0x20, "JMBIAHMDHLL.ILIIOLJMKME offset mismatch");
static_assert(offsetof(JMBIAHMDHLL, JKNCJPCLCCP) == 0x28, "JMBIAHMDHLL.JKNCJPCLCCP offset mismatch");
static_assert(offsetof(JMBIAHMDHLL, JMBHCPLJNNM) == 0x2C, "JMBIAHMDHLL.JMBHCPLJNNM offset mismatch");
static_assert(offsetof(JMBIAHMDHLL, MJEKNGAOGDI) == 0x30, "JMBIAHMDHLL.MJEKNGAOGDI offset mismatch");
UNITYSDK_DIAG_POP
