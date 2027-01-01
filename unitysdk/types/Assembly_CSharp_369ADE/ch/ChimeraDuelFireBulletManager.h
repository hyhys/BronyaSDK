#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF0B3200)
#define RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_START_OFFSET UNITYSDK_OFFSET(0xF0B1810)
#define RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF0B19F0)
#define RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xF0B18C0)
#define RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_UNINIT_OFFSET UNITYSDK_OFFSET(0xF0B1F80)
#define RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_TICK_OFFSET UNITYSDK_OFFSET(0xF0B2130)
#define RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_DBOGNAIDCEJ_OFFSET UNITYSDK_OFFSET(0xF0B2800)
#define RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_DBFGKFHGPAL_OFFSET UNITYSDK_OFFSET(0xF0B2840)
#define RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_FIREBULLET_OFFSET UNITYSDK_OFFSET(0xF0B2880)
#define RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_NGBGAMAOEFE_OFFSET UNITYSDK_OFFSET(0xF0B2B00)
#define RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_NIODHJHOPMO_OFFSET UNITYSDK_OFFSET(0xF0B2FC0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelFireBulletManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82939u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Mapping = 0x18u;
    static constexpr ::std::size_t kField_YCurveRate = 0x20u;
    static constexpr ::std::size_t kField_XCurveRate = 0x28u;
    static constexpr ::std::size_t kField_MEJAKEPALDP = 0x30u;
    static constexpr ::std::size_t kField_DCNEHLOAIJD = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0B3200u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF0B1810u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF0B19F0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF0B18C0u;
    static constexpr ::std::uintptr_t kRva_UnInit = 0xF0B1F80u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF0B2130u;
    static constexpr int kSlot_Tick = 4;
    static constexpr ::std::uintptr_t kRva_DBOGNAIDCEJ = 0xF0B2800u;
    static constexpr int kSlot_DBOGNAIDCEJ = 5;
    static constexpr ::std::uintptr_t kRva_DBFGKFHGPAL = 0xF0B2840u;
    static constexpr int kSlot_DBFGKFHGPAL = 6;
    static constexpr ::std::uintptr_t kRva_FireBullet = 0xF0B2880u;
    static constexpr ::std::uintptr_t kRva_NGBGAMAOEFE = 0xF0B2B00u;
    static constexpr ::std::uintptr_t kRva_NIODHJHOPMO = 0xF0B2FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelFireBulletManager_TypeDefinitionIndex = 82939u;
#pragma pack(push, 1)
class ChimeraDuelFireBulletManager : public ::UnityEngine::MonoBehaviour {
public:
    using HCNJKCKGECD = ::RPG::Client::Prop::ChimeraDuelFireBulletManager__HCNJKCKGECD;
    ::RPG::Client::AttachPointMapping* Mapping; // 0x18
    ::UnityEngine::AnimationCurve* YCurveRate; // 0x20
    ::UnityEngine::AnimationCurve* XCurveRate; // 0x28
    ::Il2CppList<::System::Action*>* MEJAKEPALDP; // 0x30
    ::Il2CppList<::Il2CppList<::RPG::Client::Prop::ChimeraDuelFireBulletManager__HCNJKCKGECD*>*>* DCNEHLOAIJD; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0B3200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF0B1810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF0B19F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF0B18C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnInit { static constexpr ::std::uintptr_t rva = 0xF0B1F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnInit"; using Fn = Fn_UnInit; };
    ::System::Void UnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_UNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF0B2130u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DBOGNAIDCEJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DBOGNAIDCEJ { static constexpr ::std::uintptr_t rva = 0xF0B2800u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DBOGNAIDCEJ"; using Fn = Fn_DBOGNAIDCEJ; };
    ::System::Void DBOGNAIDCEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_DBOGNAIDCEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_DBOGNAIDCEJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DBOGNAIDCEJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DBFGKFHGPAL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DBFGKFHGPAL { static constexpr ::std::uintptr_t rva = 0xF0B2840u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DBFGKFHGPAL"; using Fn = Fn_DBFGKFHGPAL; };
    ::System::Void DBFGKFHGPAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_DBFGKFHGPAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_DBFGKFHGPAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DBFGKFHGPAL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FireBullet = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Prop::DuelChimeraProxy*>*, ::RPG::GameCore::ChimeraDuelFireBulletNode*, ::System::Action*, const ::MethodInfo*);
    struct Hook_FireBullet { static constexpr ::std::uintptr_t rva = 0xF0B2880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireBullet"; using Fn = Fn_FireBullet; };
    ::System::Void FireBullet(::Il2CppList<::RPG::Client::Prop::DuelChimeraProxy*>* a1, ::RPG::GameCore::ChimeraDuelFireBulletNode* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_FIREBULLET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Prop::DuelChimeraProxy*>*, ::RPG::GameCore::ChimeraDuelFireBulletNode*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_FIREBULLET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NGBGAMAOEFE = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::GameCore::ChimeraDuelFireBulletNode*, ::Il2CppList<::RPG::Client::Prop::ChimeraDuelFireBulletManager__HCNJKCKGECD*>**, const ::MethodInfo*);
    struct Hook_NGBGAMAOEFE { static constexpr ::std::uintptr_t rva = 0xF0B2B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGBGAMAOEFE"; using Fn = Fn_NGBGAMAOEFE; };
    ::System::Void NGBGAMAOEFE(::UnityEngine::GameObject* a1, ::RPG::GameCore::ChimeraDuelFireBulletNode* a2, ::Il2CppList<::RPG::Client::Prop::ChimeraDuelFireBulletManager__HCNJKCKGECD*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_NGBGAMAOEFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::GameCore::ChimeraDuelFireBulletNode*, ::Il2CppList<::RPG::Client::Prop::ChimeraDuelFireBulletManager__HCNJKCKGECD*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_NGBGAMAOEFE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NIODHJHOPMO = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NIODHJHOPMO { static constexpr ::std::uintptr_t rva = 0xF0B2FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIODHJHOPMO"; using Fn = Fn_NIODHJHOPMO; };
    ::System::Void NIODHJHOPMO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_NIODHJHOPMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELFIREBULLETMANAGER_NIODHJHOPMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelFireBulletManager) == 0x40, "ChimeraDuelFireBulletManager size mismatch");
static_assert(offsetof(ChimeraDuelFireBulletManager, Mapping) == 0x18, "ChimeraDuelFireBulletManager.Mapping offset mismatch");
static_assert(offsetof(ChimeraDuelFireBulletManager, YCurveRate) == 0x20, "ChimeraDuelFireBulletManager.YCurveRate offset mismatch");
static_assert(offsetof(ChimeraDuelFireBulletManager, XCurveRate) == 0x28, "ChimeraDuelFireBulletManager.XCurveRate offset mismatch");
static_assert(offsetof(ChimeraDuelFireBulletManager, MEJAKEPALDP) == 0x30, "ChimeraDuelFireBulletManager.MEJAKEPALDP offset mismatch");
static_assert(offsetof(ChimeraDuelFireBulletManager, DCNEHLOAIJD) == 0x38, "ChimeraDuelFireBulletManager.DCNEHLOAIJD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
