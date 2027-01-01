#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLANETFESPAMEVENTITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xEFCEE80)
#define RPG_CLIENT_PLANETFESPAMEVENTITEM_REQUESTDELIVER_OFFSET UNITYSDK_OFFSET(0xEFCF010)
#define RPG_CLIENT_PLANETFESPAMEVENTITEM_GET_AVATARICON_OFFSET UNITYSDK_OFFSET(0xEFCF1F0)
#define RPG_CLIENT_PLANETFESPAMEVENTITEM_GET_ITEMICON_OFFSET UNITYSDK_OFFSET(0xEFCF360)
#define RPG_CLIENT_PLANETFESPAMEVENTITEM_GET_LANDID_OFFSET UNITYSDK_OFFSET(0xEFCF4D0)
#define RPG_CLIENT_PLANETFESPAMEVENTITEM_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xEFCF1A0)
#define RPG_CLIENT_PLANETFESPAMEVENTITEM_GET_TOTALNUM_OFFSET UNITYSDK_OFFSET(0xEFCF720)
#define RPG_CLIENT_PLANETFESPAMEVENTITEM_GET_LEFTNUM_OFFSET UNITYSDK_OFFSET(0xEFCF770)

namespace RPG::Client {
namespace offsets {
struct PlanetFesPamEventItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69688u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Cargo = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFCEE80u;
    static constexpr ::std::uintptr_t kRva_RequestDeliver = 0xEFCF010u;
    static constexpr ::std::uintptr_t kRva_get_AvatarIcon = 0xEFCF1F0u;
    static constexpr ::std::uintptr_t kRva_get_ItemIcon = 0xEFCF360u;
    static constexpr ::std::uintptr_t kRva_get_LandID = 0xEFCF4D0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xEFCF1A0u;
    static constexpr ::std::uintptr_t kRva_get_TotalNum = 0xEFCF720u;
    static constexpr ::std::uintptr_t kRva_get_LeftNum = 0xEFCF770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesPamEventItem_TypeDefinitionIndex = 69688u;
#pragma pack(push, 1)
class PlanetFesPamEventItem : public ::Il2CppObject {
public:
    ::HCGDLIAMDLA* m_Cargo; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HCGDLIAMDLA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFCEE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HCGDLIAMDLA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPAMEVENTITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCGDLIAMDLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPAMEVENTITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestDeliver = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestDeliver { static constexpr ::std::uintptr_t rva = 0xEFCF010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestDeliver"; using Fn = Fn_RequestDeliver; };
    ::System::Void RequestDeliver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPAMEVENTITEM_REQUESTDELIVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPAMEVENTITEM_REQUESTDELIVER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarIcon { static constexpr ::std::uintptr_t rva = 0xEFCF1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarIcon"; using Fn = Fn_get_AvatarIcon; };
    ::System::String* get_AvatarIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPAMEVENTITEM_GET_AVATARICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPAMEVENTITEM_GET_AVATARICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemIcon { static constexpr ::std::uintptr_t rva = 0xEFCF360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemIcon"; using Fn = Fn_get_ItemIcon; };
    ::System::String* get_ItemIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPAMEVENTITEM_GET_ITEMICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPAMEVENTITEM_GET_ITEMICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LandID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LandID { static constexpr ::std::uintptr_t rva = 0xEFCF4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LandID"; using Fn = Fn_get_LandID; };
    ::System::UInt32 get_LandID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPAMEVENTITEM_GET_LANDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPAMEVENTITEM_GET_LANDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xEFCF1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPAMEVENTITEM_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPAMEVENTITEM_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalNum { static constexpr ::std::uintptr_t rva = 0xEFCF720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalNum"; using Fn = Fn_get_TotalNum; };
    ::System::UInt32 get_TotalNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPAMEVENTITEM_GET_TOTALNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPAMEVENTITEM_GET_TOTALNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeftNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftNum { static constexpr ::std::uintptr_t rva = 0xEFCF770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftNum"; using Fn = Fn_get_LeftNum; };
    ::System::UInt32 get_LeftNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPAMEVENTITEM_GET_LEFTNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPAMEVENTITEM_GET_LEFTNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesPamEventItem) == 0x18, "PlanetFesPamEventItem size mismatch");
static_assert(offsetof(PlanetFesPamEventItem, m_Cargo) == 0x10, "PlanetFesPamEventItem.m_Cargo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
