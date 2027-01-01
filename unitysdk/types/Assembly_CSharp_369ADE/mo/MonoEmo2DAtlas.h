#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/em/Emo2DAtlasConfig.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOEMO2DATLAS_CTOR_OFFSET UNITYSDK_OFFSET(0xEC1C740)
#define RPG_CLIENT_MONOEMO2DATLAS_GET_ORIGINALCONFIG_OFFSET UNITYSDK_OFFSET(0xEC1C360)
#define RPG_CLIENT_MONOEMO2DATLAS_SET_ORIGINALCONFIG_OFFSET UNITYSDK_OFFSET(0xEC1C380)
#define RPG_CLIENT_MONOEMO2DATLAS_ONMATERIALRESET_OFFSET UNITYSDK_OFFSET(0xEC1C390)
#define RPG_CLIENT_MONOEMO2DATLAS_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC1C400)
#define RPG_CLIENT_MONOEMO2DATLAS_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC1C4D0)
#define RPG_CLIENT_MONOEMO2DATLAS_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEC1C5E0)
#define RPG_CLIENT_MONOEMO2DATLAS_ONLIGHTWEIGHTACTIVATE_OFFSET UNITYSDK_OFFSET(0xEC1C650)
#define RPG_CLIENT_MONOEMO2DATLAS_ONLIGHTWEIGHTDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xEC1C6D0)

namespace RPG::Client {
namespace offsets {
struct MonoEmo2DAtlas_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74329u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Config = 0x18u;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0x30u;
    static constexpr ::std::size_t kField_m_OriginalConfig_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC1C740u;
    static constexpr ::std::uintptr_t kRva_get_OriginalConfig = 0xEC1C360u;
    static constexpr ::std::uintptr_t kRva_set_OriginalConfig = 0xEC1C380u;
    static constexpr ::std::uintptr_t kRva_OnMaterialReset = 0xEC1C390u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC1C400u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC1C4D0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEC1C5E0u;
    static constexpr ::std::uintptr_t kRva_OnLightweightActivate = 0xEC1C650u;
    static constexpr ::std::uintptr_t kRva_OnLightweightDeactivate = 0xEC1C6D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEmo2DAtlas_TypeDefinitionIndex = 74329u;
#pragma pack(push, 1)
class MonoEmo2DAtlas : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::Emo2DAtlasConfig Config; // 0x18
    ::std::uint8_t _pad_0x2C[0x4];
    ::GMFPIGMFHPE* KADDKEGNCHE; // 0x30
    ::RPG::Client::Emo2DAtlasConfig m_OriginalConfig_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC1C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMO2DATLAS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMO2DATLAS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OriginalConfig = ::RPG::Client::Emo2DAtlasConfig (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginalConfig { static constexpr ::std::uintptr_t rva = 0xEC1C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginalConfig"; using Fn = Fn_get_OriginalConfig; };
    ::RPG::Client::Emo2DAtlasConfig get_OriginalConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMO2DATLAS_GET_ORIGINALCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Emo2DAtlasConfig (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMO2DATLAS_GET_ORIGINALCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OriginalConfig = ::System::Void (*)(void*, ::RPG::Client::Emo2DAtlasConfig, const ::MethodInfo*);
    struct Hook_set_OriginalConfig { static constexpr ::std::uintptr_t rva = 0xEC1C380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OriginalConfig"; using Fn = Fn_set_OriginalConfig; };
    ::System::Void set_OriginalConfig(::RPG::Client::Emo2DAtlasConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMO2DATLAS_SET_ORIGINALCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Emo2DAtlasConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMO2DATLAS_SET_ORIGINALCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnMaterialReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnMaterialReset { static constexpr ::std::uintptr_t rva = 0xEC1C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMaterialReset"; using Fn = Fn_OnMaterialReset; };
    ::System::Void OnMaterialReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMO2DATLAS_ONMATERIALRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMO2DATLAS_ONMATERIALRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC1C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMO2DATLAS_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMO2DATLAS_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC1C4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMO2DATLAS_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMO2DATLAS_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEC1C5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMO2DATLAS_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMO2DATLAS_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLightweightActivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLightweightActivate { static constexpr ::std::uintptr_t rva = 0xEC1C650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLightweightActivate"; using Fn = Fn_OnLightweightActivate; };
    ::System::Void OnLightweightActivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMO2DATLAS_ONLIGHTWEIGHTACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMO2DATLAS_ONLIGHTWEIGHTACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLightweightDeactivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLightweightDeactivate { static constexpr ::std::uintptr_t rva = 0xEC1C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLightweightDeactivate"; using Fn = Fn_OnLightweightDeactivate; };
    ::System::Void OnLightweightDeactivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMO2DATLAS_ONLIGHTWEIGHTDEACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMO2DATLAS_ONLIGHTWEIGHTDEACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEmo2DAtlas) == 0x50, "MonoEmo2DAtlas size mismatch");
static_assert(offsetof(MonoEmo2DAtlas, Config) == 0x18, "MonoEmo2DAtlas.Config offset mismatch");
static_assert(offsetof(MonoEmo2DAtlas, KADDKEGNCHE) == 0x30, "MonoEmo2DAtlas.KADDKEGNCHE offset mismatch");
static_assert(offsetof(MonoEmo2DAtlas, m_OriginalConfig_k_u_BackingField) == 0x38, "MonoEmo2DAtlas.m_OriginalConfig_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
