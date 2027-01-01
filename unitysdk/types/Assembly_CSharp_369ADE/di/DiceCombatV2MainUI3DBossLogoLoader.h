#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2MAINUI3DBOSSLOGOLOADER_CTOR_OFFSET UNITYSDK_OFFSET(0xDF0FDB0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2MAINUI3DBOSSLOGOLOADER_BIND_OFFSET UNITYSDK_OFFSET(0xDF0F7C0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2MAINUI3DBOSSLOGOLOADER_SHOWBOSSLOGIBYSTAGEID_OFFSET UNITYSDK_OFFSET(0xDF0F810)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2MAINUI3DBOSSLOGOLOADER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDF0FB80)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2MAINUI3DBOSSLOGOLOADER_GETTEXTUREPATHBYSTAGEID_OFFSET UNITYSDK_OFFSET(0xDF0FA10)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2MAINUI3DBOSSLOGOLOADER_GET_MATERIAL_OFFSET UNITYSDK_OFFSET(0xDF0FAC0)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2MainUI3DBossLogoLoader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79779u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LogoTransform = 0x10u;
    static constexpr ::std::size_t kField_m_Textures = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF0FDB0u;
    static constexpr ::std::uintptr_t kRva_Bind = 0xDF0F7C0u;
    static constexpr ::std::uintptr_t kRva_ShowBossLogiByStageID = 0xDF0F810u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDF0FB80u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_m_GetTexturePathByStageID = 0xDF0FA10u;
    static constexpr ::std::uintptr_t kRva_get_u_Material = 0xDF0FAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatV2MainUI3DBossLogoLoader_TypeDefinitionIndex = 79779u;
#pragma pack(push, 1)
class DiceCombatV2MainUI3DBossLogoLoader : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* m_LogoTransform; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::UnityEngine::Texture*>* m_Textures; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF0FDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2MAINUI3DBOSSLOGOLOADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2MAINUI3DBOSSLOGOLOADER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Bind = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Bind { static constexpr ::std::uintptr_t rva = 0xDF0F7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Bind"; using Fn = Fn_Bind; };
    ::System::Void Bind(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2MAINUI3DBOSSLOGOLOADER_BIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2MAINUI3DBOSSLOGOLOADER_BIND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowBossLogiByStageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ShowBossLogiByStageID { static constexpr ::std::uintptr_t rva = 0xDF0F810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBossLogiByStageID"; using Fn = Fn_ShowBossLogiByStageID; };
    ::System::Void ShowBossLogiByStageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2MAINUI3DBOSSLOGOLOADER_SHOWBOSSLOGIBYSTAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2MAINUI3DBOSSLOGOLOADER_SHOWBOSSLOGIBYSTAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDF0FB80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2MAINUI3DBOSSLOGOLOADER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2MAINUI3DBOSSLOGOLOADER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_GetTexturePathByStageID = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetTexturePathByStageID { static constexpr ::std::uintptr_t rva = 0xDF0FA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTexturePathByStageID"; using Fn = Fn_m_GetTexturePathByStageID; };
    ::System::String* m_GetTexturePathByStageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2MAINUI3DBOSSLOGOLOADER_GETTEXTUREPATHBYSTAGEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2MAINUI3DBOSSLOGOLOADER_GETTEXTUREPATHBYSTAGEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Material = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Material { static constexpr ::std::uintptr_t rva = 0xDF0FAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Material"; using Fn = Fn_get_u_Material; };
    ::UnityEngine::Material* get_u_Material(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2MAINUI3DBOSSLOGOLOADER_GET_MATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2MAINUI3DBOSSLOGOLOADER_GET_MATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatV2MainUI3DBossLogoLoader) == 0x20, "DiceCombatV2MainUI3DBossLogoLoader size mismatch");
static_assert(offsetof(DiceCombatV2MainUI3DBossLogoLoader, m_LogoTransform) == 0x10, "DiceCombatV2MainUI3DBossLogoLoader.m_LogoTransform offset mismatch");
static_assert(offsetof(DiceCombatV2MainUI3DBossLogoLoader, m_Textures) == 0x18, "DiceCombatV2MainUI3DBossLogoLoader.m_Textures offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
