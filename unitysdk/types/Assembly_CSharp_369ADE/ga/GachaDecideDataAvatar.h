#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseGachaDecideData.h"

#define RPG_CLIENT_GACHADECIDEDATAAVATAR_CTOR_OFFSET UNITYSDK_OFFSET(0xE3A3C70)
#define RPG_CLIENT_GACHADECIDEDATAAVATAR_ONSYNCDECIDEDATA_OFFSET UNITYSDK_OFFSET(0xE3A3C80)
#define RPG_CLIENT_GACHADECIDEDATAAVATAR_ISSHOWNEWS_OFFSET UNITYSDK_OFFSET(0xE3A3E40)
#define RPG_CLIENT_GACHADECIDEDATAAVATAR_MARKNEWSTNEWSSEEN_OFFSET UNITYSDK_OFFSET(0xE3A3EB0)
#define RPG_CLIENT_GACHADECIDEDATAAVATAR_GETAVAILABLEDECIDEAVATARS_OFFSET UNITYSDK_OFFSET(0xE3A3F50)
#define RPG_CLIENT_GACHADECIDEDATAAVATAR_GETDECIDEDAVATARS_OFFSET UNITYSDK_OFFSET(0xE3A4270)
#define RPG_CLIENT_GACHADECIDEDATAAVATAR_GETNOTDECIDEDAVATARS_OFFSET UNITYSDK_OFFSET(0xE3A42F0)
#define RPG_CLIENT_GACHADECIDEDATAAVATAR_HASNEWMAXRANKAVATAR_OFFSET UNITYSDK_OFFSET(0xE3A4380)
#define RPG_CLIENT_GACHADECIDEDATAAVATAR_MARKALLMAXRANKAVATARSEEN_OFFSET UNITYSDK_OFFSET(0xE3A4800)
#define RPG_CLIENT_GACHADECIDEDATAAVATAR_ISSTANDARDAVATAR_OFFSET UNITYSDK_OFFSET(0xE3A4B10)
#define RPG_CLIENT_GACHADECIDEDATAAVATAR_ISAVATARSHOWREDDOTNEW_OFFSET UNITYSDK_OFFSET(0xE3A4CC0)
#define RPG_CLIENT_GACHADECIDEDATAAVATAR_CONVERTTOAVATARS_OFFSET UNITYSDK_OFFSET(0xE3A3FD0)
#define RPG_CLIENT_GACHADECIDEDATAAVATAR_GETPREVIEWAVATAR_OFFSET UNITYSDK_OFFSET(0xE3A4DF0)
#define RPG_CLIENT_GACHADECIDEDATAAVATAR_GET_NEWESTNEWSROW_OFFSET UNITYSDK_OFFSET(0xE3A4F50)
#define RPG_CLIENT_GACHADECIDEDATAAVATAR_SET_NEWESTNEWSROW_OFFSET UNITYSDK_OFFSET(0xE3A4F60)

namespace RPG::Client {
namespace offsets {
struct GachaDecideDataAvatar_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66928u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NewestNewsRow_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3A3C70u;
    static constexpr ::std::uintptr_t kRva_m_OnSyncDecideData = 0xE3A3C80u;
    static constexpr int kSlot_m_OnSyncDecideData = 4;
    static constexpr ::std::uintptr_t kRva_IsShowNews = 0xE3A3E40u;
    static constexpr ::std::uintptr_t kRva_MarkNewstNewsSeen = 0xE3A3EB0u;
    static constexpr ::std::uintptr_t kRva_GetAvailableDecideAvatars = 0xE3A3F50u;
    static constexpr ::std::uintptr_t kRva_GetDecidedAvatars = 0xE3A4270u;
    static constexpr ::std::uintptr_t kRva_GetNotDecidedAvatars = 0xE3A42F0u;
    static constexpr ::std::uintptr_t kRva_HasNewMaxRankAvatar = 0xE3A4380u;
    static constexpr ::std::uintptr_t kRva_MarkAllMaxRankAvatarSeen = 0xE3A4800u;
    static constexpr ::std::uintptr_t kRva_IsStandardAvatar = 0xE3A4B10u;
    static constexpr ::std::uintptr_t kRva_IsAvatarShowRedDotNew = 0xE3A4CC0u;
    static constexpr ::std::uintptr_t kRva_m_ConvertToAvatars = 0xE3A3FD0u;
    static constexpr ::std::uintptr_t kRva_m_GetPreviewAvatar = 0xE3A4DF0u;
    static constexpr ::std::uintptr_t kRva_get_NewestNewsRow = 0xE3A4F50u;
    static constexpr ::std::uintptr_t kRva_set_NewestNewsRow = 0xE3A4F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GachaDecideDataAvatar_TypeDefinitionIndex = 66928u;
#pragma pack(push, 1)
class GachaDecideDataAvatar : public ::RPG::Client::BaseGachaDecideData {
public:
    ::RPG::GameCore::GachaNewsRow* m_NewestNewsRow_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3A3C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHADECIDEDATAAVATAR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHADECIDEDATAAVATAR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSyncDecideData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnSyncDecideData { static constexpr ::std::uintptr_t rva = 0xE3A3C80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "_OnSyncDecideData"; using Fn = Fn_m_OnSyncDecideData; };
    ::System::Void m_OnSyncDecideData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHADECIDEDATAAVATAR_ONSYNCDECIDEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHADECIDEDATAAVATAR_ONSYNCDECIDEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnSyncDecideData() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IsShowNews = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNews { static constexpr ::std::uintptr_t rva = 0xE3A3E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowNews"; using Fn = Fn_IsShowNews; };
    ::System::Boolean IsShowNews(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHADECIDEDATAAVATAR_ISSHOWNEWS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHADECIDEDATAAVATAR_ISSHOWNEWS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkNewstNewsSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkNewstNewsSeen { static constexpr ::std::uintptr_t rva = 0xE3A3EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkNewstNewsSeen"; using Fn = Fn_MarkNewstNewsSeen; };
    ::System::Void MarkNewstNewsSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHADECIDEDATAAVATAR_MARKNEWSTNEWSSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHADECIDEDATAAVATAR_MARKNEWSTNEWSSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAvailableDecideAvatars = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAvailableDecideAvatars { static constexpr ::std::uintptr_t rva = 0xE3A3F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvailableDecideAvatars"; using Fn = Fn_GetAvailableDecideAvatars; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetAvailableDecideAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHADECIDEDATAAVATAR_GETAVAILABLEDECIDEAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHADECIDEDATAAVATAR_GETAVAILABLEDECIDEAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDecidedAvatars = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDecidedAvatars { static constexpr ::std::uintptr_t rva = 0xE3A4270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDecidedAvatars"; using Fn = Fn_GetDecidedAvatars; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetDecidedAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHADECIDEDATAAVATAR_GETDECIDEDAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHADECIDEDATAAVATAR_GETDECIDEDAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNotDecidedAvatars = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNotDecidedAvatars { static constexpr ::std::uintptr_t rva = 0xE3A42F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNotDecidedAvatars"; using Fn = Fn_GetNotDecidedAvatars; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetNotDecidedAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHADECIDEDATAAVATAR_GETNOTDECIDEDAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHADECIDEDATAAVATAR_GETNOTDECIDEDAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasNewMaxRankAvatar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasNewMaxRankAvatar { static constexpr ::std::uintptr_t rva = 0xE3A4380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasNewMaxRankAvatar"; using Fn = Fn_HasNewMaxRankAvatar; };
    ::System::Boolean HasNewMaxRankAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHADECIDEDATAAVATAR_HASNEWMAXRANKAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHADECIDEDATAAVATAR_HASNEWMAXRANKAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkAllMaxRankAvatarSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkAllMaxRankAvatarSeen { static constexpr ::std::uintptr_t rva = 0xE3A4800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkAllMaxRankAvatarSeen"; using Fn = Fn_MarkAllMaxRankAvatarSeen; };
    ::System::Void MarkAllMaxRankAvatarSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHADECIDEDATAAVATAR_MARKALLMAXRANKAVATARSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHADECIDEDATAAVATAR_MARKALLMAXRANKAVATARSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsStandardAvatar = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsStandardAvatar { static constexpr ::std::uintptr_t rva = 0xE3A4B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsStandardAvatar"; using Fn = Fn_IsStandardAvatar; };
    ::System::Boolean IsStandardAvatar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHADECIDEDATAAVATAR_ISSTANDARDAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHADECIDEDATAAVATAR_ISSTANDARDAVATAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAvatarShowRedDotNew = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsAvatarShowRedDotNew { static constexpr ::std::uintptr_t rva = 0xE3A4CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAvatarShowRedDotNew"; using Fn = Fn_IsAvatarShowRedDotNew; };
    ::System::Boolean IsAvatarShowRedDotNew(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHADECIDEDATAAVATAR_ISAVATARSHOWREDDOTNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHADECIDEDATAAVATAR_ISAVATARSHOWREDDOTNEW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ConvertToAvatars = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, ::Il2CppList<::RPG::Client::ItemData*>*, const ::MethodInfo*);
    struct Hook_m_ConvertToAvatars { static constexpr ::std::uintptr_t rva = 0xE3A3FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertToAvatars"; using Fn = Fn_m_ConvertToAvatars; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* m_ConvertToAvatars(::Il2CppList<::RPG::Client::ItemData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHADECIDEDATAAVATAR_CONVERTTOAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, ::Il2CppList<::RPG::Client::ItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHADECIDEDATAAVATAR_CONVERTTOAVATARS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPreviewAvatar = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetPreviewAvatar { static constexpr ::std::uintptr_t rva = 0xE3A4DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPreviewAvatar"; using Fn = Fn_m_GetPreviewAvatar; };
    ::RPG::AvatarSystem::IAvatar* m_GetPreviewAvatar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHADECIDEDATAAVATAR_GETPREVIEWAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHADECIDEDATAAVATAR_GETPREVIEWAVATAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NewestNewsRow = ::RPG::GameCore::GachaNewsRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewestNewsRow { static constexpr ::std::uintptr_t rva = 0xE3A4F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewestNewsRow"; using Fn = Fn_get_NewestNewsRow; };
    ::RPG::GameCore::GachaNewsRow* get_NewestNewsRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHADECIDEDATAAVATAR_GET_NEWESTNEWSROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GachaNewsRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHADECIDEDATAAVATAR_GET_NEWESTNEWSROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewestNewsRow = ::System::Void (*)(void*, ::RPG::GameCore::GachaNewsRow*, const ::MethodInfo*);
    struct Hook_set_NewestNewsRow { static constexpr ::std::uintptr_t rva = 0xE3A4F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewestNewsRow"; using Fn = Fn_set_NewestNewsRow; };
    ::System::Void set_NewestNewsRow(::RPG::GameCore::GachaNewsRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHADECIDEDATAAVATAR_SET_NEWESTNEWSROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GachaNewsRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHADECIDEDATAAVATAR_SET_NEWESTNEWSROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GachaDecideDataAvatar) == 0x30, "GachaDecideDataAvatar size mismatch");
static_assert(offsetof(GachaDecideDataAvatar, m_NewestNewsRow_k_u_BackingField) == 0x28, "GachaDecideDataAvatar.m_NewestNewsRow_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
