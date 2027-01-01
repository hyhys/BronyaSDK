#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHIMERAFIREBULLETMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xDDE9670)
#define RPG_CLIENT_CHIMERAFIREBULLETMANAGER_START_OFFSET UNITYSDK_OFFSET(0xDDE83C0)
#define RPG_CLIENT_CHIMERAFIREBULLETMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0xDDE8460)
#define RPG_CLIENT_CHIMERAFIREBULLETMANAGER_FIREBULLET_OFFSET UNITYSDK_OFFSET(0xDDE8C40)
#define RPG_CLIENT_CHIMERAFIREBULLETMANAGER_NGBGAMAOEFE_OFFSET UNITYSDK_OFFSET(0xDDE8DE0)
#define RPG_CLIENT_CHIMERAFIREBULLETMANAGER_NIODHJHOPMO_OFFSET UNITYSDK_OFFSET(0xDDE9440)
#define RPG_CLIENT_CHIMERAFIREBULLETMANAGER_FIREBULLETIMPL_B_3_0_OFFSET UNITYSDK_OFFSET(0xDDE9700)

namespace RPG::Client {
namespace offsets {
struct ChimeraFireBulletManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71801u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Mapping = 0x18u;
    static constexpr ::std::size_t kField_YCurveRate = 0x20u;
    static constexpr ::std::size_t kField_XCurveRate = 0x28u;
    static constexpr ::std::size_t kField_BJLJAHMLKIO = 0x30u;
    static constexpr ::std::size_t kField_DCNEHLOAIJD = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDE9670u;
    static constexpr ::std::uintptr_t kRva_Start = 0xDDE83C0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xDDE8460u;
    static constexpr ::std::uintptr_t kRva_FireBullet = 0xDDE8C40u;
    static constexpr ::std::uintptr_t kRva_NGBGAMAOEFE = 0xDDE8DE0u;
    static constexpr ::std::uintptr_t kRva_NIODHJHOPMO = 0xDDE9440u;
    static constexpr ::std::uintptr_t kRva_u_u_FireBulletImpl_b_u_3_0 = 0xDDE9700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraFireBulletManager_TypeDefinitionIndex = 71801u;
#pragma pack(push, 1)
class ChimeraFireBulletManager : public ::UnityEngine::MonoBehaviour {
public:
    using PJMLPKPCHGO = ::RPG::Client::ChimeraFireBulletManager__PJMLPKPCHGO;
    ::RPG::Client::AttachPointMapping* Mapping; // 0x18
    ::UnityEngine::AnimationCurve* YCurveRate; // 0x20
    ::UnityEngine::AnimationCurve* XCurveRate; // 0x28
    ::System::Action* BJLJAHMLKIO; // 0x30
    ::Il2CppList<::RPG::Client::ChimeraFireBulletManager__PJMLPKPCHGO*>* DCNEHLOAIJD; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDE9670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAFIREBULLETMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAFIREBULLETMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xDDE83C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAFIREBULLETMANAGER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAFIREBULLETMANAGER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xDDE8460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAFIREBULLETMANAGER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAFIREBULLETMANAGER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FireBullet = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::GameObject*>*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::RPG::GameCore::ChimeraWorkFireBullet*, ::System::Action*, const ::MethodInfo*);
    struct Hook_FireBullet { static constexpr ::std::uintptr_t rva = 0xDDE8C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireBullet"; using Fn = Fn_FireBullet; };
    ::System::Void FireBullet(::Il2CppList<::UnityEngine::GameObject*>* a1, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* a2, ::RPG::GameCore::ChimeraWorkFireBullet* a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAFIREBULLETMANAGER_FIREBULLET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::GameObject*>*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::RPG::GameCore::ChimeraWorkFireBullet*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAFIREBULLETMANAGER_FIREBULLET_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NGBGAMAOEFE = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::RPG::GameCore::ChimeraWorkFireBullet*, const ::MethodInfo*);
    struct Hook_NGBGAMAOEFE { static constexpr ::std::uintptr_t rva = 0xDDE8DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGBGAMAOEFE"; using Fn = Fn_NGBGAMAOEFE; };
    ::System::Void NGBGAMAOEFE(::UnityEngine::GameObject* a1, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* a2, ::RPG::GameCore::ChimeraWorkFireBullet* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAFIREBULLETMANAGER_NGBGAMAOEFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::RPG::GameCore::ChimeraWorkFireBullet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAFIREBULLETMANAGER_NGBGAMAOEFE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NIODHJHOPMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NIODHJHOPMO { static constexpr ::std::uintptr_t rva = 0xDDE9440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIODHJHOPMO"; using Fn = Fn_NIODHJHOPMO; };
    ::System::Void NIODHJHOPMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAFIREBULLETMANAGER_NIODHJHOPMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAFIREBULLETMANAGER_NIODHJHOPMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_FireBulletImpl_b_u_3_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_FireBulletImpl_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xDDE9700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FireBulletImpl>b__3_0"; using Fn = Fn_u_u_FireBulletImpl_b_u_3_0; };
    ::System::Void u_u_FireBulletImpl_b_u_3_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAFIREBULLETMANAGER_FIREBULLETIMPL_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAFIREBULLETMANAGER_FIREBULLETIMPL_B_3_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraFireBulletManager) == 0x40, "ChimeraFireBulletManager size mismatch");
static_assert(offsetof(ChimeraFireBulletManager, Mapping) == 0x18, "ChimeraFireBulletManager.Mapping offset mismatch");
static_assert(offsetof(ChimeraFireBulletManager, YCurveRate) == 0x20, "ChimeraFireBulletManager.YCurveRate offset mismatch");
static_assert(offsetof(ChimeraFireBulletManager, XCurveRate) == 0x28, "ChimeraFireBulletManager.XCurveRate offset mismatch");
static_assert(offsetof(ChimeraFireBulletManager, BJLJAHMLKIO) == 0x30, "ChimeraFireBulletManager.BJLJAHMLKIO offset mismatch");
static_assert(offsetof(ChimeraFireBulletManager, DCNEHLOAIJD) == 0x38, "ChimeraFireBulletManager.DCNEHLOAIJD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
