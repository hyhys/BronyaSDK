#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hl/HLGICBNPGOO.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE7C65C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_U_U_C_U_DISPLAYCLASS15_0_REMOVEBILLBOARDINFO_B_0_OFFSET UNITYSDK_OFFSET(0xE7C78A0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsTrackService__u_u_c_u_DisplayClass15_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85028u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_subMissionID = 0x18u;
    static constexpr ::std::size_t kField_billboardIconParam = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7C65C0u;
    static constexpr ::std::uintptr_t kRva_u_u_RemoveBillboardInfo_b_u_0 = 0xE7C78A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsTrackService__u_u_c_u_DisplayClass15_0_TypeDefinitionIndex = 85028u;
#pragma pack(push, 1)
class LimaoNewsTrackService__u_u_c_u_DisplayClass15_0 : public ::Il2CppObject {
public:
    ::RPG::Client::LimaoNews::LimaoNewsTrackService* u_u_4_u_this; // 0x10
    ::System::UInt32 subMissionID; // 0x18
    ::HLGICBNPGOO billboardIconParam; // 0x1C
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7C65C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RemoveBillboardInfo_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_RemoveBillboardInfo_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE7C78A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RemoveBillboardInfo>b__0"; using Fn = Fn_u_u_RemoveBillboardInfo_b_u_0; };
    ::System::Void u_u_RemoveBillboardInfo_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_U_U_C_U_DISPLAYCLASS15_0_REMOVEBILLBOARDINFO_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTRACKSERVICE_U_U_C_U_DISPLAYCLASS15_0_REMOVEBILLBOARDINFO_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsTrackService__u_u_c_u_DisplayClass15_0) == 0x28, "LimaoNewsTrackService__u_u_c_u_DisplayClass15_0 size mismatch");
static_assert(offsetof(LimaoNewsTrackService__u_u_c_u_DisplayClass15_0, u_u_4_u_this) == 0x10, "LimaoNewsTrackService__u_u_c_u_DisplayClass15_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(LimaoNewsTrackService__u_u_c_u_DisplayClass15_0, subMissionID) == 0x18, "LimaoNewsTrackService__u_u_c_u_DisplayClass15_0.subMissionID offset mismatch");
static_assert(offsetof(LimaoNewsTrackService__u_u_c_u_DisplayClass15_0, billboardIconParam) == 0x1C, "LimaoNewsTrackService__u_u_c_u_DisplayClass15_0.billboardIconParam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
