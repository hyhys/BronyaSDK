#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE9C7350)
#define RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_U_U_C_U_DISPLAYCLASS14_0_GOTOENTRANCEPAGE_B_0_OFFSET UNITYSDK_OFFSET(0xE9C7580)
#define RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_U_U_C_U_DISPLAYCLASS14_0_GOTOENTRANCEPAGE_B_1_OFFSET UNITYSDK_OFFSET(0xE9C7760)

namespace RPG::Client {
namespace offsets {
struct MatchThreeV2ActivityPanelData__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64214u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_initialTabUid = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9C7350u;
    static constexpr ::std::uintptr_t kRva_u_u_GotoEntrancePage_b_u_0 = 0xE9C7580u;
    static constexpr ::std::uintptr_t kRva_u_u_GotoEntrancePage_b_u_1 = 0xE9C7760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2ActivityPanelData__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 64214u;
#pragma pack(push, 1)
class MatchThreeV2ActivityPanelData__u_u_c_u_DisplayClass14_0 : public ::Il2CppObject {
public:
    ::System::Action* u_u_9_u_1; // 0x10
    ::RPG::Client::MatchThreeV2ActivityPanelData* u_u_4_u_this; // 0x18
    ::System::Int32 initialTabUid; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9C7350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GotoEntrancePage_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_GotoEntrancePage_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE9C7580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GotoEntrancePage>b__0"; using Fn = Fn_u_u_GotoEntrancePage_b_u_0; };
    ::System::Void u_u_GotoEntrancePage_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_U_U_C_U_DISPLAYCLASS14_0_GOTOENTRANCEPAGE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_U_U_C_U_DISPLAYCLASS14_0_GOTOENTRANCEPAGE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GotoEntrancePage_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_GotoEntrancePage_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE9C7760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GotoEntrancePage>b__1"; using Fn = Fn_u_u_GotoEntrancePage_b_u_1; };
    ::System::Void u_u_GotoEntrancePage_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_U_U_C_U_DISPLAYCLASS14_0_GOTOENTRANCEPAGE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2ACTIVITYPANELDATA_U_U_C_U_DISPLAYCLASS14_0_GOTOENTRANCEPAGE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2ActivityPanelData__u_u_c_u_DisplayClass14_0) == 0x28, "MatchThreeV2ActivityPanelData__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(MatchThreeV2ActivityPanelData__u_u_c_u_DisplayClass14_0, u_u_9_u_1) == 0x10, "MatchThreeV2ActivityPanelData__u_u_c_u_DisplayClass14_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(MatchThreeV2ActivityPanelData__u_u_c_u_DisplayClass14_0, u_u_4_u_this) == 0x18, "MatchThreeV2ActivityPanelData__u_u_c_u_DisplayClass14_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MatchThreeV2ActivityPanelData__u_u_c_u_DisplayClass14_0, initialTabUid) == 0x20, "MatchThreeV2ActivityPanelData__u_u_c_u_DisplayClass14_0.initialTabUid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
