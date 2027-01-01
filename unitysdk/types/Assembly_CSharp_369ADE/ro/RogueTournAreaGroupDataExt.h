#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNAREAGROUPDATAEXT_ISGUIDE_OFFSET UNITYSDK_OFFSET(0xF3E6E60)
#define RPG_CLIENT_ROGUETOURNAREAGROUPDATAEXT_ISREGULAR_OFFSET UNITYSDK_OFFSET(0xF3E75A0)
#define RPG_CLIENT_ROGUETOURNAREAGROUPDATAEXT_ISWEEKCHALLENGE_OFFSET UNITYSDK_OFFSET(0xF3E7AE0)

namespace RPG::Client {
namespace offsets {
struct RogueTournAreaGroupDataExt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70644u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsGuide = 0xF3E6E60u;
    static constexpr ::std::uintptr_t kRva_IsRegular = 0xF3E75A0u;
    static constexpr ::std::uintptr_t kRva_IsWeekChallenge = 0xF3E7AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournAreaGroupDataExt_TypeDefinitionIndex = 70644u;
#pragma pack(push, 1)
class RogueTournAreaGroupDataExt : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsGuide = ::System::Boolean (*)(::RPG::Client::RogueTournAreaGroupData*, const ::MethodInfo*);
    struct Hook_IsGuide { static constexpr ::std::uintptr_t rva = 0xF3E6E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGuide"; using Fn = Fn_IsGuide; };
    static ::System::Boolean IsGuide(::RPG::Client::RogueTournAreaGroupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREAGROUPDATAEXT_ISGUIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::RogueTournAreaGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREAGROUPDATAEXT_ISGUIDE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsRegular = ::System::Boolean (*)(::RPG::Client::RogueTournAreaGroupData*, const ::MethodInfo*);
    struct Hook_IsRegular { static constexpr ::std::uintptr_t rva = 0xF3E75A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRegular"; using Fn = Fn_IsRegular; };
    static ::System::Boolean IsRegular(::RPG::Client::RogueTournAreaGroupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREAGROUPDATAEXT_ISREGULAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::RogueTournAreaGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREAGROUPDATAEXT_ISREGULAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsWeekChallenge = ::System::Boolean (*)(::RPG::Client::RogueTournAreaGroupData*, const ::MethodInfo*);
    struct Hook_IsWeekChallenge { static constexpr ::std::uintptr_t rva = 0xF3E7AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWeekChallenge"; using Fn = Fn_IsWeekChallenge; };
    static ::System::Boolean IsWeekChallenge(::RPG::Client::RogueTournAreaGroupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREAGROUPDATAEXT_ISWEEKCHALLENGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::RogueTournAreaGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREAGROUPDATAEXT_ISWEEKCHALLENGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournAreaGroupDataExt) == 0x10, "RogueTournAreaGroupDataExt size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
