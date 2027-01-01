#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_SHOWLIVEROOMICONEDITSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xD6EB130)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SHOWLIVEROOMICONEDITSERVICE_STARTSERVICE_OFFSET UNITYSDK_OFFSET(0xD6EAB90)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SHOWLIVEROOMICONEDITSERVICE_FINDDEFAULTICONIDBYHEROAVATAR_OFFSET UNITYSDK_OFFSET(0xD6EB000)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct ShowLiveRoomIconEditService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78937u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6EB130u;
    static constexpr ::std::uintptr_t kRva_StartService = 0xD6EAB90u;
    static constexpr ::std::uintptr_t kRva_m_FindDefaultIconIdByHeroAvatar = 0xD6EB000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowLiveRoomIconEditService_TypeDefinitionIndex = 78937u;
#pragma pack(push, 1)
class ShowLiveRoomIconEditService : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::RPG::Client::ActivityIdleLive::ShowLiveRoomIconEditService__u_u_c_u_DisplayClass0_0;
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::ActivityIdleLive::ShowLiveRoomIconEditService__u_u_c_u_DisplayClass1_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6EB130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SHOWLIVEROOMICONEDITSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SHOWLIVEROOMICONEDITSERVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartService = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartService { static constexpr ::std::uintptr_t rva = 0xD6EAB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartService"; using Fn = Fn_StartService; };
    ::System::Void StartService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SHOWLIVEROOMICONEDITSERVICE_STARTSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SHOWLIVEROOMICONEDITSERVICE_STARTSERVICE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FindDefaultIconIdByHeroAvatar = ::System::UInt32 (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::LiveRoomIconUiData*>*, const ::MethodInfo*);
    struct Hook_m_FindDefaultIconIdByHeroAvatar { static constexpr ::std::uintptr_t rva = 0xD6EB000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindDefaultIconIdByHeroAvatar"; using Fn = Fn_m_FindDefaultIconIdByHeroAvatar; };
    ::System::UInt32 m_FindDefaultIconIdByHeroAvatar(::Il2CppList<::RPG::Client::ActivityIdleLive::LiveRoomIconUiData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SHOWLIVEROOMICONEDITSERVICE_FINDDEFAULTICONIDBYHEROAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::LiveRoomIconUiData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SHOWLIVEROOMICONEDITSERVICE_FINDDEFAULTICONIDBYHEROAVATAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowLiveRoomIconEditService) == 0x10, "ShowLiveRoomIconEditService size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
