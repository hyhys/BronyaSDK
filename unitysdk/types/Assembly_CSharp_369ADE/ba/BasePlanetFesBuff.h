#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BASEPLANETFESBUFF_CTOR_OFFSET UNITYSDK_OFFSET(0xD9F2970)
#define RPG_CLIENT_BASEPLANETFESBUFF_GET_ID_OFFSET UNITYSDK_OFFSET(0xD9F2170)
#define RPG_CLIENT_BASEPLANETFESBUFF_SET_ID_OFFSET UNITYSDK_OFFSET(0xD9F2180)
#define RPG_CLIENT_BASEPLANETFESBUFF_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0xD9F2190)
#define RPG_CLIENT_BASEPLANETFESBUFF_SET_SOURCE_OFFSET UNITYSDK_OFFSET(0xD9F21A0)
#define RPG_CLIENT_BASEPLANETFESBUFF_GET_ICON_OFFSET UNITYSDK_OFFSET(0xD9F21B0)
#define RPG_CLIENT_BASEPLANETFESBUFF_GET_DESC_OFFSET UNITYSDK_OFFSET(0xD9F2260)
#define RPG_CLIENT_BASEPLANETFESBUFF_GET_LARGEICON_OFFSET UNITYSDK_OFFSET(0xD9F2310)
#define RPG_CLIENT_BASEPLANETFESBUFF_GET_DURATION_OFFSET UNITYSDK_OFFSET(0xD9F23C0)
#define RPG_CLIENT_BASEPLANETFESBUFF_ISAVATARBUFF_OFFSET UNITYSDK_OFFSET(0xD9F2410)
#define RPG_CLIENT_BASEPLANETFESBUFF_INITBYCONFIG_OFFSET UNITYSDK_OFFSET(0xD9F2450)
#define RPG_CLIENT_BASEPLANETFESBUFF_INITSOURCE_OFFSET UNITYSDK_OFFSET(0xD9F2560)
#define RPG_CLIENT_BASEPLANETFESBUFF_GETICONPATH_OFFSET UNITYSDK_OFFSET(0xD9F25B0)
#define RPG_CLIENT_BASEPLANETFESBUFF_GETLARGEICONPATH_OFFSET UNITYSDK_OFFSET(0xD9F2600)
#define RPG_CLIENT_BASEPLANETFESBUFF_GETDESC_OFFSET UNITYSDK_OFFSET(0xD9F2650)

namespace RPG::Client {
namespace offsets {
struct BasePlanetFesBuff_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69662u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TypeRow = 0x10u;
    static constexpr ::std::size_t kField_m_Row = 0x18u;
    static constexpr ::std::size_t kField_m_Source_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9F2970u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD9F2170u;
    static constexpr int kSlot_get_ID = 4;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xD9F2180u;
    static constexpr ::std::uintptr_t kRva_get_Source = 0xD9F2190u;
    static constexpr int kSlot_get_Source = 5;
    static constexpr ::std::uintptr_t kRva_set_Source = 0xD9F21A0u;
    static constexpr ::std::uintptr_t kRva_get_Icon = 0xD9F21B0u;
    static constexpr int kSlot_get_Icon = 6;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xD9F2260u;
    static constexpr int kSlot_get_Desc = 9;
    static constexpr ::std::uintptr_t kRva_get_LargeIcon = 0xD9F2310u;
    static constexpr int kSlot_get_LargeIcon = 7;
    static constexpr ::std::uintptr_t kRva_get_Duration = 0xD9F23C0u;
    static constexpr int kSlot_get_Duration = 10;
    static constexpr int kSlot_get_PercentIncrease = 8;
    static constexpr int kSlot_IsEffectiveOnAvatar = 11;
    static constexpr int kSlot_IsTriggered = 12;
    static constexpr ::std::uintptr_t kRva_IsAvatarBuff = 0xD9F2410u;
    static constexpr int kSlot_IsAvatarBuff = 17;
    static constexpr ::std::uintptr_t kRva_InitByConfig = 0xD9F2450u;
    static constexpr ::std::uintptr_t kRva_InitSource = 0xD9F2560u;
    static constexpr ::std::uintptr_t kRva_m_GetIconPath = 0xD9F25B0u;
    static constexpr int kSlot_m_GetIconPath = 18;
    static constexpr ::std::uintptr_t kRva_m_GetLargeIconPath = 0xD9F2600u;
    static constexpr int kSlot_m_GetLargeIconPath = 19;
    static constexpr ::std::uintptr_t kRva_m_GetDesc = 0xD9F2650u;
    static constexpr int kSlot_m_GetDesc = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BasePlanetFesBuff_TypeDefinitionIndex = 69662u;
#pragma pack(push, 1)
class BasePlanetFesBuff : public ::Il2CppObject {
public:
    ::RPG::GameCore::PlanetFesEffectTypeConfigRow* m_TypeRow; // 0x10
    ::RPG::GameCore::PlanetFesEffectRow* m_Row; // 0x18
    ::RPG::Client::PlanetFesBuffSource* m_Source_k_u_BackingField; // 0x20
    ::System::UInt32 m_ID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9F2970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEPLANETFESBUFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEPLANETFESBUFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD9F2170u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEPLANETFESBUFF_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEPLANETFESBUFF_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xD9F2180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEPLANETFESBUFF_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEPLANETFESBUFF_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Source = ::RPG::Client::PlanetFesBuffSource* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Source { static constexpr ::std::uintptr_t rva = 0xD9F2190u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Source"; using Fn = Fn_get_Source; };
    ::RPG::Client::PlanetFesBuffSource* get_Source(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEPLANETFESBUFF_GET_SOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesBuffSource* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEPLANETFESBUFF_GET_SOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::PlanetFesBuffSource* CallVirtual_get_Source() {
        return ::unitysdk::invoke_virtual<::RPG::Client::PlanetFesBuffSource*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Source = ::System::Void (*)(void*, ::RPG::Client::PlanetFesBuffSource*, const ::MethodInfo*);
    struct Hook_set_Source { static constexpr ::std::uintptr_t rva = 0xD9F21A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Source"; using Fn = Fn_set_Source; };
    ::System::Void set_Source(::RPG::Client::PlanetFesBuffSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEPLANETFESBUFF_SET_SOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlanetFesBuffSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEPLANETFESBUFF_SET_SOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Icon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Icon { static constexpr ::std::uintptr_t rva = 0xD9F21B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Icon"; using Fn = Fn_get_Icon; };
    ::System::String* get_Icon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEPLANETFESBUFF_GET_ICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEPLANETFESBUFF_GET_ICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Icon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xD9F2260u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEPLANETFESBUFF_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEPLANETFESBUFF_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Desc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_LargeIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LargeIcon { static constexpr ::std::uintptr_t rva = 0xD9F2310u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_LargeIcon"; using Fn = Fn_get_LargeIcon; };
    ::System::String* get_LargeIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEPLANETFESBUFF_GET_LARGEICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEPLANETFESBUFF_GET_LARGEICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_LargeIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Duration = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Duration { static constexpr ::std::uintptr_t rva = 0xD9F23C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Duration"; using Fn = Fn_get_Duration; };
    ::System::UInt32 get_Duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEPLANETFESBUFF_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEPLANETFESBUFF_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Duration() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    ::System::UInt32 CallVirtual_get_PercentIncrease() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    ::System::Boolean CallVirtual_IsEffectiveOnAvatar(::RPG::Client::PlanetFesAvatarData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    ::System::Boolean CallVirtual_IsTriggered() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_IsAvatarBuff = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAvatarBuff { static constexpr ::std::uintptr_t rva = 0xD9F2410u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IsAvatarBuff"; using Fn = Fn_IsAvatarBuff; };
    ::System::Boolean IsAvatarBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEPLANETFESBUFF_ISAVATARBUFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEPLANETFESBUFF_ISAVATARBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsAvatarBuff() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_InitByConfig = ::System::Void (*)(void*, ::RPG::GameCore::PlanetFesEffectRow*, const ::MethodInfo*);
    struct Hook_InitByConfig { static constexpr ::std::uintptr_t rva = 0xD9F2450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitByConfig"; using Fn = Fn_InitByConfig; };
    ::System::Void InitByConfig(::RPG::GameCore::PlanetFesEffectRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEPLANETFESBUFF_INITBYCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PlanetFesEffectRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEPLANETFESBUFF_INITBYCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitSource = ::System::Void (*)(void*, ::RPG::Client::PlanetFesBuffSource*, const ::MethodInfo*);
    struct Hook_InitSource { static constexpr ::std::uintptr_t rva = 0xD9F2560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitSource"; using Fn = Fn_InitSource; };
    ::System::Void InitSource(::RPG::Client::PlanetFesBuffSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEPLANETFESBUFF_INITSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlanetFesBuffSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEPLANETFESBUFF_INITSOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetIconPath { static constexpr ::std::uintptr_t rva = 0xD9F25B0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_GetIconPath"; using Fn = Fn_m_GetIconPath; };
    ::System::String* m_GetIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEPLANETFESBUFF_GETICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEPLANETFESBUFF_GETICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_m_GetIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_m_GetLargeIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetLargeIconPath { static constexpr ::std::uintptr_t rva = 0xD9F2600u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_GetLargeIconPath"; using Fn = Fn_m_GetLargeIconPath; };
    ::System::String* m_GetLargeIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEPLANETFESBUFF_GETLARGEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEPLANETFESBUFF_GETLARGEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_m_GetLargeIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_m_GetDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDesc { static constexpr ::std::uintptr_t rva = 0xD9F2650u; static constexpr int slot = 20; static constexpr ::std::string_view name = "_GetDesc"; using Fn = Fn_m_GetDesc; };
    ::System::String* m_GetDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEPLANETFESBUFF_GETDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEPLANETFESBUFF_GETDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_m_GetDesc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BasePlanetFesBuff) == 0x30, "BasePlanetFesBuff size mismatch");
static_assert(offsetof(BasePlanetFesBuff, m_TypeRow) == 0x10, "BasePlanetFesBuff.m_TypeRow offset mismatch");
static_assert(offsetof(BasePlanetFesBuff, m_Row) == 0x18, "BasePlanetFesBuff.m_Row offset mismatch");
static_assert(offsetof(BasePlanetFesBuff, m_Source_k_u_BackingField) == 0x20, "BasePlanetFesBuff.m_Source_k_u_BackingField offset mismatch");
static_assert(offsetof(BasePlanetFesBuff, m_ID_k_u_BackingField) == 0x28, "BasePlanetFesBuff.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
