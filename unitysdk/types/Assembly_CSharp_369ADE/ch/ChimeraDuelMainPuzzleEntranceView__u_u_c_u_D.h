#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCEVIEW_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF0BCDB0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCEVIEW_U_U_C_U_DISPLAYCLASS12_0_LOADMASTER_B_0_OFFSET UNITYSDK_OFFSET(0xF0BCF90)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelMainPuzzleEntranceView__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83018u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_masterID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0BCDB0u;
    static constexpr ::std::uintptr_t kRva_u_u_LoadMaster_b_u_0 = 0xF0BCF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelMainPuzzleEntranceView__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 83018u;
#pragma pack(push, 1)
class ChimeraDuelMainPuzzleEntranceView__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::System::UInt32 masterID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0BCDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCEVIEW_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCEVIEW_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_LoadMaster_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::Prop::ChimeraDuelBattlePrefabConfig__Master*, const ::MethodInfo*);
    struct Hook_u_u_LoadMaster_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF0BCF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_LoadMaster>b__0"; using Fn = Fn_u_u_LoadMaster_b_u_0; };
    ::System::Boolean u_u_LoadMaster_b_u_0(::RPG::Client::Prop::ChimeraDuelBattlePrefabConfig__Master* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCEVIEW_U_U_C_U_DISPLAYCLASS12_0_LOADMASTER_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::ChimeraDuelBattlePrefabConfig__Master*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCEVIEW_U_U_C_U_DISPLAYCLASS12_0_LOADMASTER_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelMainPuzzleEntranceView__u_u_c_u_DisplayClass12_0) == 0x18, "ChimeraDuelMainPuzzleEntranceView__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleEntranceView__u_u_c_u_DisplayClass12_0, masterID) == 0x10, "ChimeraDuelMainPuzzleEntranceView__u_u_c_u_DisplayClass12_0.masterID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
