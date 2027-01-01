#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AVATAROUTFITUTILS_GETAVATAROUTFITUNITBYITEMID_OFFSET UNITYSDK_OFFSET(0xD957030)
#define RPG_CLIENT_AVATAROUTFITUTILS_GETINTRODUCEIDBYITEMID_OFFSET UNITYSDK_OFFSET(0xD9570F0)
#define RPG_CLIENT_AVATAROUTFITUTILS_FILLNEWPLAYEROUTFITUNITS_OFFSET UNITYSDK_OFFSET(0xD957250)

namespace RPG::Client {
namespace offsets {
struct AvatarOutfitUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65096u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetAvatarOutfitUnitByItemID = 0xD957030u;
    static constexpr ::std::uintptr_t kRva_GetIntroduceIDByItemID = 0xD9570F0u;
    static constexpr ::std::uintptr_t kRva_FillNewPlayerOutfitUnits = 0xD957250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarOutfitUtils_TypeDefinitionIndex = 65096u;
#pragma pack(push, 1)
class AvatarOutfitUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetAvatarOutfitUnitByItemID = ::RPG::Client::AvatarOutfitUnit* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAvatarOutfitUnitByItemID { static constexpr ::std::uintptr_t rva = 0xD957030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarOutfitUnitByItemID"; using Fn = Fn_GetAvatarOutfitUnitByItemID; };
    static ::RPG::Client::AvatarOutfitUnit* GetAvatarOutfitUnitByItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITUTILS_GETAVATAROUTFITUNITBYITEMID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarOutfitUnit* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITUTILS_GETAVATAROUTFITUNITBYITEMID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetIntroduceIDByItemID = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetIntroduceIDByItemID { static constexpr ::std::uintptr_t rva = 0xD9570F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIntroduceIDByItemID"; using Fn = Fn_GetIntroduceIDByItemID; };
    static ::System::UInt32 GetIntroduceIDByItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITUTILS_GETINTRODUCEIDBYITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITUTILS_GETINTRODUCEIDBYITEMID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FillNewPlayerOutfitUnits = ::System::Void (*)(::Il2CppList<::RPG::Client::AvatarOutfitUnit*>*, const ::MethodInfo*);
    struct Hook_FillNewPlayerOutfitUnits { static constexpr ::std::uintptr_t rva = 0xD957250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillNewPlayerOutfitUnits"; using Fn = Fn_FillNewPlayerOutfitUnits; };
    static ::System::Void FillNewPlayerOutfitUnits(::Il2CppList<::RPG::Client::AvatarOutfitUnit*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITUTILS_FILLNEWPLAYEROUTFITUNITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::RPG::Client::AvatarOutfitUnit*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITUTILS_FILLNEWPLAYEROUTFITUNITS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarOutfitUtils) == 0x10, "AvatarOutfitUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
