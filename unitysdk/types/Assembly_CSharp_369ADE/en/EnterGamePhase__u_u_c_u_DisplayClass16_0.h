#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ENTERGAMEPHASE_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE14D7C0)
#define RPG_CLIENT_ENTERGAMEPHASE_U_U_C_U_DISPLAYCLASS16_0_CHECKMISSIONRES_B_0_OFFSET UNITYSDK_OFFSET(0xE14F940)

namespace RPG::Client {
namespace offsets {
struct EnterGamePhase__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63693u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_missionResState = 0x10u;
    static constexpr ::std::size_t kField_downloadSize = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE14D7C0u;
    static constexpr ::std::uintptr_t kRva_u_u_CheckMissionRes_b_u_0 = 0xE14F940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnterGamePhase__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 63693u;
#pragma pack(push, 1)
class EnterGamePhase__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::RPG::Client::MissionModule__MissionResState* missionResState; // 0x10
    ::System::Int64 downloadSize; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE14D7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTERGAMEPHASE_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTERGAMEPHASE_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CheckMissionRes_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_CheckMissionRes_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE14F940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CheckMissionRes>b__0"; using Fn = Fn_u_u_CheckMissionRes_b_u_0; };
    ::System::Void u_u_CheckMissionRes_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTERGAMEPHASE_U_U_C_U_DISPLAYCLASS16_0_CHECKMISSIONRES_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTERGAMEPHASE_U_U_C_U_DISPLAYCLASS16_0_CHECKMISSIONRES_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnterGamePhase__u_u_c_u_DisplayClass16_0) == 0x20, "EnterGamePhase__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(EnterGamePhase__u_u_c_u_DisplayClass16_0, missionResState) == 0x10, "EnterGamePhase__u_u_c_u_DisplayClass16_0.missionResState offset mismatch");
static_assert(offsetof(EnterGamePhase__u_u_c_u_DisplayClass16_0, downloadSize) == 0x18, "EnterGamePhase__u_u_c_u_DisplayClass16_0.downloadSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
