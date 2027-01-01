#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define MEACEKBHCPP_CTOR_OFFSET UNITYSDK_OFFSET(0xC8EC3B0)
#define MEACEKBHCPP_DGEDEBKMBPG_OFFSET UNITYSDK_OFFSET(0xC8EB700)
#define MEACEKBHCPP_DGEDEBKMBPG_OFFSET_2 UNITYSDK_OFFSET(0xC8EBA60)
#define MEACEKBHCPP_PDILJIFEFKB_OFFSET UNITYSDK_OFFSET(0xC8EB870)
#define MEACEKBHCPP_PDILJIFEFKB_OFFSET_2 UNITYSDK_OFFSET(0xC8EBBF0)
#define MEACEKBHCPP_FMCDJJBJDIK_OFFSET UNITYSDK_OFFSET(0xC8EBC80)
#define MEACEKBHCPP_FMCDJJBJDIK_OFFSET_2 UNITYSDK_OFFSET(0xC8EB900)
#define MEACEKBHCPP_ILCPHCAOCFJ_OFFSET UNITYSDK_OFFSET(0xC8EC1F0)
#define MEACEKBHCPP_JPGEPIFBHJA_OFFSET UNITYSDK_OFFSET(0xC8EC120)
#define MEACEKBHCPP_HGHGMPPLNDG_OFFSET UNITYSDK_OFFSET(0xC8EBDC0)
#define MEACEKBHCPP_LLNFAOHFLFD_OFFSET UNITYSDK_OFFSET(0xC8EC300)

namespace offsets {
struct MEACEKBHCPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74746u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ODMGBEOIEEB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8EC3B0u;
    static constexpr ::std::uintptr_t kRva_DGEDEBKMBPG = 0xC8EB700u;
    static constexpr int kSlot_DGEDEBKMBPG = 4;
    static constexpr ::std::uintptr_t kRva_DGEDEBKMBPG_2 = 0xC8EBA60u;
    static constexpr int kSlot_DGEDEBKMBPG_2 = 5;
    static constexpr ::std::uintptr_t kRva_PDILJIFEFKB = 0xC8EB870u;
    static constexpr ::std::uintptr_t kRva_PDILJIFEFKB_2 = 0xC8EBBF0u;
    static constexpr ::std::uintptr_t kRva_FMCDJJBJDIK = 0xC8EBC80u;
    static constexpr ::std::uintptr_t kRva_FMCDJJBJDIK_2 = 0xC8EB900u;
    static constexpr ::std::uintptr_t kRva_ILCPHCAOCFJ = 0xC8EC1F0u;
    static constexpr ::std::uintptr_t kRva_JPGEPIFBHJA = 0xC8EC120u;
    static constexpr ::std::uintptr_t kRva_HGHGMPPLNDG = 0xC8EBDC0u;
    static constexpr ::std::uintptr_t kRva_LLNFAOHFLFD = 0xC8EC300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEACEKBHCPP_TypeDefinitionIndex = 74746u;
#pragma pack(push, 1)
class MEACEKBHCPP : public ::Il2CppObject {
public:
    ::BOOHMOLKDCA* ODMGBEOIEEB; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8EC3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEACEKBHCPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEACEKBHCPP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DGEDEBKMBPG = ::GOJNGCCBOGI* (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_DGEDEBKMBPG { static constexpr ::std::uintptr_t rva = 0xC8EB700u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DGEDEBKMBPG"; using Fn = Fn_DGEDEBKMBPG; };
    ::GOJNGCCBOGI* DGEDEBKMBPG(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEACEKBHCPP_DGEDEBKMBPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GOJNGCCBOGI* (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEACEKBHCPP_DGEDEBKMBPG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::GOJNGCCBOGI* CallVirtual_DGEDEBKMBPG(::RPG::GameCore::TurnBasedModifierInstance* a1) {
        return ::unitysdk::invoke_virtual<::GOJNGCCBOGI*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DGEDEBKMBPG_2 = ::GOJNGCCBOGI* (*)(void*, ::RPG::Client::BattleBuffToastNotify*, const ::MethodInfo*);
    struct Hook_DGEDEBKMBPG_2 { static constexpr ::std::uintptr_t rva = 0xC8EBA60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DGEDEBKMBPG"; using Fn = Fn_DGEDEBKMBPG_2; };
    ::GOJNGCCBOGI* DGEDEBKMBPG_2(::RPG::Client::BattleBuffToastNotify* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEACEKBHCPP_DGEDEBKMBPG_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GOJNGCCBOGI* (*)(void*, ::RPG::Client::BattleBuffToastNotify*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEACEKBHCPP_DGEDEBKMBPG_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::GOJNGCCBOGI* CallVirtual_DGEDEBKMBPG_2(::RPG::Client::BattleBuffToastNotify* a1) {
        return ::unitysdk::invoke_virtual<::GOJNGCCBOGI*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_PDILJIFEFKB = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_PDILJIFEFKB { static constexpr ::std::uintptr_t rva = 0xC8EB870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDILJIFEFKB"; using Fn = Fn_PDILJIFEFKB; };
    ::System::Boolean PDILJIFEFKB(::RPG::GameCore::TurnBasedModifierInstance* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEACEKBHCPP_PDILJIFEFKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEACEKBHCPP_PDILJIFEFKB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PDILJIFEFKB_2 = ::System::Boolean (*)(void*, ::RPG::Client::BattleBuffToastNotify*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_PDILJIFEFKB_2 { static constexpr ::std::uintptr_t rva = 0xC8EBBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDILJIFEFKB"; using Fn = Fn_PDILJIFEFKB_2; };
    ::System::Boolean PDILJIFEFKB_2(::RPG::Client::BattleBuffToastNotify* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEACEKBHCPP_PDILJIFEFKB_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::BattleBuffToastNotify*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEACEKBHCPP_PDILJIFEFKB_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FMCDJJBJDIK = ::FOPJIACKHCC* (*)(void*, ::RPG::Client::BattleBuffToastNotify*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_FMCDJJBJDIK { static constexpr ::std::uintptr_t rva = 0xC8EBC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMCDJJBJDIK"; using Fn = Fn_FMCDJJBJDIK; };
    ::FOPJIACKHCC* FMCDJJBJDIK(::RPG::Client::BattleBuffToastNotify* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEACEKBHCPP_FMCDJJBJDIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FOPJIACKHCC* (*)(void*, ::RPG::Client::BattleBuffToastNotify*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEACEKBHCPP_FMCDJJBJDIK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FMCDJJBJDIK_2 = ::FOPJIACKHCC* (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_FMCDJJBJDIK_2 { static constexpr ::std::uintptr_t rva = 0xC8EB900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMCDJJBJDIK"; using Fn = Fn_FMCDJJBJDIK_2; };
    ::FOPJIACKHCC* FMCDJJBJDIK_2(::RPG::GameCore::TurnBasedModifierInstance* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEACEKBHCPP_FMCDJJBJDIK_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FOPJIACKHCC* (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEACEKBHCPP_FMCDJJBJDIK_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ILCPHCAOCFJ = ::UnityEngine::GameObject* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ILCPHCAOCFJ { static constexpr ::std::uintptr_t rva = 0xC8EC1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILCPHCAOCFJ"; using Fn = Fn_ILCPHCAOCFJ; };
    ::UnityEngine::GameObject* ILCPHCAOCFJ(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEACEKBHCPP_ILCPHCAOCFJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEACEKBHCPP_ILCPHCAOCFJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPGEPIFBHJA = ::UnityEngine::GameObject* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_JPGEPIFBHJA { static constexpr ::std::uintptr_t rva = 0xC8EC120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPGEPIFBHJA"; using Fn = Fn_JPGEPIFBHJA; };
    ::UnityEngine::GameObject* JPGEPIFBHJA(::RPG::GameCore::GameEntity* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEACEKBHCPP_JPGEPIFBHJA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEACEKBHCPP_JPGEPIFBHJA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HGHGMPPLNDG = ::UnityEngine::Vector2 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::MVector3, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_HGHGMPPLNDG { static constexpr ::std::uintptr_t rva = 0xC8EBDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGHGMPPLNDG"; using Fn = Fn_HGHGMPPLNDG; };
    ::UnityEngine::Vector2 HGHGMPPLNDG(::RPG::GameCore::GameEntity* a1, ::RPG::MVector3 a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEACEKBHCPP_HGHGMPPLNDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::MVector3, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEACEKBHCPP_HGHGMPPLNDG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LLNFAOHFLFD = ::System::Boolean (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_LLNFAOHFLFD { static constexpr ::std::uintptr_t rva = 0xC8EC300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLNFAOHFLFD"; using Fn = Fn_LLNFAOHFLFD; };
    ::System::Boolean LLNFAOHFLFD(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEACEKBHCPP_LLNFAOHFLFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEACEKBHCPP_LLNFAOHFLFD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEACEKBHCPP) == 0x18, "MEACEKBHCPP size mismatch");
static_assert(offsetof(MEACEKBHCPP, ODMGBEOIEEB) == 0x10, "MEACEKBHCPP.ODMGBEOIEEB offset mismatch");
UNITYSDK_DIAG_POP
