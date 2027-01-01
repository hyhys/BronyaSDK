#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS81_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEABDAF0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS81_0_SAVE_B_0_OFFSET UNITYSDK_OFFSET(0xEABE090)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS81_0_SAVE_B_2_OFFSET UNITYSDK_OFFSET(0xEABE220)

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftDiyMechatronEditViewModel__u_u_c_u_DisplayClass81_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84297u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_exitAfterSave = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEABDAF0u;
    static constexpr ::std::uintptr_t kRva_u_u_Save_b_u_0 = 0xEABE090u;
    static constexpr ::std::uintptr_t kRva_u_u_Save_b_u_2 = 0xEABE220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftDiyMechatronEditViewModel__u_u_c_u_DisplayClass81_0_TypeDefinitionIndex = 84297u;
#pragma pack(push, 1)
class MechCraftDiyMechatronEditViewModel__u_u_c_u_DisplayClass81_0 : public ::Il2CppObject {
public:
    ::RPG::Client::MechCraft::ViewModel::MechCraftDiyMechatronEditViewModel* u_u_4_u_this; // 0x10
    ::System::Boolean exitAfterSave; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEABDAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS81_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS81_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Save_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_Save_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEABE090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Save>b__0"; using Fn = Fn_u_u_Save_b_u_0; };
    ::System::Void u_u_Save_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS81_0_SAVE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS81_0_SAVE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Save_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_Save_b_u_2 { static constexpr ::std::uintptr_t rva = 0xEABE220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Save>b__2"; using Fn = Fn_u_u_Save_b_u_2; };
    ::System::Void u_u_Save_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS81_0_SAVE_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS81_0_SAVE_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftDiyMechatronEditViewModel__u_u_c_u_DisplayClass81_0) == 0x20, "MechCraftDiyMechatronEditViewModel__u_u_c_u_DisplayClass81_0 size mismatch");
static_assert(offsetof(MechCraftDiyMechatronEditViewModel__u_u_c_u_DisplayClass81_0, u_u_4_u_this) == 0x10, "MechCraftDiyMechatronEditViewModel__u_u_c_u_DisplayClass81_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MechCraftDiyMechatronEditViewModel__u_u_c_u_DisplayClass81_0, exitAfterSave) == 0x18, "MechCraftDiyMechatronEditViewModel__u_u_c_u_DisplayClass81_0.exitAfterSave offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
