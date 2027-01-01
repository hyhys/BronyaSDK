#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEMAGICGAMESCOREPREVIEWINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF38FF10)
#define RPG_CLIENT_ROGUEMAGICGAMESCOREPREVIEWINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xF390AB0)
#define RPG_CLIENT_ROGUEMAGICGAMESCOREPREVIEWINFO_GET_ROGUESCOREPREVIEWITEM_OFFSET UNITYSDK_OFFSET(0xF392F90)
#define RPG_CLIENT_ROGUEMAGICGAMESCOREPREVIEWINFO_GET_TALENTCOINPREVIEWITEM_OFFSET UNITYSDK_OFFSET(0xF392FA0)
#define RPG_CLIENT_ROGUEMAGICGAMESCOREPREVIEWINFO_GET_ISALLEMPTY_OFFSET UNITYSDK_OFFSET(0xF392FB0)

namespace RPG::Client {
namespace offsets {
struct RogueMagicGameScorePreviewInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70540u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RogueScorePreviewItem_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TalentCoinPreviewItem_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF38FF10u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF390AB0u;
    static constexpr ::std::uintptr_t kRva_get_RogueScorePreviewItem = 0xF392F90u;
    static constexpr ::std::uintptr_t kRva_get_TalentCoinPreviewItem = 0xF392FA0u;
    static constexpr ::std::uintptr_t kRva_get_IsAllEmpty = 0xF392FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicGameScorePreviewInfo_TypeDefinitionIndex = 70540u;
#pragma pack(push, 1)
class RogueMagicGameScorePreviewInfo : public ::Il2CppObject {
public:
    ::RPG::Client::RogueMagicGameScorePreviewDataItem* m_RogueScorePreviewItem_k_u_BackingField; // 0x10
    ::RPG::Client::RogueMagicGameScorePreviewDataItem* m_TalentCoinPreviewItem_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF38FF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMESCOREPREVIEWINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMESCOREPREVIEWINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::LFMDOOIGGHK*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF390AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::LFMDOOIGGHK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMESCOREPREVIEWINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LFMDOOIGGHK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMESCOREPREVIEWINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RogueScorePreviewItem = ::RPG::Client::RogueMagicGameScorePreviewDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueScorePreviewItem { static constexpr ::std::uintptr_t rva = 0xF392F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueScorePreviewItem"; using Fn = Fn_get_RogueScorePreviewItem; };
    ::RPG::Client::RogueMagicGameScorePreviewDataItem* get_RogueScorePreviewItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMESCOREPREVIEWINFO_GET_ROGUESCOREPREVIEWITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicGameScorePreviewDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMESCOREPREVIEWINFO_GET_ROGUESCOREPREVIEWITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalentCoinPreviewItem = ::RPG::Client::RogueMagicGameScorePreviewDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalentCoinPreviewItem { static constexpr ::std::uintptr_t rva = 0xF392FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalentCoinPreviewItem"; using Fn = Fn_get_TalentCoinPreviewItem; };
    ::RPG::Client::RogueMagicGameScorePreviewDataItem* get_TalentCoinPreviewItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMESCOREPREVIEWINFO_GET_TALENTCOINPREVIEWITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicGameScorePreviewDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMESCOREPREVIEWINFO_GET_TALENTCOINPREVIEWITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAllEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAllEmpty { static constexpr ::std::uintptr_t rva = 0xF392FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAllEmpty"; using Fn = Fn_get_IsAllEmpty; };
    ::System::Boolean get_IsAllEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMESCOREPREVIEWINFO_GET_ISALLEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMESCOREPREVIEWINFO_GET_ISALLEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicGameScorePreviewInfo) == 0x20, "RogueMagicGameScorePreviewInfo size mismatch");
static_assert(offsetof(RogueMagicGameScorePreviewInfo, m_RogueScorePreviewItem_k_u_BackingField) == 0x10, "RogueMagicGameScorePreviewInfo.m_RogueScorePreviewItem_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicGameScorePreviewInfo, m_TalentCoinPreviewItem_k_u_BackingField) == 0x18, "RogueMagicGameScorePreviewInfo.m_TalentCoinPreviewItem_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
