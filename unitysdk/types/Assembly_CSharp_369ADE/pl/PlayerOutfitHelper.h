#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLAYEROUTFITHELPER_GETPLAYEROUTFIT_OFFSET UNITYSDK_OFFSET(0xF04CB10)
#define RPG_CLIENT_PLAYEROUTFITHELPER_CHECKSHOWPLAYEROUTFITINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xF04CBE0)
#define RPG_CLIENT_PLAYEROUTFITHELPER_SETSHOWPLAYEROUTFITINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xF04CDA0)

namespace RPG::Client {
namespace offsets {
struct PlayerOutfitHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65262u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetPlayerOutfit = 0xF04CB10u;
    static constexpr ::std::uintptr_t kRva_CheckShowPlayerOutfitInPerformance = 0xF04CBE0u;
    static constexpr ::std::uintptr_t kRva_SetShowPlayerOutfitInPerformance = 0xF04CDA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerOutfitHelper_TypeDefinitionIndex = 65262u;
#pragma pack(push, 1)
class PlayerOutfitHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetPlayerOutfit = ::RPG::Client::AvatarOutfit* (*)(const ::MethodInfo*);
    struct Hook_GetPlayerOutfit { static constexpr ::std::uintptr_t rva = 0xF04CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerOutfit"; using Fn = Fn_GetPlayerOutfit; };
    static ::RPG::Client::AvatarOutfit* GetPlayerOutfit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYEROUTFITHELPER_GETPLAYEROUTFIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarOutfit* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYEROUTFITHELPER_GETPLAYEROUTFIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CheckShowPlayerOutfitInPerformance = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CheckShowPlayerOutfitInPerformance { static constexpr ::std::uintptr_t rva = 0xF04CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckShowPlayerOutfitInPerformance"; using Fn = Fn_CheckShowPlayerOutfitInPerformance; };
    static ::System::Boolean CheckShowPlayerOutfitInPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYEROUTFITHELPER_CHECKSHOWPLAYEROUTFITINPERFORMANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYEROUTFITHELPER_CHECKSHOWPLAYEROUTFITINPERFORMANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetShowPlayerOutfitInPerformance = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetShowPlayerOutfitInPerformance { static constexpr ::std::uintptr_t rva = 0xF04CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShowPlayerOutfitInPerformance"; using Fn = Fn_SetShowPlayerOutfitInPerformance; };
    static ::System::Void SetShowPlayerOutfitInPerformance(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYEROUTFITHELPER_SETSHOWPLAYEROUTFITINPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYEROUTFITHELPER_SETSHOWPLAYEROUTFITINPERFORMANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerOutfitHelper) == 0x10, "PlayerOutfitHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
