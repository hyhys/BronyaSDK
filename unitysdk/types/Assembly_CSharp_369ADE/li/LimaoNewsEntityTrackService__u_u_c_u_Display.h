#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hl/HLGICBNPGOO.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE7825E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_U_U_C_U_DISPLAYCLASS11_0_REMOVEBILLBOARDINFO_B_0_OFFSET UNITYSDK_OFFSET(0xE782B80)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsEntityTrackService__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85004u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_billboardIconParam = 0x18u;
    static constexpr ::std::size_t kField_subMissionID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7825E0u;
    static constexpr ::std::uintptr_t kRva_u_u_RemoveBillboardInfo_b_u_0 = 0xE782B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsEntityTrackService__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 85004u;
#pragma pack(push, 1)
class LimaoNewsEntityTrackService__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::RPG::Client::LimaoNews::LimaoNewsEntityTrackService* u_u_4_u_this; // 0x10
    ::HLGICBNPGOO billboardIconParam; // 0x18
    ::System::UInt32 subMissionID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7825E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RemoveBillboardInfo_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_RemoveBillboardInfo_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE782B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RemoveBillboardInfo>b__0"; using Fn = Fn_u_u_RemoveBillboardInfo_b_u_0; };
    ::System::Void u_u_RemoveBillboardInfo_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_U_U_C_U_DISPLAYCLASS11_0_REMOVEBILLBOARDINFO_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_U_U_C_U_DISPLAYCLASS11_0_REMOVEBILLBOARDINFO_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsEntityTrackService__u_u_c_u_DisplayClass11_0) == 0x28, "LimaoNewsEntityTrackService__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(LimaoNewsEntityTrackService__u_u_c_u_DisplayClass11_0, u_u_4_u_this) == 0x10, "LimaoNewsEntityTrackService__u_u_c_u_DisplayClass11_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(LimaoNewsEntityTrackService__u_u_c_u_DisplayClass11_0, billboardIconParam) == 0x18, "LimaoNewsEntityTrackService__u_u_c_u_DisplayClass11_0.billboardIconParam offset mismatch");
static_assert(offsetof(LimaoNewsEntityTrackService__u_u_c_u_DisplayClass11_0, subMissionID) == 0x20, "LimaoNewsEntityTrackService__u_u_c_u_DisplayClass11_0.subMissionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
