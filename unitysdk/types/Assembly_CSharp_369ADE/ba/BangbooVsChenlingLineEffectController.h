#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xE7E3FA0)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_ADD_DESTROYED_OFFSET UNITYSDK_OFFSET(0xE7E3340)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_REMOVE_DESTROYED_OFFSET UNITYSDK_OFFSET(0xE7E33C0)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_PLAY_OFFSET UNITYSDK_OFFSET(0xE7E3440)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE7E37E0)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE7E3AA0)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_KADJIDHNIEM_OFFSET UNITYSDK_OFFSET(0xE7E3660)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_IDHIFEDLFDN_OFFSET UNITYSDK_OFFSET(0xE7E3CB0)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_JBEHEILLOEG_OFFSET UNITYSDK_OFFSET(0xE7E3B10)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_OJGOPJJPCLO_OFFSET UNITYSDK_OFFSET(0xE7E3990)

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingLineEffectController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82809u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDKAGOHPOOC = 0x18u;
    static constexpr ::std::size_t kField_OPDLIEJHHIK = 0x20u;
    static constexpr ::std::size_t kField_NENAMPHDEBK = 0x28u;
    static constexpr ::std::size_t kField_JPFDDECMCJN = 0x30u;
    static constexpr ::std::size_t kField_DILHJHGOMPO = 0x38u;
    static constexpr ::std::size_t kField_KEKLLOKOINB = 0x40u;
    static constexpr ::std::size_t kField_JCKBGEBLODA = 0x48u;
    static constexpr ::std::size_t kField_NNIOCPHFNNG = 0x50u;
    static constexpr ::std::size_t kField_PEHHBBNAMEH = 0x58u;
    static constexpr ::std::size_t kField_IAONKJMEDKC = 0x5Cu;
    static constexpr ::std::size_t kField_AHHGKGLJOMO = 0x68u;
    static constexpr ::std::size_t kField_GBGMPMKPLFL = 0x70u;
    static constexpr ::std::size_t kField_MHPFOOBNIFG = 0x78u;
    static constexpr ::std::size_t kField_Destroyed = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7E3FA0u;
    static constexpr ::std::uintptr_t kRva_add_Destroyed = 0xE7E3340u;
    static constexpr ::std::uintptr_t kRva_remove_Destroyed = 0xE7E33C0u;
    static constexpr ::std::uintptr_t kRva_Play = 0xE7E3440u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE7E37E0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE7E3AA0u;
    static constexpr ::std::uintptr_t kRva_KADJIDHNIEM = 0xE7E3660u;
    static constexpr ::std::uintptr_t kRva_IDHIFEDLFDN = 0xE7E3CB0u;
    static constexpr ::std::uintptr_t kRva_JBEHEILLOEG = 0xE7E3B10u;
    static constexpr ::std::uintptr_t kRva_OJGOPJJPCLO = 0xE7E3990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingLineEffectController_TypeDefinitionIndex = 82809u;
#pragma pack(push, 1)
class BangbooVsChenlingLineEffectController : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass19_0 = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingLineEffectController__u_u_c_u_DisplayClass19_0;
    ::ENGCILFEIDN* KDKAGOHPOOC; // 0x18
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* OPDLIEJHHIK; // 0x20
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* NENAMPHDEBK; // 0x28
    ::System::String* JPFDDECMCJN; // 0x30
    ::System::String* DILHJHGOMPO; // 0x38
    ::UnityEngine::GameObject* KEKLLOKOINB; // 0x40
    ::Il2CppObject* JCKBGEBLODA; // 0x48
    ::System::String* NNIOCPHFNNG; // 0x50
    ::System::Single PEHHBBNAMEH; // 0x58
    ::UnityEngine::Vector3 IAONKJMEDKC; // 0x5C
    ::System::Single AHHGKGLJOMO; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::System::UInt64 GBGMPMKPLFL; // 0x70
    ::System::Boolean MHPFOOBNIFG; // 0x78
    ::std::uint8_t _pad_0x79[0x7];
    ::Il2CppObject* Destroyed; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7E3FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_Destroyed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_Destroyed { static constexpr ::std::uintptr_t rva = 0xE7E3340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_Destroyed"; using Fn = Fn_add_Destroyed; };
    ::System::Void add_Destroyed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_ADD_DESTROYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_ADD_DESTROYED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_Destroyed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_Destroyed { static constexpr ::std::uintptr_t rva = 0xE7E33C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_Destroyed"; using Fn = Fn_remove_Destroyed; };
    ::System::Void remove_Destroyed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_REMOVE_DESTROYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_REMOVE_DESTROYED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Play = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingLineEffectController* (*)(::ENGCILFEIDN*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView*, ::System::String*, ::System::String*, ::System::String*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xE7E3440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    static ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingLineEffectController* Play(::ENGCILFEIDN* a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* a2, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, ::System::Single a7, ::System::Single a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_PLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingLineEffectController* (*)(::ENGCILFEIDN*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView*, ::System::String*, ::System::String*, ::System::String*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_PLAY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE7E37E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE7E3AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KADJIDHNIEM = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KADJIDHNIEM { static constexpr ::std::uintptr_t rva = 0xE7E3660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KADJIDHNIEM"; using Fn = Fn_KADJIDHNIEM; };
    ::System::Void KADJIDHNIEM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_KADJIDHNIEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_KADJIDHNIEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IDHIFEDLFDN = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IDHIFEDLFDN { static constexpr ::std::uintptr_t rva = 0xE7E3CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDHIFEDLFDN"; using Fn = Fn_IDHIFEDLFDN; };
    ::System::Void IDHIFEDLFDN(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_IDHIFEDLFDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_IDHIFEDLFDN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JBEHEILLOEG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JBEHEILLOEG { static constexpr ::std::uintptr_t rva = 0xE7E3B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBEHEILLOEG"; using Fn = Fn_JBEHEILLOEG; };
    ::System::Void JBEHEILLOEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_JBEHEILLOEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_JBEHEILLOEG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJGOPJJPCLO = ::System::Boolean (*)(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView*, ::System::String*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_OJGOPJJPCLO { static constexpr ::std::uintptr_t rva = 0xE7E3990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJGOPJJPCLO"; using Fn = Fn_OJGOPJJPCLO; };
    static ::System::Boolean OJGOPJJPCLO(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* a1, ::System::String* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_OJGOPJJPCLO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView*, ::System::String*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_OJGOPJJPCLO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingLineEffectController) == 0x88, "BangbooVsChenlingLineEffectController size mismatch");
static_assert(offsetof(BangbooVsChenlingLineEffectController, KDKAGOHPOOC) == 0x18, "BangbooVsChenlingLineEffectController.KDKAGOHPOOC offset mismatch");
static_assert(offsetof(BangbooVsChenlingLineEffectController, OPDLIEJHHIK) == 0x20, "BangbooVsChenlingLineEffectController.OPDLIEJHHIK offset mismatch");
static_assert(offsetof(BangbooVsChenlingLineEffectController, NENAMPHDEBK) == 0x28, "BangbooVsChenlingLineEffectController.NENAMPHDEBK offset mismatch");
static_assert(offsetof(BangbooVsChenlingLineEffectController, JPFDDECMCJN) == 0x30, "BangbooVsChenlingLineEffectController.JPFDDECMCJN offset mismatch");
static_assert(offsetof(BangbooVsChenlingLineEffectController, DILHJHGOMPO) == 0x38, "BangbooVsChenlingLineEffectController.DILHJHGOMPO offset mismatch");
static_assert(offsetof(BangbooVsChenlingLineEffectController, KEKLLOKOINB) == 0x40, "BangbooVsChenlingLineEffectController.KEKLLOKOINB offset mismatch");
static_assert(offsetof(BangbooVsChenlingLineEffectController, JCKBGEBLODA) == 0x48, "BangbooVsChenlingLineEffectController.JCKBGEBLODA offset mismatch");
static_assert(offsetof(BangbooVsChenlingLineEffectController, NNIOCPHFNNG) == 0x50, "BangbooVsChenlingLineEffectController.NNIOCPHFNNG offset mismatch");
static_assert(offsetof(BangbooVsChenlingLineEffectController, PEHHBBNAMEH) == 0x58, "BangbooVsChenlingLineEffectController.PEHHBBNAMEH offset mismatch");
static_assert(offsetof(BangbooVsChenlingLineEffectController, IAONKJMEDKC) == 0x5C, "BangbooVsChenlingLineEffectController.IAONKJMEDKC offset mismatch");
static_assert(offsetof(BangbooVsChenlingLineEffectController, AHHGKGLJOMO) == 0x68, "BangbooVsChenlingLineEffectController.AHHGKGLJOMO offset mismatch");
static_assert(offsetof(BangbooVsChenlingLineEffectController, GBGMPMKPLFL) == 0x70, "BangbooVsChenlingLineEffectController.GBGMPMKPLFL offset mismatch");
static_assert(offsetof(BangbooVsChenlingLineEffectController, MHPFOOBNIFG) == 0x78, "BangbooVsChenlingLineEffectController.MHPFOOBNIFG offset mismatch");
static_assert(offsetof(BangbooVsChenlingLineEffectController, Destroyed) == 0x80, "BangbooVsChenlingLineEffectController.Destroyed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::BangbooVsChenling
