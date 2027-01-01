#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERATEAMWORKSETTLEDATA_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDE07640)
#define RPG_CLIENT_CHIMERATEAMWORKSETTLEDATA_U_U_C_U_DISPLAYCLASS2_0_GETCHIMERAWORKSETTLEDATA_B_0_OFFSET UNITYSDK_OFFSET(0xDE07E90)

namespace RPG::Client {
namespace offsets {
struct ChimeraTeamWorkSettleData__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66077u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_chimeraID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE07640u;
    static constexpr ::std::uintptr_t kRva_m_GetChimeraWorkSettleData_b_u_0 = 0xDE07E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraTeamWorkSettleData__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 66077u;
#pragma pack(push, 1)
class ChimeraTeamWorkSettleData__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::System::UInt32 chimeraID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE07640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMWORKSETTLEDATA_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMWORKSETTLEDATA_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetChimeraWorkSettleData_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChimeraWorkSettleData*, const ::MethodInfo*);
    struct Hook_m_GetChimeraWorkSettleData_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDE07E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetChimeraWorkSettleData>b__0"; using Fn = Fn_m_GetChimeraWorkSettleData_b_u_0; };
    ::System::Boolean m_GetChimeraWorkSettleData_b_u_0(::RPG::Client::ChimeraWorkSettleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMWORKSETTLEDATA_U_U_C_U_DISPLAYCLASS2_0_GETCHIMERAWORKSETTLEDATA_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChimeraWorkSettleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMWORKSETTLEDATA_U_U_C_U_DISPLAYCLASS2_0_GETCHIMERAWORKSETTLEDATA_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraTeamWorkSettleData__u_u_c_u_DisplayClass2_0) == 0x18, "ChimeraTeamWorkSettleData__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(ChimeraTeamWorkSettleData__u_u_c_u_DisplayClass2_0, chimeraID) == 0x10, "ChimeraTeamWorkSettleData__u_u_c_u_DisplayClass2_0.chimeraID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
