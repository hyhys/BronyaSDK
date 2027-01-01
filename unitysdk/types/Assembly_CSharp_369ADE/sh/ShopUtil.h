#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SHOPUTIL_REDDOTISAVATARSKINGOODSNEW_OFFSET UNITYSDK_OFFSET(0xF4E1D40)
#define RPG_CLIENT_SHOPUTIL_REDDOTSETAVATARSKINSEEN_OFFSET UNITYSDK_OFFSET(0xF4E1E10)
#define RPG_CLIENT_SHOPUTIL_REDDOTCLEANDEPRECATEDAVATARSKINSEENIDS_OFFSET UNITYSDK_OFFSET(0xF4E1F60)
#define RPG_CLIENT_SHOPUTIL_CHECKISRECOMMENDTABSKINVIDEOEXIST_OFFSET UNITYSDK_OFFSET(0xF4E27C0)
#define RPG_CLIENT_SHOPUTIL_ADDRECOMMENDTABSKINVIDEOTOBATLIST_OFFSET UNITYSDK_OFFSET(0xF4E28A0)

namespace RPG::Client {
namespace offsets {
struct ShopUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71102u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_RedDotIsAvatarSkinGoodsNew = 0xF4E1D40u;
    static constexpr ::std::uintptr_t kRva_RedDotSetAvatarSkinSeen = 0xF4E1E10u;
    static constexpr ::std::uintptr_t kRva_RedDotCleanDeprecatedAvatarSkinSeenIDs = 0xF4E1F60u;
    static constexpr ::std::uintptr_t kRva_CheckIsRecommendTabSkinVideoExist = 0xF4E27C0u;
    static constexpr ::std::uintptr_t kRva_AddRecommendTabSkinVideoToBatList = 0xF4E28A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShopUtil_TypeDefinitionIndex = 71102u;
#pragma pack(push, 1)
class ShopUtil : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_RedDotIsAvatarSkinGoodsNew = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_RedDotIsAvatarSkinGoodsNew { static constexpr ::std::uintptr_t rva = 0xF4E1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RedDotIsAvatarSkinGoodsNew"; using Fn = Fn_RedDotIsAvatarSkinGoodsNew; };
    static ::System::Boolean RedDotIsAvatarSkinGoodsNew(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPUTIL_REDDOTISAVATARSKINGOODSNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPUTIL_REDDOTISAVATARSKINGOODSNEW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RedDotSetAvatarSkinSeen = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_RedDotSetAvatarSkinSeen { static constexpr ::std::uintptr_t rva = 0xF4E1E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RedDotSetAvatarSkinSeen"; using Fn = Fn_RedDotSetAvatarSkinSeen; };
    static ::System::Void RedDotSetAvatarSkinSeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPUTIL_REDDOTSETAVATARSKINSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPUTIL_REDDOTSETAVATARSKINSEEN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RedDotCleanDeprecatedAvatarSkinSeenIDs = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RedDotCleanDeprecatedAvatarSkinSeenIDs { static constexpr ::std::uintptr_t rva = 0xF4E1F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RedDotCleanDeprecatedAvatarSkinSeenIDs"; using Fn = Fn_RedDotCleanDeprecatedAvatarSkinSeenIDs; };
    static ::System::Void RedDotCleanDeprecatedAvatarSkinSeenIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPUTIL_REDDOTCLEANDEPRECATEDAVATARSKINSEENIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPUTIL_REDDOTCLEANDEPRECATEDAVATARSKINSEENIDS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CheckIsRecommendTabSkinVideoExist = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckIsRecommendTabSkinVideoExist { static constexpr ::std::uintptr_t rva = 0xF4E27C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsRecommendTabSkinVideoExist"; using Fn = Fn_CheckIsRecommendTabSkinVideoExist; };
    static ::System::Boolean CheckIsRecommendTabSkinVideoExist(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPUTIL_CHECKISRECOMMENDTABSKINVIDEOEXIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPUTIL_CHECKISRECOMMENDTABSKINVIDEOEXIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddRecommendTabSkinVideoToBatList = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_AddRecommendTabSkinVideoToBatList { static constexpr ::std::uintptr_t rva = 0xF4E28A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRecommendTabSkinVideoToBatList"; using Fn = Fn_AddRecommendTabSkinVideoToBatList; };
    static ::System::Void AddRecommendTabSkinVideoToBatList(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPUTIL_ADDRECOMMENDTABSKINVIDEOTOBATLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPUTIL_ADDRECOMMENDTABSKINVIDEOTOBATLIST_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShopUtil) == 0x10, "ShopUtil size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
