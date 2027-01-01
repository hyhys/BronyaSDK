#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOEFFECTDIGITALALBUMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEBAC050)
#define RPG_CLIENT_MONOEFFECTDIGITALALBUMCONTROL_START_OFFSET UNITYSDK_OFFSET(0xEBAB040)
#define RPG_CLIENT_MONOEFFECTDIGITALALBUMCONTROL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEBAB1D0)
#define RPG_CLIENT_MONOEFFECTDIGITALALBUMCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEBAB260)
#define RPG_CLIENT_MONOEFFECTDIGITALALBUMCONTROL_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xEBAB340)
#define RPG_CLIENT_MONOEFFECTDIGITALALBUMCONTROL_EIPDBAKPAHD_OFFSET UNITYSDK_OFFSET(0xEBAB950)
#define RPG_CLIENT_MONOEFFECTDIGITALALBUMCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xEBABA80)
#define RPG_CLIENT_MONOEFFECTDIGITALALBUMCONTROL_HPDHPKDDGFM_OFFSET UNITYSDK_OFFSET(0xEBABC80)
#define RPG_CLIENT_MONOEFFECTDIGITALALBUMCONTROL_MDIOJFEILML_OFFSET UNITYSDK_OFFSET(0xEBABCD0)
#define RPG_CLIENT_MONOEFFECTDIGITALALBUMCONTROL_HJCJOGIPAPP_OFFSET UNITYSDK_OFFSET(0xEBAB2B0)
#define RPG_CLIENT_MONOEFFECTDIGITALALBUMCONTROL_JKAAMIMGIAG_OFFSET UNITYSDK_OFFSET(0xEBAB390)

namespace RPG::Client {
namespace offsets {
struct MonoEffectDigitalAlbumControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73927u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_switchSpeed = 0x18u;
    static constexpr ::std::size_t kField_swithProgress = 0x20u;
    static constexpr ::std::size_t kField_AlbumTexture2Ds = 0x28u;
    static constexpr ::std::size_t kField_albumRenderer1 = 0x30u;
    static constexpr ::std::size_t kField_albumRenderer2 = 0x38u;
    static constexpr ::std::size_t kField_albumRenderer3 = 0x40u;
    static constexpr ::std::size_t kField_ECCIODMKMGN = 0x48u;
    static constexpr ::std::size_t kField_LNDMEKDIOCP = 0x50u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x58u;
    static constexpr ::std::size_t kField_LKBKDNAMNEG = 0x64u;
    static constexpr ::std::size_t kField_m_IsInit = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBAC050u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEBAB040u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEBAB1D0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEBAB260u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0xEBAB340u;
    static constexpr ::std::uintptr_t kRva_EIPDBAKPAHD = 0xEBAB950u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEBABA80u;
    static constexpr ::std::uintptr_t kRva_HPDHPKDDGFM = 0xEBABC80u;
    static constexpr ::std::uintptr_t kRva_MDIOJFEILML = 0xEBABCD0u;
    static constexpr ::std::uintptr_t kRva_HJCJOGIPAPP = 0xEBAB2B0u;
    static constexpr ::std::uintptr_t kRva_JKAAMIMGIAG = 0xEBAB390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectDigitalAlbumControl_TypeDefinitionIndex = 73927u;
#pragma pack(push, 1)
class MonoEffectDigitalAlbumControl : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single switchSpeed; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::AnimationCurve* swithProgress; // 0x20
    ::Il2CppArray<::UnityEngine::Texture2D*>* AlbumTexture2Ds; // 0x28
    ::UnityEngine::Renderer* albumRenderer1; // 0x30
    ::UnityEngine::Renderer* albumRenderer2; // 0x38
    ::UnityEngine::Renderer* albumRenderer3; // 0x40
    ::UnityEngine::MaterialPropertyBlock* ECCIODMKMGN; // 0x48
    ::UnityEngine::Vector2 LNDMEKDIOCP; // 0x50
    ::UnityEngine::Vector3 PGMIOKKLHIE; // 0x58
    ::UnityEngine::Vector3 LKBKDNAMNEG; // 0x64
    ::System::Boolean m_IsInit; // 0x70
    ::std::uint8_t _tail_pad_0x71[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBAC050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTDIGITALALBUMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTDIGITALALBUMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEBAB040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTDIGITALALBUMCONTROL_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTDIGITALALBUMCONTROL_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEBAB1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTDIGITALALBUMCONTROL_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTDIGITALALBUMCONTROL_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEBAB260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTDIGITALALBUMCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTDIGITALALBUMCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0xEBAB340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTDIGITALALBUMCONTROL_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTDIGITALALBUMCONTROL_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EIPDBAKPAHD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EIPDBAKPAHD { static constexpr ::std::uintptr_t rva = 0xEBAB950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIPDBAKPAHD"; using Fn = Fn_EIPDBAKPAHD; };
    ::System::Void EIPDBAKPAHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTDIGITALALBUMCONTROL_EIPDBAKPAHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTDIGITALALBUMCONTROL_EIPDBAKPAHD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEBABA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTDIGITALALBUMCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTDIGITALALBUMCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPDHPKDDGFM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HPDHPKDDGFM { static constexpr ::std::uintptr_t rva = 0xEBABC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPDHPKDDGFM"; using Fn = Fn_HPDHPKDDGFM; };
    ::System::Void HPDHPKDDGFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTDIGITALALBUMCONTROL_HPDHPKDDGFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTDIGITALALBUMCONTROL_HPDHPKDDGFM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MDIOJFEILML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MDIOJFEILML { static constexpr ::std::uintptr_t rva = 0xEBABCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDIOJFEILML"; using Fn = Fn_MDIOJFEILML; };
    ::System::Void MDIOJFEILML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTDIGITALALBUMCONTROL_MDIOJFEILML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTDIGITALALBUMCONTROL_MDIOJFEILML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJCJOGIPAPP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HJCJOGIPAPP { static constexpr ::std::uintptr_t rva = 0xEBAB2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJCJOGIPAPP"; using Fn = Fn_HJCJOGIPAPP; };
    ::System::Void HJCJOGIPAPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTDIGITALALBUMCONTROL_HJCJOGIPAPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTDIGITALALBUMCONTROL_HJCJOGIPAPP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JKAAMIMGIAG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKAAMIMGIAG { static constexpr ::std::uintptr_t rva = 0xEBAB390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKAAMIMGIAG"; using Fn = Fn_JKAAMIMGIAG; };
    ::System::Void JKAAMIMGIAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTDIGITALALBUMCONTROL_JKAAMIMGIAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTDIGITALALBUMCONTROL_JKAAMIMGIAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectDigitalAlbumControl) == 0x78, "MonoEffectDigitalAlbumControl size mismatch");
static_assert(offsetof(MonoEffectDigitalAlbumControl, switchSpeed) == 0x18, "MonoEffectDigitalAlbumControl.switchSpeed offset mismatch");
static_assert(offsetof(MonoEffectDigitalAlbumControl, swithProgress) == 0x20, "MonoEffectDigitalAlbumControl.swithProgress offset mismatch");
static_assert(offsetof(MonoEffectDigitalAlbumControl, AlbumTexture2Ds) == 0x28, "MonoEffectDigitalAlbumControl.AlbumTexture2Ds offset mismatch");
static_assert(offsetof(MonoEffectDigitalAlbumControl, albumRenderer1) == 0x30, "MonoEffectDigitalAlbumControl.albumRenderer1 offset mismatch");
static_assert(offsetof(MonoEffectDigitalAlbumControl, albumRenderer2) == 0x38, "MonoEffectDigitalAlbumControl.albumRenderer2 offset mismatch");
static_assert(offsetof(MonoEffectDigitalAlbumControl, albumRenderer3) == 0x40, "MonoEffectDigitalAlbumControl.albumRenderer3 offset mismatch");
static_assert(offsetof(MonoEffectDigitalAlbumControl, ECCIODMKMGN) == 0x48, "MonoEffectDigitalAlbumControl.ECCIODMKMGN offset mismatch");
static_assert(offsetof(MonoEffectDigitalAlbumControl, LNDMEKDIOCP) == 0x50, "MonoEffectDigitalAlbumControl.LNDMEKDIOCP offset mismatch");
static_assert(offsetof(MonoEffectDigitalAlbumControl, PGMIOKKLHIE) == 0x58, "MonoEffectDigitalAlbumControl.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(MonoEffectDigitalAlbumControl, LKBKDNAMNEG) == 0x64, "MonoEffectDigitalAlbumControl.LKBKDNAMNEG offset mismatch");
static_assert(offsetof(MonoEffectDigitalAlbumControl, m_IsInit) == 0x70, "MonoEffectDigitalAlbumControl.m_IsInit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
