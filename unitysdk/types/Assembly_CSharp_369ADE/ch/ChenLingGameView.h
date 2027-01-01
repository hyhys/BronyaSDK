#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseMonoGenericView.h"

#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE7FB630)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEVIEW_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xE7FE160)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEVIEW_RELEASE_OFFSET UNITYSDK_OFFSET(0xE7FE360)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEVIEW_GETENTITY_OFFSET UNITYSDK_OFFSET(0xE7FE830)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEVIEW_LITTLEGAMETICK_OFFSET UNITYSDK_OFFSET(0xE7FE870)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEVIEW_KPEHFNEGBHM_OFFSET UNITYSDK_OFFSET(0xE7FE8D0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEVIEW_AHBPJFGGFOH_OFFSET UNITYSDK_OFFSET(0xE7FE930)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEVIEW_KEOEOPBIENN_OFFSET UNITYSDK_OFFSET(0xE7FE970)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEVIEW_LGKADOAPOFB_OFFSET UNITYSDK_OFFSET(0xE7FE9B0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEVIEW_REGISTEREFFECTLIFETIME_OFFSET UNITYSDK_OFFSET(0xE7FE9F0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEVIEW_RELEASEEFFECTBYLIFETIME_OFFSET UNITYSDK_OFFSET(0xE7FE530)

namespace RPG::Client::LittleGame::ChenLing {
namespace offsets {
struct ChenLingGameView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82288u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x28u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x30u;
    static constexpr ::std::size_t kField_CIKFDFFCBDF = 0x38u;
    static constexpr ::std::size_t kField_KJPBMOAFFLO = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7FB630u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xE7FE160u;
    static constexpr int kSlot_Initialize = 14;
    static constexpr ::std::uintptr_t kRva_Release = 0xE7FE360u;
    static constexpr int kSlot_Release = 15;
    static constexpr ::std::uintptr_t kRva_GetEntity = 0xE7FE830u;
    static constexpr int kSlot_GetEntity = 16;
    static constexpr ::std::uintptr_t kRva_LittleGameTick = 0xE7FE870u;
    static constexpr ::std::uintptr_t kRva_KPEHFNEGBHM = 0xE7FE8D0u;
    static constexpr int kSlot_KPEHFNEGBHM = 26;
    static constexpr ::std::uintptr_t kRva_AHBPJFGGFOH = 0xE7FE930u;
    static constexpr int kSlot_AHBPJFGGFOH = 27;
    static constexpr ::std::uintptr_t kRva_KEOEOPBIENN = 0xE7FE970u;
    static constexpr int kSlot_KEOEOPBIENN = 28;
    static constexpr ::std::uintptr_t kRva_LGKADOAPOFB = 0xE7FE9B0u;
    static constexpr int kSlot_LGKADOAPOFB = 29;
    static constexpr ::std::uintptr_t kRva_RegisterEffectLifeTime = 0xE7FE9F0u;
    static constexpr ::std::uintptr_t kRva_ReleaseEffectByLifeTime = 0xE7FE530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingGameView_TypeDefinitionIndex = 82288u;
#pragma pack(push, 1)
class ChenLingGameView : public ::RPG::Client::LittleGame::BaseMonoGenericView {
public:
    ::OMNJCDDMLHI* EEFMDEHLLFI; // 0x20
    ::LMFOOOLDECA* PDENFEFCAGN; // 0x28
    ::ALMFLCJCHKP* KAKEIDJDNHJ; // 0x30
    ::Il2CppObject* CIKFDFFCBDF; // 0x38
    ::Il2CppDictionary<::RPG::GameCore::ChenLingBattleEffectLifeTimeType, ::Il2CppObject*>* KJPBMOAFFLO; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7FB630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::Entitas::IContext*, ::EMJIDLCDFMI*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xE7FE160u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::Entitas::IContext* a1, ::EMJIDLCDFMI* a2, ::Entitas::IEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEVIEW_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, ::EMJIDLCDFMI*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEVIEW_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize(::Entitas::IContext* a1, ::EMJIDLCDFMI* a2, ::Entitas::IEntity* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3);
    }
    using Fn_Release = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0xE7FE360u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEVIEW_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEVIEW_RELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Release(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_GetEntity = ::Entitas::IEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEntity { static constexpr ::std::uintptr_t rva = 0xE7FE830u; static constexpr int slot = 16; static constexpr ::std::string_view name = "GetEntity"; using Fn = Fn_GetEntity; };
    ::Entitas::IEntity* GetEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEVIEW_GETENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::IEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEVIEW_GETENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Entitas::IEntity* CallVirtual_GetEntity() {
        return ::unitysdk::invoke_virtual<::Entitas::IEntity*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_LittleGameTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LittleGameTick { static constexpr ::std::uintptr_t rva = 0xE7FE870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LittleGameTick"; using Fn = Fn_LittleGameTick; };
    ::System::Void LittleGameTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEVIEW_LITTLEGAMETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEVIEW_LITTLEGAMETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPEHFNEGBHM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KPEHFNEGBHM { static constexpr ::std::uintptr_t rva = 0xE7FE8D0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "KPEHFNEGBHM"; using Fn = Fn_KPEHFNEGBHM; };
    ::System::Void KPEHFNEGBHM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEVIEW_KPEHFNEGBHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEVIEW_KPEHFNEGBHM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPEHFNEGBHM(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_AHBPJFGGFOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHBPJFGGFOH { static constexpr ::std::uintptr_t rva = 0xE7FE930u; static constexpr int slot = 27; static constexpr ::std::string_view name = "AHBPJFGGFOH"; using Fn = Fn_AHBPJFGGFOH; };
    ::System::Void AHBPJFGGFOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEVIEW_AHBPJFGGFOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEVIEW_AHBPJFGGFOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AHBPJFGGFOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_KEOEOPBIENN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KEOEOPBIENN { static constexpr ::std::uintptr_t rva = 0xE7FE970u; static constexpr int slot = 28; static constexpr ::std::string_view name = "KEOEOPBIENN"; using Fn = Fn_KEOEOPBIENN; };
    ::System::Void KEOEOPBIENN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEVIEW_KEOEOPBIENN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEVIEW_KEOEOPBIENN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KEOEOPBIENN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_LGKADOAPOFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGKADOAPOFB { static constexpr ::std::uintptr_t rva = 0xE7FE9B0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "LGKADOAPOFB"; using Fn = Fn_LGKADOAPOFB; };
    ::System::Void LGKADOAPOFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEVIEW_LGKADOAPOFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEVIEW_LGKADOAPOFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LGKADOAPOFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_RegisterEffectLifeTime = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingBattleEffectLifeTimeType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RegisterEffectLifeTime { static constexpr ::std::uintptr_t rva = 0xE7FE9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterEffectLifeTime"; using Fn = Fn_RegisterEffectLifeTime; };
    ::System::Void RegisterEffectLifeTime(::RPG::GameCore::ChenLingBattleEffectLifeTimeType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEVIEW_REGISTEREFFECTLIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingBattleEffectLifeTimeType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEVIEW_REGISTEREFFECTLIFETIME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReleaseEffectByLifeTime = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingBattleEffectLifeTimeType, const ::MethodInfo*);
    struct Hook_ReleaseEffectByLifeTime { static constexpr ::std::uintptr_t rva = 0xE7FE530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseEffectByLifeTime"; using Fn = Fn_ReleaseEffectByLifeTime; };
    ::System::Void ReleaseEffectByLifeTime(::RPG::GameCore::ChenLingBattleEffectLifeTimeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEVIEW_RELEASEEFFECTBYLIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingBattleEffectLifeTimeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGGAMEVIEW_RELEASEEFFECTBYLIFETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingGameView) == 0x48, "ChenLingGameView size mismatch");
static_assert(offsetof(ChenLingGameView, EEFMDEHLLFI) == 0x20, "ChenLingGameView.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(ChenLingGameView, PDENFEFCAGN) == 0x28, "ChenLingGameView.PDENFEFCAGN offset mismatch");
static_assert(offsetof(ChenLingGameView, KAKEIDJDNHJ) == 0x30, "ChenLingGameView.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(ChenLingGameView, CIKFDFFCBDF) == 0x38, "ChenLingGameView.CIKFDFFCBDF offset mismatch");
static_assert(offsetof(ChenLingGameView, KJPBMOAFFLO) == 0x40, "ChenLingGameView.KJPBMOAFFLO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ChenLing
