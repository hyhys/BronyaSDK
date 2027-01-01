#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDF1A870)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_U_U_C_U_DISPLAYCLASS23_0_GETTITLEFROMNOTIFYBYUID_B_0_OFFSET UNITYSDK_OFFSET(0xDF1AB70)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_U_U_C_U_DISPLAYCLASS23_0_GETTITLEFROMNOTIFYBYUID_B_2_OFFSET UNITYSDK_OFFSET(0xDF1AB90)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2Util__u_u_c_u_DisplayClass23_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79752u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_topPriority = 0x10u;
    static constexpr ::std::size_t kField_uid = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF1A870u;
    static constexpr ::std::uintptr_t kRva_m_GetTitleFromNotifyByUid_b_u_0 = 0xDF1AB70u;
    static constexpr ::std::uintptr_t kRva_m_GetTitleFromNotifyByUid_b_u_2 = 0xDF1AB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatV2Util__u_u_c_u_DisplayClass23_0_TypeDefinitionIndex = 79752u;
#pragma pack(push, 1)
class DiceCombatV2Util__u_u_c_u_DisplayClass23_0 : public ::Il2CppObject {
public:
    ::System::UInt32 topPriority; // 0x10
    ::System::UInt32 uid; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF1A870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTitleFromNotifyByUid_b_u_0 = ::System::Boolean (*)(void*, ::LPGJPLMHKFL*, const ::MethodInfo*);
    struct Hook_m_GetTitleFromNotifyByUid_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDF1AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetTitleFromNotifyByUid>b__0"; using Fn = Fn_m_GetTitleFromNotifyByUid_b_u_0; };
    ::System::Boolean m_GetTitleFromNotifyByUid_b_u_0(::LPGJPLMHKFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_U_U_C_U_DISPLAYCLASS23_0_GETTITLEFROMNOTIFYBYUID_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LPGJPLMHKFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_U_U_C_U_DISPLAYCLASS23_0_GETTITLEFROMNOTIFYBYUID_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTitleFromNotifyByUid_b_u_2 = ::System::Boolean (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2PvPTitleData*, const ::MethodInfo*);
    struct Hook_m_GetTitleFromNotifyByUid_b_u_2 { static constexpr ::std::uintptr_t rva = 0xDF1AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetTitleFromNotifyByUid>b__2"; using Fn = Fn_m_GetTitleFromNotifyByUid_b_u_2; };
    ::System::Boolean m_GetTitleFromNotifyByUid_b_u_2(::RPG::Client::DiceCombat::DiceCombatV2PvPTitleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_U_U_C_U_DISPLAYCLASS23_0_GETTITLEFROMNOTIFYBYUID_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2PvPTitleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_U_U_C_U_DISPLAYCLASS23_0_GETTITLEFROMNOTIFYBYUID_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatV2Util__u_u_c_u_DisplayClass23_0) == 0x18, "DiceCombatV2Util__u_u_c_u_DisplayClass23_0 size mismatch");
static_assert(offsetof(DiceCombatV2Util__u_u_c_u_DisplayClass23_0, topPriority) == 0x10, "DiceCombatV2Util__u_u_c_u_DisplayClass23_0.topPriority offset mismatch");
static_assert(offsetof(DiceCombatV2Util__u_u_c_u_DisplayClass23_0, uid) == 0x14, "DiceCombatV2Util__u_u_c_u_DisplayClass23_0.uid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
