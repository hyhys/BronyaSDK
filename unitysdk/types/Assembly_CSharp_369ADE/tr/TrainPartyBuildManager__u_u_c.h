#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDMANAGER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF744E70)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDMANAGER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF744EB0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDMANAGER_U_U_C_GETSHOWINACTIVITYAREAINFOLIST_B_45_0_OFFSET UNITYSDK_OFFSET(0xF744EC0)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyBuildManager__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77692u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_45_0 = 0x30FF0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x30FF8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF744E70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF744EB0u;
    static constexpr ::std::uintptr_t kRva_m_GetShowInActivityAreaInfoList_b_u_45_0 = 0xF744EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyBuildManager__u_u_c_TypeDefinitionIndex = 77692u;
#pragma pack(push, 1)
class TrainPartyBuildManager__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_45_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TrainPartyBuildManager__u_u_c_TypeDefinitionIndex, 0x30FF0u));
    }
    [[nodiscard]] static ::RPG::Client::TrainParty::TrainPartyBuildManager__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::TrainParty::TrainPartyBuildManager__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(TrainPartyBuildManager__u_u_c_TypeDefinitionIndex, 0x30FF8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF744E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDMANAGER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDMANAGER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF744EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDMANAGER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDMANAGER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetShowInActivityAreaInfoList_b_u_45_0 = ::System::Boolean (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildAreaInfo*, const ::MethodInfo*);
    struct Hook_m_GetShowInActivityAreaInfoList_b_u_45_0 { static constexpr ::std::uintptr_t rva = 0xF744EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetShowInActivityAreaInfoList>b__45_0"; using Fn = Fn_m_GetShowInActivityAreaInfoList_b_u_45_0; };
    ::System::Boolean m_GetShowInActivityAreaInfoList_b_u_45_0(::RPG::Client::TrainParty::TrainPartyBuildAreaInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDMANAGER_U_U_C_GETSHOWINACTIVITYAREAINFOLIST_B_45_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildAreaInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDMANAGER_U_U_C_GETSHOWINACTIVITYAREAINFOLIST_B_45_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyBuildManager__u_u_c) == 0x10, "TrainPartyBuildManager__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
