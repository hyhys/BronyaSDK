#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MMGEGACPBNF_CTOR_OFFSET UNITYSDK_OFFSET(0xCA12BA0)
#define MMGEGACPBNF_DGEDEBKMBPG_OFFSET UNITYSDK_OFFSET(0xCA12920)
#define MMGEGACPBNF_DGEDEBKMBPG_OFFSET_2 UNITYSDK_OFFSET(0xCA12A30)
#define MMGEGACPBNF_PDILJIFEFKB_OFFSET UNITYSDK_OFFSET(0xCA129D0)
#define MMGEGACPBNF_PDILJIFEFKB_OFFSET_2 UNITYSDK_OFFSET(0xCA12B40)

namespace offsets {
struct MMGEGACPBNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74747u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ODMGBEOIEEB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA12BA0u;
    static constexpr ::std::uintptr_t kRva_DGEDEBKMBPG = 0xCA12920u;
    static constexpr int kSlot_DGEDEBKMBPG = 4;
    static constexpr ::std::uintptr_t kRva_DGEDEBKMBPG_2 = 0xCA12A30u;
    static constexpr int kSlot_DGEDEBKMBPG_2 = 5;
    static constexpr ::std::uintptr_t kRva_PDILJIFEFKB = 0xCA129D0u;
    static constexpr ::std::uintptr_t kRva_PDILJIFEFKB_2 = 0xCA12B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMGEGACPBNF_TypeDefinitionIndex = 74747u;
#pragma pack(push, 1)
class MMGEGACPBNF : public ::Il2CppObject {
public:
    ::BOOHMOLKDCA* ODMGBEOIEEB; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA12BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMGEGACPBNF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMGEGACPBNF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DGEDEBKMBPG = ::GOJNGCCBOGI* (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_DGEDEBKMBPG { static constexpr ::std::uintptr_t rva = 0xCA12920u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DGEDEBKMBPG"; using Fn = Fn_DGEDEBKMBPG; };
    ::GOJNGCCBOGI* DGEDEBKMBPG(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMGEGACPBNF_DGEDEBKMBPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GOJNGCCBOGI* (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMGEGACPBNF_DGEDEBKMBPG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::GOJNGCCBOGI* CallVirtual_DGEDEBKMBPG(::RPG::GameCore::TurnBasedModifierInstance* a1) {
        return ::unitysdk::invoke_virtual<::GOJNGCCBOGI*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DGEDEBKMBPG_2 = ::GOJNGCCBOGI* (*)(void*, ::RPG::Client::BattleBuffToastNotify*, const ::MethodInfo*);
    struct Hook_DGEDEBKMBPG_2 { static constexpr ::std::uintptr_t rva = 0xCA12A30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DGEDEBKMBPG"; using Fn = Fn_DGEDEBKMBPG_2; };
    ::GOJNGCCBOGI* DGEDEBKMBPG_2(::RPG::Client::BattleBuffToastNotify* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMGEGACPBNF_DGEDEBKMBPG_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GOJNGCCBOGI* (*)(void*, ::RPG::Client::BattleBuffToastNotify*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMGEGACPBNF_DGEDEBKMBPG_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::GOJNGCCBOGI* CallVirtual_DGEDEBKMBPG_2(::RPG::Client::BattleBuffToastNotify* a1) {
        return ::unitysdk::invoke_virtual<::GOJNGCCBOGI*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_PDILJIFEFKB = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_PDILJIFEFKB { static constexpr ::std::uintptr_t rva = 0xCA129D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDILJIFEFKB"; using Fn = Fn_PDILJIFEFKB; };
    ::System::Boolean PDILJIFEFKB(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMGEGACPBNF_PDILJIFEFKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMGEGACPBNF_PDILJIFEFKB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDILJIFEFKB_2 = ::System::Boolean (*)(void*, ::RPG::Client::BattleBuffToastNotify*, const ::MethodInfo*);
    struct Hook_PDILJIFEFKB_2 { static constexpr ::std::uintptr_t rva = 0xCA12B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDILJIFEFKB"; using Fn = Fn_PDILJIFEFKB_2; };
    ::System::Boolean PDILJIFEFKB_2(::RPG::Client::BattleBuffToastNotify* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMGEGACPBNF_PDILJIFEFKB_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::BattleBuffToastNotify*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMGEGACPBNF_PDILJIFEFKB_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMGEGACPBNF) == 0x18, "MMGEGACPBNF size mismatch");
static_assert(offsetof(MMGEGACPBNF, ODMGBEOIEEB) == 0x10, "MMGEGACPBNF.ODMGBEOIEEB offset mismatch");
UNITYSDK_DIAG_POP
