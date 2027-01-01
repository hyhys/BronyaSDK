#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChenLingBattleAbilityNodeState.h"

#define JNALBIEDNLH_CTOR_OFFSET UNITYSDK_OFFSET(0xC190890)
#define JNALBIEDNLH_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0xC190880)
#define JNALBIEDNLH_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC1908A0)

namespace offsets {
struct JNALBIEDNLH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82180u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC190890u;
    static constexpr ::std::uintptr_t kRva_BGDKFHEBDFJ = 0xC190880u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xC1908A0u;
    static constexpr int kSlot_KHGIKBFDLFB = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNALBIEDNLH_TypeDefinitionIndex = 82180u;
#pragma pack(push, 1)
class JNALBIEDNLH : public ::Il2CppObject {
public:
    ::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig* IGHAHBNLIJA; // 0x10
    ::CIIKBJFOKHL* EEFMDEHLLFI; // 0x18
    ::RPG::Client::LittleGame::ChenLing::ChenLingBattleAbilityNodeState DLNIGFGLPLJ; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig*, ::CIIKBJFOKHL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC190890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig* a1, ::CIIKBJFOKHL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNALBIEDNLH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig*, ::CIIKBJFOKHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNALBIEDNLH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BGDKFHEBDFJ = ::RPG::Client::LittleGame::ChenLing::ChenLingBattleAbilityNodeState (*)(void*, const ::MethodInfo*);
    struct Hook_BGDKFHEBDFJ { static constexpr ::std::uintptr_t rva = 0xC190880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGDKFHEBDFJ"; using Fn = Fn_BGDKFHEBDFJ; };
    ::RPG::Client::LittleGame::ChenLing::ChenLingBattleAbilityNodeState BGDKFHEBDFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNALBIEDNLH_BGDKFHEBDFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ChenLing::ChenLingBattleAbilityNodeState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNALBIEDNLH_BGDKFHEBDFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xC1908A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNALBIEDNLH_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNALBIEDNLH_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNALBIEDNLH) == 0x28, "JNALBIEDNLH size mismatch");
static_assert(offsetof(JNALBIEDNLH, IGHAHBNLIJA) == 0x10, "JNALBIEDNLH.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(JNALBIEDNLH, EEFMDEHLLFI) == 0x18, "JNALBIEDNLH.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(JNALBIEDNLH, DLNIGFGLPLJ) == 0x20, "JNALBIEDNLH.DLNIGFGLPLJ offset mismatch");
UNITYSDK_DIAG_POP
