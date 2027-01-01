#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPNBOEKLHBN_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC586280)
#define KPNBOEKLHBN_U_U_C_U_DISPLAYCLASS1_0_GETCANTRACKMISSION_B_0_OFFSET UNITYSDK_OFFSET(0xC586370)

namespace offsets {
struct KPNBOEKLHBN__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69307u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_canTrackingChapter = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC586280u;
    static constexpr ::std::uintptr_t kRva_u_u_GetCanTrackMission_b_u_0 = 0xC586370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPNBOEKLHBN__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 69307u;
#pragma pack(push, 1)
class KPNBOEKLHBN__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* canTrackingChapter; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC586280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNBOEKLHBN_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNBOEKLHBN_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetCanTrackMission_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*);
    struct Hook_u_u_GetCanTrackMission_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC586370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetCanTrackMission>b__0"; using Fn = Fn_u_u_GetCanTrackMission_b_u_0; };
    ::System::Boolean u_u_GetCanTrackMission_b_u_0(::RPG::Client::MainMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNBOEKLHBN_U_U_C_U_DISPLAYCLASS1_0_GETCANTRACKMISSION_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNBOEKLHBN_U_U_C_U_DISPLAYCLASS1_0_GETCANTRACKMISSION_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPNBOEKLHBN__u_u_c_u_DisplayClass1_0) == 0x18, "KPNBOEKLHBN__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(KPNBOEKLHBN__u_u_c_u_DisplayClass1_0, canTrackingChapter) == 0x10, "KPNBOEKLHBN__u_u_c_u_DisplayClass1_0.canTrackingChapter offset mismatch");
UNITYSDK_DIAG_POP
