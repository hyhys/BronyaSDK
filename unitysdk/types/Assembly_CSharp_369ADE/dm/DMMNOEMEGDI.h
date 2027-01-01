#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMMNOEMEGDI_CTOR_OFFSET UNITYSDK_OFFSET(0x11CCA6F0)
#define DMMNOEMEGDI_GET_UPGRADEAVATARSERVICE_OFFSET UNITYSDK_OFFSET(0x11CCA3B0)
#define DMMNOEMEGDI_SET_UPGRADEAVATARSERVICE_OFFSET UNITYSDK_OFFSET(0x11CCA3C0)
#define DMMNOEMEGDI_CONVERTTOUPGRADE_OFFSET UNITYSDK_OFFSET(0x11CCA3D0)
#define DMMNOEMEGDI_CONVERTTOORIGIN_OFFSET UNITYSDK_OFFSET(0x11CCA470)
#define DMMNOEMEGDI_CHECKPARTISNEEDUPGRADE_OFFSET UNITYSDK_OFFSET(0x11CCA520)
#define DMMNOEMEGDI_CHECKTRACENODEISUPGRADED_OFFSET UNITYSDK_OFFSET(0x11CCA5A0)

namespace offsets {
struct DMMNOEMEGDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65485u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UpgradeAvatarService_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11CCA6F0u;
    static constexpr ::std::uintptr_t kRva_get_UpgradeAvatarService = 0x11CCA3B0u;
    static constexpr ::std::uintptr_t kRva_set_UpgradeAvatarService = 0x11CCA3C0u;
    static constexpr ::std::uintptr_t kRva_ConvertToUpgrade = 0x11CCA3D0u;
    static constexpr int kSlot_ConvertToUpgrade = 4;
    static constexpr ::std::uintptr_t kRva_ConvertToOrigin = 0x11CCA470u;
    static constexpr int kSlot_ConvertToOrigin = 5;
    static constexpr ::std::uintptr_t kRva_CheckPartIsNeedUpgrade = 0x11CCA520u;
    static constexpr int kSlot_CheckPartIsNeedUpgrade = 6;
    static constexpr ::std::uintptr_t kRva_CheckTraceNodeIsUpgraded = 0x11CCA5A0u;
    static constexpr int kSlot_CheckTraceNodeIsUpgraded = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMMNOEMEGDI_TypeDefinitionIndex = 65485u;
#pragma pack(push, 1)
class DMMNOEMEGDI : public ::Il2CppObject {
public:
    ::CGMDGPBKKFD* m_UpgradeAvatarService_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11CCA6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMMNOEMEGDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMMNOEMEGDI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UpgradeAvatarService = ::CGMDGPBKKFD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpgradeAvatarService { static constexpr ::std::uintptr_t rva = 0x11CCA3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpgradeAvatarService"; using Fn = Fn_get_UpgradeAvatarService; };
    ::CGMDGPBKKFD* get_UpgradeAvatarService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMMNOEMEGDI_GET_UPGRADEAVATARSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CGMDGPBKKFD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMMNOEMEGDI_GET_UPGRADEAVATARSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UpgradeAvatarService = ::System::Void (*)(void*, ::CGMDGPBKKFD*, const ::MethodInfo*);
    struct Hook_set_UpgradeAvatarService { static constexpr ::std::uintptr_t rva = 0x11CCA3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UpgradeAvatarService"; using Fn = Fn_set_UpgradeAvatarService; };
    ::System::Void set_UpgradeAvatarService(::CGMDGPBKKFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMMNOEMEGDI_SET_UPGRADEAVATARSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CGMDGPBKKFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMMNOEMEGDI_SET_UPGRADEAVATARSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConvertToUpgrade = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_ConvertToUpgrade { static constexpr ::std::uintptr_t rva = 0x11CCA3D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ConvertToUpgrade"; using Fn = Fn_ConvertToUpgrade; };
    ::RPG::AvatarSystem::IAvatar* ConvertToUpgrade(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMMNOEMEGDI_CONVERTTOUPGRADE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMMNOEMEGDI_CONVERTTOUPGRADE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::AvatarSystem::IAvatar* CallVirtual_ConvertToUpgrade(::RPG::AvatarSystem::IAvatar* a1) {
        return ::unitysdk::invoke_virtual<::RPG::AvatarSystem::IAvatar*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ConvertToOrigin = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_ConvertToOrigin { static constexpr ::std::uintptr_t rva = 0x11CCA470u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ConvertToOrigin"; using Fn = Fn_ConvertToOrigin; };
    ::RPG::AvatarSystem::IAvatar* ConvertToOrigin(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMMNOEMEGDI_CONVERTTOORIGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMMNOEMEGDI_CONVERTTOORIGIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::AvatarSystem::IAvatar* CallVirtual_ConvertToOrigin(::RPG::AvatarSystem::IAvatar* a1) {
        return ::unitysdk::invoke_virtual<::RPG::AvatarSystem::IAvatar*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CheckPartIsNeedUpgrade = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::Client::AvatarUpgradePart, const ::MethodInfo*);
    struct Hook_CheckPartIsNeedUpgrade { static constexpr ::std::uintptr_t rva = 0x11CCA520u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CheckPartIsNeedUpgrade"; using Fn = Fn_CheckPartIsNeedUpgrade; };
    ::System::Boolean CheckPartIsNeedUpgrade(::RPG::AvatarSystem::IAvatar* a1, ::RPG::Client::AvatarUpgradePart a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMMNOEMEGDI_CHECKPARTISNEEDUPGRADE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::Client::AvatarUpgradePart, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMMNOEMEGDI_CHECKPARTISNEEDUPGRADE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckPartIsNeedUpgrade(::RPG::AvatarSystem::IAvatar* a1, ::RPG::Client::AvatarUpgradePart a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_CheckTraceNodeIsUpgraded = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckTraceNodeIsUpgraded { static constexpr ::std::uintptr_t rva = 0x11CCA5A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CheckTraceNodeIsUpgraded"; using Fn = Fn_CheckTraceNodeIsUpgraded; };
    ::System::Boolean CheckTraceNodeIsUpgraded(::RPG::AvatarSystem::IAvatar* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMMNOEMEGDI_CHECKTRACENODEISUPGRADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMMNOEMEGDI_CHECKTRACENODEISUPGRADED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckTraceNodeIsUpgraded(::RPG::AvatarSystem::IAvatar* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMMNOEMEGDI) == 0x18, "DMMNOEMEGDI size mismatch");
static_assert(offsetof(DMMNOEMEGDI, m_UpgradeAvatarService_k_u_BackingField) == 0x10, "DMMNOEMEGDI.m_UpgradeAvatarService_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
