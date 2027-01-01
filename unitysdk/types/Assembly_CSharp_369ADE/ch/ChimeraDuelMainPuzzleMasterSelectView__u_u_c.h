#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF0BE920)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_U_U_C_U_DISPLAYCLASS6_0_CREATEMASTERENTITY_B_0_OFFSET UNITYSDK_OFFSET(0xF0BF080)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelMainPuzzleMasterSelectView__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83021u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_anchor = 0x18u;
    static constexpr ::std::size_t kField_groupID = 0x20u;
    static constexpr ::std::size_t kField_configID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0BE920u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateMasterEntity_b_u_0 = 0xF0BF080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelMainPuzzleMasterSelectView__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 83021u;
#pragma pack(push, 1)
class ChimeraDuelMainPuzzleMasterSelectView__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::ChimeraDuelMainPuzzleMasterSelectView* u_u_4_u_this; // 0x10
    ::UnityEngine::Transform* anchor; // 0x18
    ::System::UInt32 groupID; // 0x20
    ::System::UInt32 configID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0BE920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateMasterEntity_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_CreateMasterEntity_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF0BF080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateMasterEntity>b__0"; using Fn = Fn_u_u_CreateMasterEntity_b_u_0; };
    ::System::Void u_u_CreateMasterEntity_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_U_U_C_U_DISPLAYCLASS6_0_CREATEMASTERENTITY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_U_U_C_U_DISPLAYCLASS6_0_CREATEMASTERENTITY_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelMainPuzzleMasterSelectView__u_u_c_u_DisplayClass6_0) == 0x28, "ChimeraDuelMainPuzzleMasterSelectView__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleMasterSelectView__u_u_c_u_DisplayClass6_0, u_u_4_u_this) == 0x10, "ChimeraDuelMainPuzzleMasterSelectView__u_u_c_u_DisplayClass6_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleMasterSelectView__u_u_c_u_DisplayClass6_0, anchor) == 0x18, "ChimeraDuelMainPuzzleMasterSelectView__u_u_c_u_DisplayClass6_0.anchor offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleMasterSelectView__u_u_c_u_DisplayClass6_0, groupID) == 0x20, "ChimeraDuelMainPuzzleMasterSelectView__u_u_c_u_DisplayClass6_0.groupID offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleMasterSelectView__u_u_c_u_DisplayClass6_0, configID) == 0x24, "ChimeraDuelMainPuzzleMasterSelectView__u_u_c_u_DisplayClass6_0.configID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
