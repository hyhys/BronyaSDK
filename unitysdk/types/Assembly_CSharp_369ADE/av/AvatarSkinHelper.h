#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_AVATARSKINHELPER_GETSKINBYSKINID_OFFSET UNITYSDK_OFFSET(0xD963170)
#define RPG_CLIENT_AVATARSKINHELPER_GETSKIN_OFFSET UNITYSDK_OFFSET(0xD9632C0)
#define RPG_CLIENT_AVATARSKINHELPER_GETORIGINSKIN_OFFSET UNITYSDK_OFFSET(0xD9633B0)
#define RPG_CLIENT_AVATARSKINHELPER_GETOWNERAVATARPATHNAME_OFFSET UNITYSDK_OFFSET(0xD963400)
#define RPG_CLIENT_AVATARSKINHELPER_CHECKSKINISOWNED_OFFSET UNITYSDK_OFFSET(0xD9635D0)
#define RPG_CLIENT_AVATARSKINHELPER_CHECKSKINISNEW_OFFSET UNITYSDK_OFFSET(0xD963770)
#define RPG_CLIENT_AVATARSKINHELPER_MARKSKINHASSEEN_OFFSET UNITYSDK_OFFSET(0xD963900)
#define RPG_CLIENT_AVATARSKINHELPER_FILLNEWSKINIDSTO_OFFSET UNITYSDK_OFFSET(0xD963AC0)
#define RPG_CLIENT_AVATARSKINHELPER_TRYGETAVATARSKINDATACACHE_OFFSET UNITYSDK_OFFSET(0xD962B60)
#define RPG_CLIENT_AVATARSKINHELPER_ADDAVATARSKINDATACACHE_OFFSET UNITYSDK_OFFSET(0xD962C90)

namespace RPG::Client {
namespace offsets {
struct AvatarSkinHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65254u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetSkinBySkinID = 0xD963170u;
    static constexpr ::std::uintptr_t kRva_GetSkin = 0xD9632C0u;
    static constexpr ::std::uintptr_t kRva_GetOriginSkin = 0xD9633B0u;
    static constexpr ::std::uintptr_t kRva_GetOwnerAvatarPathName = 0xD963400u;
    static constexpr ::std::uintptr_t kRva_CheckSkinIsOwned = 0xD9635D0u;
    static constexpr ::std::uintptr_t kRva_CheckSkinIsNew = 0xD963770u;
    static constexpr ::std::uintptr_t kRva_MarkSkinHasSeen = 0xD963900u;
    static constexpr ::std::uintptr_t kRva_FillNewSkinIDsTo = 0xD963AC0u;
    static constexpr ::std::uintptr_t kRva_TryGetAvatarSkinDataCache = 0xD962B60u;
    static constexpr ::std::uintptr_t kRva_AddAvatarSkinDataCache = 0xD962C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarSkinHelper_TypeDefinitionIndex = 65254u;
#pragma pack(push, 1)
class AvatarSkinHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetSkinBySkinID = ::RPG::AvatarSystem::AvatarSkin* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSkinBySkinID { static constexpr ::std::uintptr_t rva = 0xD963170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkinBySkinID"; using Fn = Fn_GetSkinBySkinID; };
    static ::RPG::AvatarSystem::AvatarSkin* GetSkinBySkinID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARSKINHELPER_GETSKINBYSKINID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarSkin* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARSKINHELPER_GETSKINBYSKINID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSkin = ::RPG::AvatarSystem::AvatarSkin* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSkin { static constexpr ::std::uintptr_t rva = 0xD9632C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkin"; using Fn = Fn_GetSkin; };
    static ::RPG::AvatarSystem::AvatarSkin* GetSkin(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARSKINHELPER_GETSKIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarSkin* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARSKINHELPER_GETSKIN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetOriginSkin = ::RPG::AvatarSystem::AvatarSkin* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetOriginSkin { static constexpr ::std::uintptr_t rva = 0xD9633B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOriginSkin"; using Fn = Fn_GetOriginSkin; };
    static ::RPG::AvatarSystem::AvatarSkin* GetOriginSkin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARSKINHELPER_GETORIGINSKIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarSkin* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARSKINHELPER_GETORIGINSKIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetOwnerAvatarPathName = ::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetOwnerAvatarPathName { static constexpr ::std::uintptr_t rva = 0xD963400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOwnerAvatarPathName"; using Fn = Fn_GetOwnerAvatarPathName; };
    static ::RPG::Client::TextID GetOwnerAvatarPathName(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARSKINHELPER_GETOWNERAVATARPATHNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARSKINHELPER_GETOWNERAVATARPATHNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckSkinIsOwned = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckSkinIsOwned { static constexpr ::std::uintptr_t rva = 0xD9635D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckSkinIsOwned"; using Fn = Fn_CheckSkinIsOwned; };
    static ::System::Boolean CheckSkinIsOwned(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARSKINHELPER_CHECKSKINISOWNED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARSKINHELPER_CHECKSKINISOWNED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckSkinIsNew = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckSkinIsNew { static constexpr ::std::uintptr_t rva = 0xD963770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckSkinIsNew"; using Fn = Fn_CheckSkinIsNew; };
    static ::System::Boolean CheckSkinIsNew(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARSKINHELPER_CHECKSKINISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARSKINHELPER_CHECKSKINISNEW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MarkSkinHasSeen = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_MarkSkinHasSeen { static constexpr ::std::uintptr_t rva = 0xD963900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkSkinHasSeen"; using Fn = Fn_MarkSkinHasSeen; };
    static ::System::Void MarkSkinHasSeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARSKINHELPER_MARKSKINHASSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARSKINHELPER_MARKSKINHASSEEN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_FillNewSkinIDsTo = ::System::Void (*)(::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_FillNewSkinIDsTo { static constexpr ::std::uintptr_t rva = 0xD963AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillNewSkinIDsTo"; using Fn = Fn_FillNewSkinIDsTo; };
    static ::System::Void FillNewSkinIDsTo(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARSKINHELPER_FILLNEWSKINIDSTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARSKINHELPER_FILLNEWSKINIDSTO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryGetAvatarSkinDataCache = ::System::Boolean (*)(::BFKBHNOFEPI*, ::RPG::Client::IAvatarSkinData**, const ::MethodInfo*);
    struct Hook_TryGetAvatarSkinDataCache { static constexpr ::std::uintptr_t rva = 0xD962B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetAvatarSkinDataCache"; using Fn = Fn_TryGetAvatarSkinDataCache; };
    static ::System::Boolean TryGetAvatarSkinDataCache(::BFKBHNOFEPI* a1, ::RPG::Client::IAvatarSkinData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARSKINHELPER_TRYGETAVATARSKINDATACACHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BFKBHNOFEPI*, ::RPG::Client::IAvatarSkinData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARSKINHELPER_TRYGETAVATARSKINDATACACHE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AddAvatarSkinDataCache = ::System::Void (*)(::BFKBHNOFEPI*, ::RPG::Client::IAvatarSkinData*, const ::MethodInfo*);
    struct Hook_AddAvatarSkinDataCache { static constexpr ::std::uintptr_t rva = 0xD962C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAvatarSkinDataCache"; using Fn = Fn_AddAvatarSkinDataCache; };
    static ::System::Void AddAvatarSkinDataCache(::BFKBHNOFEPI* a1, ::RPG::Client::IAvatarSkinData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARSKINHELPER_ADDAVATARSKINDATACACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::BFKBHNOFEPI*, ::RPG::Client::IAvatarSkinData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARSKINHELPER_ADDAVATARSKINDATACACHE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarSkinHelper) == 0x10, "AvatarSkinHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
