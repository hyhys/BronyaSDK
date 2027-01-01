#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define AAOLFLMHBEK_CTOR_OFFSET UNITYSDK_OFFSET(0xBA847C0)
#define AAOLFLMHBEK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBA847F0)
#define AAOLFLMHBEK_PBFANKMMAOC_OFFSET UNITYSDK_OFFSET(0xBA855B0)
#define AAOLFLMHBEK_HEJEBANKABM_OFFSET UNITYSDK_OFFSET(0xBA852D0)
#define AAOLFLMHBEK_CCAHIFAKGNE_OFFSET UNITYSDK_OFFSET(0xBA85450)
#define AAOLFLMHBEK_JACIFDIHDLP_OFFSET UNITYSDK_OFFSET(0xBA85A90)
#define AAOLFLMHBEK_OMNDKBCPMAG_OFFSET UNITYSDK_OFFSET(0xBA85DC0)
#define AAOLFLMHBEK_KIPMNDOKBCG_OFFSET UNITYSDK_OFFSET(0xBA85F20)

namespace offsets {
struct AAOLFLMHBEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57395u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA847C0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBA847F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_PBFANKMMAOC = 0xBA855B0u;
    static constexpr ::std::uintptr_t kRva_HEJEBANKABM = 0xBA852D0u;
    static constexpr ::std::uintptr_t kRva_CCAHIFAKGNE = 0xBA85450u;
    static constexpr ::std::uintptr_t kRva_JACIFDIHDLP = 0xBA85A90u;
    static constexpr ::std::uintptr_t kRva_OMNDKBCPMAG = 0xBA85DC0u;
    static constexpr ::std::uintptr_t kRva_KIPMNDOKBCG = 0xBA85F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AAOLFLMHBEK_TypeDefinitionIndex = 57395u;
#pragma pack(push, 1)
class AAOLFLMHBEK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::HealHP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA847C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::HealHP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAOLFLMHBEK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::HealHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAOLFLMHBEK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBA847F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAOLFLMHBEK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAOLFLMHBEK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PBFANKMMAOC = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, ::CHMCAGBDPJH*, const ::MethodInfo*);
    struct Hook_PBFANKMMAOC { static constexpr ::std::uintptr_t rva = 0xBA855B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBFANKMMAOC"; using Fn = Fn_PBFANKMMAOC; };
    ::RPG::GameCore::FixPoint PBFANKMMAOC(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::FixPoint a2, ::CHMCAGBDPJH* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAOLFLMHBEK_PBFANKMMAOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, ::CHMCAGBDPJH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAOLFLMHBEK_PBFANKMMAOC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HEJEBANKABM = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::CLHNNJKABAO*, const ::MethodInfo*);
    struct Hook_HEJEBANKABM { static constexpr ::std::uintptr_t rva = 0xBA852D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEJEBANKABM"; using Fn = Fn_HEJEBANKABM; };
    ::System::Void HEJEBANKABM(::RPG::GameCore::TurnBasedAbilityComponent* a1, ::RPG::GameCore::TurnBasedAbilityComponent* a2, ::CLHNNJKABAO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAOLFLMHBEK_HEJEBANKABM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::CLHNNJKABAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAOLFLMHBEK_HEJEBANKABM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CCAHIFAKGNE = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::CLHNNJKABAO*, const ::MethodInfo*);
    struct Hook_CCAHIFAKGNE { static constexpr ::std::uintptr_t rva = 0xBA85450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCAHIFAKGNE"; using Fn = Fn_CCAHIFAKGNE; };
    ::System::Void CCAHIFAKGNE(::RPG::GameCore::TurnBasedAbilityComponent* a1, ::RPG::GameCore::TurnBasedAbilityComponent* a2, ::CLHNNJKABAO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAOLFLMHBEK_CCAHIFAKGNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::CLHNNJKABAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAOLFLMHBEK_CCAHIFAKGNE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JACIFDIHDLP = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::CLHNNJKABAO*, const ::MethodInfo*);
    struct Hook_JACIFDIHDLP { static constexpr ::std::uintptr_t rva = 0xBA85A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JACIFDIHDLP"; using Fn = Fn_JACIFDIHDLP; };
    ::System::Void JACIFDIHDLP(::RPG::GameCore::TurnBasedAbilityComponent* a1, ::RPG::GameCore::TurnBasedAbilityComponent* a2, ::CLHNNJKABAO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAOLFLMHBEK_JACIFDIHDLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::CLHNNJKABAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAOLFLMHBEK_JACIFDIHDLP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OMNDKBCPMAG = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::CLHNNJKABAO*, const ::MethodInfo*);
    struct Hook_OMNDKBCPMAG { static constexpr ::std::uintptr_t rva = 0xBA85DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMNDKBCPMAG"; using Fn = Fn_OMNDKBCPMAG; };
    ::System::Void OMNDKBCPMAG(::RPG::GameCore::TurnBasedAbilityComponent* a1, ::RPG::GameCore::TurnBasedAbilityComponent* a2, ::CLHNNJKABAO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAOLFLMHBEK_OMNDKBCPMAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::CLHNNJKABAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAOLFLMHBEK_OMNDKBCPMAG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KIPMNDOKBCG = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::TurnBasedModifierEvent, ::LPNPMKNMMOK*, const ::MethodInfo*);
    struct Hook_KIPMNDOKBCG { static constexpr ::std::uintptr_t rva = 0xBA85F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIPMNDOKBCG"; using Fn = Fn_KIPMNDOKBCG; };
    ::System::Void KIPMNDOKBCG(::RPG::GameCore::TurnBasedAbilityComponent* a1, ::RPG::GameCore::TurnBasedModifierEvent a2, ::LPNPMKNMMOK* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAOLFLMHBEK_KIPMNDOKBCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::TurnBasedModifierEvent, ::LPNPMKNMMOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAOLFLMHBEK_KIPMNDOKBCG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
