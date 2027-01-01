#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MUSEUMMODULE_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET UNITYSDK_OFFSET(0xED0B990)
#define RPG_CLIENT_MUSEUMMODULE_U_U_C_U_DISPLAYCLASS24_0_REFRESHPHASEUNLOCKMISSIONDATA_B_0_OFFSET UNITYSDK_OFFSET(0xED0B9A0)

namespace RPG::Client {
namespace offsets {
struct MuseumModule__u_u_c_u_DisplayClass24_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69466u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_promise = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED0B990u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshPhaseUnlockMissionData_b_u_0 = 0xED0B9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MuseumModule__u_u_c_u_DisplayClass24_0_TypeDefinitionIndex = 69466u;
#pragma pack(push, 1)
class MuseumModule__u_u_c_u_DisplayClass24_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Promises::Promise* promise; // 0x10
    ::RPG::Client::MuseumModule* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED0B990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshPhaseUnlockMissionData_b_u_0 = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MainMissionData*>*, const ::MethodInfo*);
    struct Hook_u_u_RefreshPhaseUnlockMissionData_b_u_0 { static constexpr ::std::uintptr_t rva = 0xED0B9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshPhaseUnlockMissionData>b__0"; using Fn = Fn_u_u_RefreshPhaseUnlockMissionData_b_u_0; };
    ::System::Void u_u_RefreshPhaseUnlockMissionData_b_u_0(::Il2CppList<::RPG::Client::MainMissionData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_U_U_C_U_DISPLAYCLASS24_0_REFRESHPHASEUNLOCKMISSIONDATA_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MainMissionData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_U_U_C_U_DISPLAYCLASS24_0_REFRESHPHASEUNLOCKMISSIONDATA_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MuseumModule__u_u_c_u_DisplayClass24_0) == 0x20, "MuseumModule__u_u_c_u_DisplayClass24_0 size mismatch");
static_assert(offsetof(MuseumModule__u_u_c_u_DisplayClass24_0, promise) == 0x10, "MuseumModule__u_u_c_u_DisplayClass24_0.promise offset mismatch");
static_assert(offsetof(MuseumModule__u_u_c_u_DisplayClass24_0, u_u_4_u_this) == 0x18, "MuseumModule__u_u_c_u_DisplayClass24_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
