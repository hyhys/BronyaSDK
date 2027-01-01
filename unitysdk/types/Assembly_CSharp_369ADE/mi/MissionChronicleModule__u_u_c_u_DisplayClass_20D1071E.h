#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MISSIONCHRONICLEMODULE_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEB10CB0)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_U_U_C_U_DISPLAYCLASS2_0_GETEMPTYMISSIONDATALIST_B_0_OFFSET UNITYSDK_OFFSET(0xEB13550)

namespace RPG::Client {
namespace offsets {
struct MissionChronicleModule__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69218u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_promise = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB10CB0u;
    static constexpr ::std::uintptr_t kRva_m_GetEmptyMissionDataList_b_u_0 = 0xEB13550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionChronicleModule__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 69218u;
#pragma pack(push, 1)
class MissionChronicleModule__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Promises::Promise* promise; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB10CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetEmptyMissionDataList_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetEmptyMissionDataList_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEB13550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetEmptyMissionDataList>b__0"; using Fn = Fn_m_GetEmptyMissionDataList_b_u_0; };
    ::System::Void m_GetEmptyMissionDataList_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_U_U_C_U_DISPLAYCLASS2_0_GETEMPTYMISSIONDATALIST_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_U_U_C_U_DISPLAYCLASS2_0_GETEMPTYMISSIONDATALIST_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionChronicleModule__u_u_c_u_DisplayClass2_0) == 0x18, "MissionChronicleModule__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(MissionChronicleModule__u_u_c_u_DisplayClass2_0, promise) == 0x10, "MissionChronicleModule__u_u_c_u_DisplayClass2_0.promise offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
