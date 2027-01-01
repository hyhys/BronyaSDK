#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RECOMMENDDISPLAYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF280B10)
#define RPG_CLIENT_RECOMMENDDISPLAYCONFIG_GET_UIPREFAB_OFFSET UNITYSDK_OFFSET(0xF280A90)
#define RPG_CLIENT_RECOMMENDDISPLAYCONFIG_SET_UIPREFAB_OFFSET UNITYSDK_OFFSET(0xF280AA0)
#define RPG_CLIENT_RECOMMENDDISPLAYCONFIG_GET_UI3DPREFAB_OFFSET UNITYSDK_OFFSET(0xF280AB0)
#define RPG_CLIENT_RECOMMENDDISPLAYCONFIG_SET_UI3DPREFAB_OFFSET UNITYSDK_OFFSET(0xF280AC0)
#define RPG_CLIENT_RECOMMENDDISPLAYCONFIG_GET_ENVIRONMENTPROFILEPATH_OFFSET UNITYSDK_OFFSET(0xF280AD0)
#define RPG_CLIENT_RECOMMENDDISPLAYCONFIG_SET_ENVIRONMENTPROFILEPATH_OFFSET UNITYSDK_OFFSET(0xF280AE0)
#define RPG_CLIENT_RECOMMENDDISPLAYCONFIG_GET_INTROID_OFFSET UNITYSDK_OFFSET(0xF280AF0)
#define RPG_CLIENT_RECOMMENDDISPLAYCONFIG_SET_INTROID_OFFSET UNITYSDK_OFFSET(0xF280B00)

namespace RPG::Client {
namespace offsets {
struct RecommendDisplayConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69940u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UI3DPrefab_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EnvironmentProfilePath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_UIPrefab_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IntroID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF280B10u;
    static constexpr ::std::uintptr_t kRva_get_UIPrefab = 0xF280A90u;
    static constexpr ::std::uintptr_t kRva_set_UIPrefab = 0xF280AA0u;
    static constexpr ::std::uintptr_t kRva_get_UI3DPrefab = 0xF280AB0u;
    static constexpr ::std::uintptr_t kRva_set_UI3DPrefab = 0xF280AC0u;
    static constexpr ::std::uintptr_t kRva_get_EnvironmentProfilePath = 0xF280AD0u;
    static constexpr ::std::uintptr_t kRva_set_EnvironmentProfilePath = 0xF280AE0u;
    static constexpr ::std::uintptr_t kRva_get_IntroID = 0xF280AF0u;
    static constexpr ::std::uintptr_t kRva_set_IntroID = 0xF280B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RecommendDisplayConfig_TypeDefinitionIndex = 69940u;
#pragma pack(push, 1)
class RecommendDisplayConfig : public ::Il2CppObject {
public:
    ::System::String* m_UI3DPrefab_k_u_BackingField; // 0x10
    ::System::String* m_EnvironmentProfilePath_k_u_BackingField; // 0x18
    ::System::String* m_UIPrefab_k_u_BackingField; // 0x20
    ::System::UInt32 m_IntroID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF280B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDDISPLAYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDDISPLAYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UIPrefab = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIPrefab { static constexpr ::std::uintptr_t rva = 0xF280A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIPrefab"; using Fn = Fn_get_UIPrefab; };
    ::System::String* get_UIPrefab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDDISPLAYCONFIG_GET_UIPREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDDISPLAYCONFIG_GET_UIPREFAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UIPrefab = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UIPrefab { static constexpr ::std::uintptr_t rva = 0xF280AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UIPrefab"; using Fn = Fn_set_UIPrefab; };
    ::System::Void set_UIPrefab(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDDISPLAYCONFIG_SET_UIPREFAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDDISPLAYCONFIG_SET_UIPREFAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UI3DPrefab = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UI3DPrefab { static constexpr ::std::uintptr_t rva = 0xF280AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UI3DPrefab"; using Fn = Fn_get_UI3DPrefab; };
    ::System::String* get_UI3DPrefab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDDISPLAYCONFIG_GET_UI3DPREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDDISPLAYCONFIG_GET_UI3DPREFAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UI3DPrefab = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UI3DPrefab { static constexpr ::std::uintptr_t rva = 0xF280AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UI3DPrefab"; using Fn = Fn_set_UI3DPrefab; };
    ::System::Void set_UI3DPrefab(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDDISPLAYCONFIG_SET_UI3DPREFAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDDISPLAYCONFIG_SET_UI3DPREFAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnvironmentProfilePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnvironmentProfilePath { static constexpr ::std::uintptr_t rva = 0xF280AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnvironmentProfilePath"; using Fn = Fn_get_EnvironmentProfilePath; };
    ::System::String* get_EnvironmentProfilePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDDISPLAYCONFIG_GET_ENVIRONMENTPROFILEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDDISPLAYCONFIG_GET_ENVIRONMENTPROFILEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnvironmentProfilePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_EnvironmentProfilePath { static constexpr ::std::uintptr_t rva = 0xF280AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnvironmentProfilePath"; using Fn = Fn_set_EnvironmentProfilePath; };
    ::System::Void set_EnvironmentProfilePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDDISPLAYCONFIG_SET_ENVIRONMENTPROFILEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDDISPLAYCONFIG_SET_ENVIRONMENTPROFILEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IntroID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntroID { static constexpr ::std::uintptr_t rva = 0xF280AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IntroID"; using Fn = Fn_get_IntroID; };
    ::System::UInt32 get_IntroID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDDISPLAYCONFIG_GET_INTROID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDDISPLAYCONFIG_GET_INTROID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IntroID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_IntroID { static constexpr ::std::uintptr_t rva = 0xF280B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IntroID"; using Fn = Fn_set_IntroID; };
    ::System::Void set_IntroID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDDISPLAYCONFIG_SET_INTROID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDDISPLAYCONFIG_SET_INTROID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RecommendDisplayConfig) == 0x30, "RecommendDisplayConfig size mismatch");
static_assert(offsetof(RecommendDisplayConfig, m_UI3DPrefab_k_u_BackingField) == 0x10, "RecommendDisplayConfig.m_UI3DPrefab_k_u_BackingField offset mismatch");
static_assert(offsetof(RecommendDisplayConfig, m_EnvironmentProfilePath_k_u_BackingField) == 0x18, "RecommendDisplayConfig.m_EnvironmentProfilePath_k_u_BackingField offset mismatch");
static_assert(offsetof(RecommendDisplayConfig, m_UIPrefab_k_u_BackingField) == 0x20, "RecommendDisplayConfig.m_UIPrefab_k_u_BackingField offset mismatch");
static_assert(offsetof(RecommendDisplayConfig, m_IntroID_k_u_BackingField) == 0x28, "RecommendDisplayConfig.m_IntroID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
