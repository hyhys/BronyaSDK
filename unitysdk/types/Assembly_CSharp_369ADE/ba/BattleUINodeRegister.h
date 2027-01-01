#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_BATTLEUINODEREGISTER_CTOR_OFFSET UNITYSDK_OFFSET(0xDA6BB60)
#define RPG_CLIENT_BATTLEUINODEREGISTER_AWAKE_OFFSET UNITYSDK_OFFSET(0xDA6B450)
#define RPG_CLIENT_BATTLEUINODEREGISTER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDA6B5E0)
#define RPG_CLIENT_BATTLEUINODEREGISTER_SPAWNED_OFFSET UNITYSDK_OFFSET(0xDA6B840)
#define RPG_CLIENT_BATTLEUINODEREGISTER_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xDA6B890)
#define RPG_CLIENT_BATTLEUINODEREGISTER_JHCJALEIOLF_OFFSET UNITYSDK_OFFSET(0xDA6B530)
#define RPG_CLIENT_BATTLEUINODEREGISTER_KOHOGMCJHBH_OFFSET UNITYSDK_OFFSET(0xDA6B770)
#define RPG_CLIENT_BATTLEUINODEREGISTER_EDFDIAKEGIK_OFFSET UNITYSDK_OFFSET(0xDA6BB10)
#define RPG_CLIENT_BATTLEUINODEREGISTER_COKMMMGCKKE_OFFSET UNITYSDK_OFFSET(0xDA6B980)

namespace RPG::Client {
namespace offsets {
struct BattleUINodeRegister_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75591u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UniqueName = 0x18u;
    static constexpr ::std::size_t kField_ABCHNPDDFID = 0x20u;
    static constexpr ::std::size_t kField_KLGNFCMLLMO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA6BB60u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xDA6B450u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xDA6B5E0u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xDA6B840u;
    static constexpr int kSlot_Spawned = 4;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xDA6B890u;
    static constexpr int kSlot_Despawned = 5;
    static constexpr ::std::uintptr_t kRva_JHCJALEIOLF = 0xDA6B530u;
    static constexpr ::std::uintptr_t kRva_KOHOGMCJHBH = 0xDA6B770u;
    static constexpr ::std::uintptr_t kRva_EDFDIAKEGIK = 0xDA6BB10u;
    static constexpr ::std::uintptr_t kRva_COKMMMGCKKE = 0xDA6B980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleUINodeRegister_TypeDefinitionIndex = 75591u;
#pragma pack(push, 1)
class BattleUINodeRegister : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* UniqueName; // 0x18
    ::NBKFFFNJAJH* ABCHNPDDFID; // 0x20
    ::System::Boolean KLGNFCMLLMO; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA6BB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEUINODEREGISTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEUINODEREGISTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xDA6B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEUINODEREGISTER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEUINODEREGISTER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDA6B5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEUINODEREGISTER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEUINODEREGISTER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xDA6B840u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEUINODEREGISTER_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEUINODEREGISTER_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xDA6B890u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEUINODEREGISTER_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEUINODEREGISTER_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JHCJALEIOLF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JHCJALEIOLF { static constexpr ::std::uintptr_t rva = 0xDA6B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHCJALEIOLF"; using Fn = Fn_JHCJALEIOLF; };
    ::System::Void JHCJALEIOLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEUINODEREGISTER_JHCJALEIOLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEUINODEREGISTER_JHCJALEIOLF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KOHOGMCJHBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOHOGMCJHBH { static constexpr ::std::uintptr_t rva = 0xDA6B770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOHOGMCJHBH"; using Fn = Fn_KOHOGMCJHBH; };
    ::System::Void KOHOGMCJHBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEUINODEREGISTER_KOHOGMCJHBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEUINODEREGISTER_KOHOGMCJHBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EDFDIAKEGIK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EDFDIAKEGIK { static constexpr ::std::uintptr_t rva = 0xDA6BB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDFDIAKEGIK"; using Fn = Fn_EDFDIAKEGIK; };
    ::System::Void EDFDIAKEGIK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEUINODEREGISTER_EDFDIAKEGIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEUINODEREGISTER_EDFDIAKEGIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COKMMMGCKKE = ::NBKFFFNJAJH* (*)(void*, const ::MethodInfo*);
    struct Hook_COKMMMGCKKE { static constexpr ::std::uintptr_t rva = 0xDA6B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COKMMMGCKKE"; using Fn = Fn_COKMMMGCKKE; };
    ::NBKFFFNJAJH* COKMMMGCKKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEUINODEREGISTER_COKMMMGCKKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NBKFFFNJAJH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEUINODEREGISTER_COKMMMGCKKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleUINodeRegister) == 0x30, "BattleUINodeRegister size mismatch");
static_assert(offsetof(BattleUINodeRegister, UniqueName) == 0x18, "BattleUINodeRegister.UniqueName offset mismatch");
static_assert(offsetof(BattleUINodeRegister, ABCHNPDDFID) == 0x20, "BattleUINodeRegister.ABCHNPDDFID offset mismatch");
static_assert(offsetof(BattleUINodeRegister, KLGNFCMLLMO) == 0x28, "BattleUINodeRegister.KLGNFCMLLMO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
