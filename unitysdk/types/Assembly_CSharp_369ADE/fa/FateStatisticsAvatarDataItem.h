#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATESTATISTICSAVATARDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE2DF990)
#define RPG_CLIENT_FATESTATISTICSAVATARDATAITEM_CREATEFROMPROTO_OFFSET UNITYSDK_OFFSET(0xE2DF9F0)
#define RPG_CLIENT_FATESTATISTICSAVATARDATAITEM_GET_AVATARDATA_OFFSET UNITYSDK_OFFSET(0xE2DFAB0)
#define RPG_CLIENT_FATESTATISTICSAVATARDATAITEM_GET_ISUPGRADEDINHISTORY_OFFSET UNITYSDK_OFFSET(0xE2DFAF0)
#define RPG_CLIENT_FATESTATISTICSAVATARDATAITEM_SET_ISUPGRADEDINHISTORY_OFFSET UNITYSDK_OFFSET(0xE2DFB00)
#define RPG_CLIENT_FATESTATISTICSAVATARDATAITEM_GET_LEVELINHISTORY_OFFSET UNITYSDK_OFFSET(0xE2DFB10)
#define RPG_CLIENT_FATESTATISTICSAVATARDATAITEM_SET_LEVELINHISTORY_OFFSET UNITYSDK_OFFSET(0xE2DFB20)

namespace RPG::Client {
namespace offsets {
struct FateStatisticsAvatarDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66760u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Avatar = 0x10u;
    static constexpr ::std::size_t kField_m_IsUpgradedInHistory_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LevelInHistory_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2DF990u;
    static constexpr ::std::uintptr_t kRva_CreateFromProto = 0xE2DF9F0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarData = 0xE2DFAB0u;
    static constexpr ::std::uintptr_t kRva_get_IsUpgradedInHistory = 0xE2DFAF0u;
    static constexpr ::std::uintptr_t kRva_set_IsUpgradedInHistory = 0xE2DFB00u;
    static constexpr ::std::uintptr_t kRva_get_LevelInHistory = 0xE2DFB10u;
    static constexpr ::std::uintptr_t kRva_set_LevelInHistory = 0xE2DFB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateStatisticsAvatarDataItem_TypeDefinitionIndex = 66760u;
#pragma pack(push, 1)
class FateStatisticsAvatarDataItem : public ::Il2CppObject {
public:
    ::RPG::AvatarSystem::IAvatar* m_Avatar; // 0x10
    ::System::Boolean m_IsUpgradedInHistory_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 m_LevelInHistory_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HDHLHNEACHP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2DF990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HDHLHNEACHP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSAVATARDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HDHLHNEACHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSAVATARDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateFromProto = ::RPG::Client::FateStatisticsAvatarDataItem* (*)(::HDHLHNEACHP*, const ::MethodInfo*);
    struct Hook_CreateFromProto { static constexpr ::std::uintptr_t rva = 0xE2DF9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromProto"; using Fn = Fn_CreateFromProto; };
    static ::RPG::Client::FateStatisticsAvatarDataItem* CreateFromProto(::HDHLHNEACHP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSAVATARDATAITEM_CREATEFROMPROTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateStatisticsAvatarDataItem* (*)(::HDHLHNEACHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSAVATARDATAITEM_CREATEFROMPROTO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_AvatarData = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarData { static constexpr ::std::uintptr_t rva = 0xE2DFAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarData"; using Fn = Fn_get_AvatarData; };
    ::RPG::AvatarSystem::IAvatar* get_AvatarData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSAVATARDATAITEM_GET_AVATARDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSAVATARDATAITEM_GET_AVATARDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUpgradedInHistory = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUpgradedInHistory { static constexpr ::std::uintptr_t rva = 0xE2DFAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUpgradedInHistory"; using Fn = Fn_get_IsUpgradedInHistory; };
    ::System::Boolean get_IsUpgradedInHistory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSAVATARDATAITEM_GET_ISUPGRADEDINHISTORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSAVATARDATAITEM_GET_ISUPGRADEDINHISTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUpgradedInHistory = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUpgradedInHistory { static constexpr ::std::uintptr_t rva = 0xE2DFB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUpgradedInHistory"; using Fn = Fn_set_IsUpgradedInHistory; };
    ::System::Void set_IsUpgradedInHistory(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSAVATARDATAITEM_SET_ISUPGRADEDINHISTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSAVATARDATAITEM_SET_ISUPGRADEDINHISTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelInHistory = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelInHistory { static constexpr ::std::uintptr_t rva = 0xE2DFB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelInHistory"; using Fn = Fn_get_LevelInHistory; };
    ::System::UInt32 get_LevelInHistory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSAVATARDATAITEM_GET_LEVELINHISTORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSAVATARDATAITEM_GET_LEVELINHISTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelInHistory = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LevelInHistory { static constexpr ::std::uintptr_t rva = 0xE2DFB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelInHistory"; using Fn = Fn_set_LevelInHistory; };
    ::System::Void set_LevelInHistory(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSAVATARDATAITEM_SET_LEVELINHISTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSAVATARDATAITEM_SET_LEVELINHISTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateStatisticsAvatarDataItem) == 0x20, "FateStatisticsAvatarDataItem size mismatch");
static_assert(offsetof(FateStatisticsAvatarDataItem, m_Avatar) == 0x10, "FateStatisticsAvatarDataItem.m_Avatar offset mismatch");
static_assert(offsetof(FateStatisticsAvatarDataItem, m_IsUpgradedInHistory_k_u_BackingField) == 0x18, "FateStatisticsAvatarDataItem.m_IsUpgradedInHistory_k_u_BackingField offset mismatch");
static_assert(offsetof(FateStatisticsAvatarDataItem, m_LevelInHistory_k_u_BackingField) == 0x1C, "FateStatisticsAvatarDataItem.m_LevelInHistory_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
