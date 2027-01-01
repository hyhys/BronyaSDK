#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AVATARSKINDATAFACTORY_CREATEBYAVATARROWWRAP_OFFSET UNITYSDK_OFFSET(0xD9629A0)
#define RPG_CLIENT_AVATARSKINDATAFACTORY_CREATEBYAVATARID_OFFSET UNITYSDK_OFFSET(0xD962A20)
#define RPG_CLIENT_AVATARSKINDATAFACTORY_CREATEBYDISPLAYINFO_OFFSET UNITYSDK_OFFSET(0xD962DC0)
#define RPG_CLIENT_AVATARSKINDATAFACTORY_CREATEBYSPECIALAVATARID_OFFSET UNITYSDK_OFFSET(0xD962E30)
#define RPG_CLIENT_AVATARSKINDATAFACTORY_CREATEBYAVATARSKINID_OFFSET UNITYSDK_OFFSET(0xD962AD0)
#define RPG_CLIENT_AVATARSKINDATAFACTORY_CREATEBYAVATARSKINDATA_OFFSET UNITYSDK_OFFSET(0xD962ED0)
#define RPG_CLIENT_AVATARSKINDATAFACTORY_CREATEBYADVPLAYERID_OFFSET UNITYSDK_OFFSET(0xD963040)

namespace RPG::Client {
namespace offsets {
struct AvatarSkinDataFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65072u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CreateByAvatarRowWrap = 0xD9629A0u;
    static constexpr ::std::uintptr_t kRva_CreateByAvatarId = 0xD962A20u;
    static constexpr ::std::uintptr_t kRva_CreateByDisplayInfo = 0xD962DC0u;
    static constexpr ::std::uintptr_t kRva_CreateBySpecialAvatarId = 0xD962E30u;
    static constexpr ::std::uintptr_t kRva_CreateByAvatarSkinId = 0xD962AD0u;
    static constexpr ::std::uintptr_t kRva_CreateByAvatarSkinData = 0xD962ED0u;
    static constexpr ::std::uintptr_t kRva_CreateByAdvPlayerId = 0xD963040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarSkinDataFactory_TypeDefinitionIndex = 65072u;
#pragma pack(push, 1)
class AvatarSkinDataFactory : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CreateByAvatarRowWrap = ::RPG::Client::IAvatarSkinData* (*)(::RPG::GameCore::IAvatarCommonRowWrap*, const ::MethodInfo*);
    struct Hook_CreateByAvatarRowWrap { static constexpr ::std::uintptr_t rva = 0xD9629A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByAvatarRowWrap"; using Fn = Fn_CreateByAvatarRowWrap; };
    static ::RPG::Client::IAvatarSkinData* CreateByAvatarRowWrap(::RPG::GameCore::IAvatarCommonRowWrap* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARSKINDATAFACTORY_CREATEBYAVATARROWWRAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAvatarSkinData* (*)(::RPG::GameCore::IAvatarCommonRowWrap*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARSKINDATAFACTORY_CREATEBYAVATARROWWRAP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateByAvatarId = ::RPG::Client::IAvatarSkinData* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateByAvatarId { static constexpr ::std::uintptr_t rva = 0xD962A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByAvatarId"; using Fn = Fn_CreateByAvatarId; };
    static ::RPG::Client::IAvatarSkinData* CreateByAvatarId(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARSKINDATAFACTORY_CREATEBYAVATARID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAvatarSkinData* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARSKINDATAFACTORY_CREATEBYAVATARID_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateByDisplayInfo = ::RPG::Client::IAvatarSkinData* (*)(::Proto::DisplayAvatarDetailInfo*, const ::MethodInfo*);
    struct Hook_CreateByDisplayInfo { static constexpr ::std::uintptr_t rva = 0xD962DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByDisplayInfo"; using Fn = Fn_CreateByDisplayInfo; };
    static ::RPG::Client::IAvatarSkinData* CreateByDisplayInfo(::Proto::DisplayAvatarDetailInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARSKINDATAFACTORY_CREATEBYDISPLAYINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAvatarSkinData* (*)(::Proto::DisplayAvatarDetailInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARSKINDATAFACTORY_CREATEBYDISPLAYINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateBySpecialAvatarId = ::RPG::Client::IAvatarSkinData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateBySpecialAvatarId { static constexpr ::std::uintptr_t rva = 0xD962E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBySpecialAvatarId"; using Fn = Fn_CreateBySpecialAvatarId; };
    static ::RPG::Client::IAvatarSkinData* CreateBySpecialAvatarId(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARSKINDATAFACTORY_CREATEBYSPECIALAVATARID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAvatarSkinData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARSKINDATAFACTORY_CREATEBYSPECIALAVATARID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateByAvatarSkinId = ::RPG::Client::IAvatarSkinData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateByAvatarSkinId { static constexpr ::std::uintptr_t rva = 0xD962AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByAvatarSkinId"; using Fn = Fn_CreateByAvatarSkinId; };
    static ::RPG::Client::IAvatarSkinData* CreateByAvatarSkinId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARSKINDATAFACTORY_CREATEBYAVATARSKINID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAvatarSkinData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARSKINDATAFACTORY_CREATEBYAVATARSKINID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateByAvatarSkinData = ::RPG::Client::IAvatarSkinData* (*)(::RPG::Client::IAvatarSkinData*, const ::MethodInfo*);
    struct Hook_CreateByAvatarSkinData { static constexpr ::std::uintptr_t rva = 0xD962ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByAvatarSkinData"; using Fn = Fn_CreateByAvatarSkinData; };
    static ::RPG::Client::IAvatarSkinData* CreateByAvatarSkinData(::RPG::Client::IAvatarSkinData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARSKINDATAFACTORY_CREATEBYAVATARSKINDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAvatarSkinData* (*)(::RPG::Client::IAvatarSkinData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARSKINDATAFACTORY_CREATEBYAVATARSKINDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateByAdvPlayerId = ::RPG::Client::IAvatarSkinData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateByAdvPlayerId { static constexpr ::std::uintptr_t rva = 0xD963040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByAdvPlayerId"; using Fn = Fn_CreateByAdvPlayerId; };
    static ::RPG::Client::IAvatarSkinData* CreateByAdvPlayerId(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARSKINDATAFACTORY_CREATEBYADVPLAYERID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAvatarSkinData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARSKINDATAFACTORY_CREATEBYADVPLAYERID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarSkinDataFactory) == 0x10, "AvatarSkinDataFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
