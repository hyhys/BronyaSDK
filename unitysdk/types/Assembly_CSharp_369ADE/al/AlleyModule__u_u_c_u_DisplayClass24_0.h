#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/al/AlleyEventInfo.h"

#define RPG_CLIENT_ALLEYMODULE_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD8A4510)
#define RPG_CLIENT_ALLEYMODULE_U_U_C_U_DISPLAYCLASS24_0_PRINTEVENTINFO_B_0_OFFSET UNITYSDK_OFFSET(0xD8BF780)
#define RPG_CLIENT_ALLEYMODULE_U_U_C_U_DISPLAYCLASS24_0_PRINTEVENTINFO_B_1_OFFSET UNITYSDK_OFFSET(0xD8BF7B0)

namespace RPG::Client {
namespace offsets {
struct AlleyModule__u_u_c_u_DisplayClass24_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64841u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_eventID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8A4510u;
    static constexpr ::std::uintptr_t kRva_m_PrintEventInfo_b_u_0 = 0xD8BF780u;
    static constexpr ::std::uintptr_t kRva_m_PrintEventInfo_b_u_1 = 0xD8BF7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyModule__u_u_c_u_DisplayClass24_0_TypeDefinitionIndex = 64841u;
#pragma pack(push, 1)
class AlleyModule__u_u_c_u_DisplayClass24_0 : public ::Il2CppObject {
public:
    ::System::UInt32 eventID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8A4510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PrintEventInfo_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::AlleyEventInfo, const ::MethodInfo*);
    struct Hook_m_PrintEventInfo_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD8BF780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PrintEventInfo>b__0"; using Fn = Fn_m_PrintEventInfo_b_u_0; };
    ::System::Boolean m_PrintEventInfo_b_u_0(::RPG::Client::AlleyEventInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_U_U_C_U_DISPLAYCLASS24_0_PRINTEVENTINFO_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::AlleyEventInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_U_U_C_U_DISPLAYCLASS24_0_PRINTEVENTINFO_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PrintEventInfo_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::AlleyEventInfo, const ::MethodInfo*);
    struct Hook_m_PrintEventInfo_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD8BF7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PrintEventInfo>b__1"; using Fn = Fn_m_PrintEventInfo_b_u_1; };
    ::System::Boolean m_PrintEventInfo_b_u_1(::RPG::Client::AlleyEventInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_U_U_C_U_DISPLAYCLASS24_0_PRINTEVENTINFO_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::AlleyEventInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_U_U_C_U_DISPLAYCLASS24_0_PRINTEVENTINFO_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyModule__u_u_c_u_DisplayClass24_0) == 0x18, "AlleyModule__u_u_c_u_DisplayClass24_0 size mismatch");
static_assert(offsetof(AlleyModule__u_u_c_u_DisplayClass24_0, eventID) == 0x10, "AlleyModule__u_u_c_u_DisplayClass24_0.eventID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
