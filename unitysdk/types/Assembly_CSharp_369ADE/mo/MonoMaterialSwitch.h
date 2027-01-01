#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOMATERIALSWITCH_CTOR_OFFSET UNITYSDK_OFFSET(0xEC54C20)
#define RPG_CLIENT_MONOMATERIALSWITCH_START_OFFSET UNITYSDK_OFFSET(0xEC54840)
#define RPG_CLIENT_MONOMATERIALSWITCH_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC54950)
#define RPG_CLIENT_MONOMATERIALSWITCH_SWITCHMATERIAL_OFFSET UNITYSDK_OFFSET(0xEC549A0)
#define RPG_CLIENT_MONOMATERIALSWITCH_RECOVERMATERIAL_OFFSET UNITYSDK_OFFSET(0xEC54A80)
#define RPG_CLIENT_MONOMATERIALSWITCH_SETMATERIAL_OFFSET UNITYSDK_OFFSET(0xEC54A20)
#define RPG_CLIENT_MONOMATERIALSWITCH_UPDATEMATERIAL_OFFSET UNITYSDK_OFFSET(0xEC54890)
#define RPG_CLIENT_MONOMATERIALSWITCH_TRYCACHEUI_OFFSET UNITYSDK_OFFSET(0xEC54B10)

namespace RPG::Client {
namespace offsets {
struct MonoMaterialSwitch_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75883u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Image = 0x18u;
    static constexpr ::std::size_t kField_m_OriginMaterial = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentMaterialIndex = 0x28u;
    static constexpr ::std::size_t kField_m_IsDirty = 0x2Cu;
    static constexpr ::std::size_t kField_m_Materials = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC54C20u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEC54840u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC54950u;
    static constexpr ::std::uintptr_t kRva_SwitchMaterial = 0xEC549A0u;
    static constexpr ::std::uintptr_t kRva_RecoverMaterial = 0xEC54A80u;
    static constexpr ::std::uintptr_t kRva_m_SetMaterial = 0xEC54A20u;
    static constexpr ::std::uintptr_t kRva_m_UpdateMaterial = 0xEC54890u;
    static constexpr ::std::uintptr_t kRva_m_TryCacheUI = 0xEC54B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoMaterialSwitch_TypeDefinitionIndex = 75883u;
#pragma pack(push, 1)
class MonoMaterialSwitch : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::UI::Image* m_Image; // 0x18
    ::UnityEngine::Material* m_OriginMaterial; // 0x20
    ::System::Int32 m_CurrentMaterialIndex; // 0x28
    ::System::Boolean m_IsDirty; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::Il2CppList<::UnityEngine::Material*>* m_Materials; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC54C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMATERIALSWITCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMATERIALSWITCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEC54840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMATERIALSWITCH_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMATERIALSWITCH_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC54950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMATERIALSWITCH_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMATERIALSWITCH_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SwitchMaterial = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SwitchMaterial { static constexpr ::std::uintptr_t rva = 0xEC549A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchMaterial"; using Fn = Fn_SwitchMaterial; };
    ::System::Void SwitchMaterial(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMATERIALSWITCH_SWITCHMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMATERIALSWITCH_SWITCHMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecoverMaterial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecoverMaterial { static constexpr ::std::uintptr_t rva = 0xEC54A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecoverMaterial"; using Fn = Fn_RecoverMaterial; };
    ::System::Void RecoverMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMATERIALSWITCH_RECOVERMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMATERIALSWITCH_RECOVERMATERIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetMaterial = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_SetMaterial { static constexpr ::std::uintptr_t rva = 0xEC54A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetMaterial"; using Fn = Fn_m_SetMaterial; };
    ::System::Void m_SetMaterial(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMATERIALSWITCH_SETMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMATERIALSWITCH_SETMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateMaterial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateMaterial { static constexpr ::std::uintptr_t rva = 0xEC54890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateMaterial"; using Fn = Fn_m_UpdateMaterial; };
    ::System::Void m_UpdateMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMATERIALSWITCH_UPDATEMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMATERIALSWITCH_UPDATEMATERIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryCacheUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryCacheUI { static constexpr ::std::uintptr_t rva = 0xEC54B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryCacheUI"; using Fn = Fn_m_TryCacheUI; };
    ::System::Void m_TryCacheUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMATERIALSWITCH_TRYCACHEUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMATERIALSWITCH_TRYCACHEUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoMaterialSwitch) == 0x38, "MonoMaterialSwitch size mismatch");
static_assert(offsetof(MonoMaterialSwitch, m_Image) == 0x18, "MonoMaterialSwitch.m_Image offset mismatch");
static_assert(offsetof(MonoMaterialSwitch, m_OriginMaterial) == 0x20, "MonoMaterialSwitch.m_OriginMaterial offset mismatch");
static_assert(offsetof(MonoMaterialSwitch, m_CurrentMaterialIndex) == 0x28, "MonoMaterialSwitch.m_CurrentMaterialIndex offset mismatch");
static_assert(offsetof(MonoMaterialSwitch, m_IsDirty) == 0x2C, "MonoMaterialSwitch.m_IsDirty offset mismatch");
static_assert(offsetof(MonoMaterialSwitch, m_Materials) == 0x30, "MonoMaterialSwitch.m_Materials offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
