#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pr/PreviewSnapshot.h"

#define RPG_CLIENT_CHENLINGBATTLE_SHOPPREVIEWSNAPSHOT_CTOR_OFFSET UNITYSDK_OFFSET(0xDCB3810)
#define RPG_CLIENT_CHENLINGBATTLE_SHOPPREVIEWSNAPSHOT_CREATESHOPSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xDCB3790)
#define RPG_CLIENT_CHENLINGBATTLE_SHOPPREVIEWSNAPSHOT_GET_PHASEINFO_OFFSET UNITYSDK_OFFSET(0xDCB3820)
#define RPG_CLIENT_CHENLINGBATTLE_SHOPPREVIEWSNAPSHOT_SET_PHASEINFO_OFFSET UNITYSDK_OFFSET(0xDCB3830)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct ShopPreviewSnapshot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79874u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PhaseInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCB3810u;
    static constexpr ::std::uintptr_t kRva_CreateShopSnapshot = 0xDCB3790u;
    static constexpr ::std::uintptr_t kRva_get_PhaseInfo = 0xDCB3820u;
    static constexpr ::std::uintptr_t kRva_set_PhaseInfo = 0xDCB3830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShopPreviewSnapshot_TypeDefinitionIndex = 79874u;
#pragma pack(push, 1)
class ShopPreviewSnapshot : public ::RPG::Client::ChenLingBattle::PreviewSnapshot {
public:
    ::RPG::Client::ChenLingBattle::ShopRefreshInfo* m_PhaseInfo_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::RPG::Client::ChenLingBattle::ShopRefreshInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCB3810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::RPG::Client::ChenLingBattle::ShopRefreshInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SHOPPREVIEWSNAPSHOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::Client::ChenLingBattle::ShopRefreshInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SHOPPREVIEWSNAPSHOT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateShopSnapshot = ::RPG::Client::ChenLingBattle::ShopPreviewSnapshot* (*)(::System::Int32, ::RPG::Client::ChenLingBattle::ShopRefreshInfo*, const ::MethodInfo*);
    struct Hook_CreateShopSnapshot { static constexpr ::std::uintptr_t rva = 0xDCB3790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateShopSnapshot"; using Fn = Fn_CreateShopSnapshot; };
    static ::RPG::Client::ChenLingBattle::ShopPreviewSnapshot* CreateShopSnapshot(::System::Int32 a1, ::RPG::Client::ChenLingBattle::ShopRefreshInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SHOPPREVIEWSNAPSHOT_CREATESHOPSNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::ShopPreviewSnapshot* (*)(::System::Int32, ::RPG::Client::ChenLingBattle::ShopRefreshInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SHOPPREVIEWSNAPSHOT_CREATESHOPSNAPSHOT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_PhaseInfo = ::RPG::Client::ChenLingBattle::ShopRefreshInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseInfo { static constexpr ::std::uintptr_t rva = 0xDCB3820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseInfo"; using Fn = Fn_get_PhaseInfo; };
    ::RPG::Client::ChenLingBattle::ShopRefreshInfo* get_PhaseInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SHOPPREVIEWSNAPSHOT_GET_PHASEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::ShopRefreshInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SHOPPREVIEWSNAPSHOT_GET_PHASEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PhaseInfo = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ShopRefreshInfo*, const ::MethodInfo*);
    struct Hook_set_PhaseInfo { static constexpr ::std::uintptr_t rva = 0xDCB3830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PhaseInfo"; using Fn = Fn_set_PhaseInfo; };
    ::System::Void set_PhaseInfo(::RPG::Client::ChenLingBattle::ShopRefreshInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SHOPPREVIEWSNAPSHOT_SET_PHASEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ShopRefreshInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SHOPPREVIEWSNAPSHOT_SET_PHASEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShopPreviewSnapshot) == 0x20, "ShopPreviewSnapshot size mismatch");
static_assert(offsetof(ShopPreviewSnapshot, m_PhaseInfo_k_u_BackingField) == 0x18, "ShopPreviewSnapshot.m_PhaseInfo_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
