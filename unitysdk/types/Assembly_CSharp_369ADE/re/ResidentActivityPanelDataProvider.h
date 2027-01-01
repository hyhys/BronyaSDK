#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RESIDENTACTIVITYPANELDATAPROVIDER_GETDISPLAYRESIDENTACTIVITIES_OFFSET UNITYSDK_OFFSET(0xF2E1610)
#define RPG_CLIENT_RESIDENTACTIVITYPANELDATAPROVIDER_GETACTIVITYRESIDENTPANELDATA_OFFSET UNITYSDK_OFFSET(0xF2E2590)
#define RPG_CLIENT_RESIDENTACTIVITYPANELDATAPROVIDER_GETROGUERESIDENTPANELDATA_OFFSET UNITYSDK_OFFSET(0xF2E2640)

namespace RPG::Client {
namespace offsets {
struct ResidentActivityPanelDataProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64356u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetDisplayResidentActivities = 0xF2E1610u;
    static constexpr ::std::uintptr_t kRva_GetActivityResidentPanelData = 0xF2E2590u;
    static constexpr ::std::uintptr_t kRva_GetRogueResidentPanelData = 0xF2E2640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResidentActivityPanelDataProvider_TypeDefinitionIndex = 64356u;
#pragma pack(push, 1)
class ResidentActivityPanelDataProvider : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ResidentActivityPanelDataProvider__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetDisplayResidentActivities = ::Il2CppList<::RPG::Client::IResidentActivityPanelData*>* (*)(const ::MethodInfo*);
    struct Hook_GetDisplayResidentActivities { static constexpr ::std::uintptr_t rva = 0xF2E1610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayResidentActivities"; using Fn = Fn_GetDisplayResidentActivities; };
    static ::Il2CppList<::RPG::Client::IResidentActivityPanelData*>* GetDisplayResidentActivities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTACTIVITYPANELDATAPROVIDER_GETDISPLAYRESIDENTACTIVITIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IResidentActivityPanelData*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTACTIVITYPANELDATAPROVIDER_GETDISPLAYRESIDENTACTIVITIES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetActivityResidentPanelData = ::RPG::Client::IResidentActivityPanelData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetActivityResidentPanelData { static constexpr ::std::uintptr_t rva = 0xF2E2590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivityResidentPanelData"; using Fn = Fn_GetActivityResidentPanelData; };
    static ::RPG::Client::IResidentActivityPanelData* GetActivityResidentPanelData(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTACTIVITYPANELDATAPROVIDER_GETACTIVITYRESIDENTPANELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IResidentActivityPanelData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTACTIVITYPANELDATAPROVIDER_GETACTIVITYRESIDENTPANELDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetRogueResidentPanelData = ::RPG::Client::IResidentActivityPanelData* (*)(::RPG::GameCore::RogueSubMode, const ::MethodInfo*);
    struct Hook_GetRogueResidentPanelData { static constexpr ::std::uintptr_t rva = 0xF2E2640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueResidentPanelData"; using Fn = Fn_GetRogueResidentPanelData; };
    static ::RPG::Client::IResidentActivityPanelData* GetRogueResidentPanelData(::RPG::GameCore::RogueSubMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTACTIVITYPANELDATAPROVIDER_GETROGUERESIDENTPANELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IResidentActivityPanelData* (*)(::RPG::GameCore::RogueSubMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTACTIVITYPANELDATAPROVIDER_GETROGUERESIDENTPANELDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResidentActivityPanelDataProvider) == 0x10, "ResidentActivityPanelDataProvider size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
