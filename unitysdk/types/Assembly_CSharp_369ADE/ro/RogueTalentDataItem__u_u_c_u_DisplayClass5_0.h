#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETALENTDATAITEM_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF3E0AA0)
#define RPG_CLIENT_ROGUETALENTDATAITEM_U_U_C_U_DISPLAYCLASS5_0_UPDATESRVDATA_B_0_OFFSET UNITYSDK_OFFSET(0xF3E13E0)

namespace RPG::Client {
namespace offsets {
struct RogueTalentDataItem__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70618u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_srvData = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3E0AA0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateSrvData_b_u_0 = 0xF3E13E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTalentDataItem__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 70618u;
#pragma pack(push, 1)
class RogueTalentDataItem__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::GKFGIMIBBHF* srvData; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3E0AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETALENTDATAITEM_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETALENTDATAITEM_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateSrvData_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::RogueTalentUnlockData*, const ::MethodInfo*);
    struct Hook_m_UpdateSrvData_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF3E13E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateSrvData>b__0"; using Fn = Fn_m_UpdateSrvData_b_u_0; };
    ::System::Boolean m_UpdateSrvData_b_u_0(::RPG::Client::RogueTalentUnlockData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETALENTDATAITEM_U_U_C_U_DISPLAYCLASS5_0_UPDATESRVDATA_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RogueTalentUnlockData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETALENTDATAITEM_U_U_C_U_DISPLAYCLASS5_0_UPDATESRVDATA_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTalentDataItem__u_u_c_u_DisplayClass5_0) == 0x18, "RogueTalentDataItem__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(RogueTalentDataItem__u_u_c_u_DisplayClass5_0, srvData) == 0x10, "RogueTalentDataItem__u_u_c_u_DisplayClass5_0.srvData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
