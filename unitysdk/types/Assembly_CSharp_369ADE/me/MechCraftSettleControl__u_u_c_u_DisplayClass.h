#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEA73640)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_U_U_C_U_DISPLAYCLASS14_0_REFRESH_B_0_OFFSET UNITYSDK_OFFSET(0xEA73FB0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_U_U_C_U_DISPLAYCLASS14_0_REFRESH_B_1_OFFSET UNITYSDK_OFFSET(0xEA74580)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_U_U_C_U_DISPLAYCLASS14_0_REFRESH_B_2_OFFSET UNITYSDK_OFFSET(0xEA74830)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_U_U_C_U_DISPLAYCLASS14_0_REFRESH_B_3_OFFSET UNITYSDK_OFFSET(0xEA74980)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftSettleControl__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84721u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_vm = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA73640u;
    static constexpr ::std::uintptr_t kRva_u_u_Refresh_b_u_0 = 0xEA73FB0u;
    static constexpr ::std::uintptr_t kRva_u_u_Refresh_b_u_1 = 0xEA74580u;
    static constexpr ::std::uintptr_t kRva_u_u_Refresh_b_u_2 = 0xEA74830u;
    static constexpr ::std::uintptr_t kRva_u_u_Refresh_b_u_3 = 0xEA74980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftSettleControl__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 84721u;
#pragma pack(push, 1)
class MechCraftSettleControl__u_u_c_u_DisplayClass14_0 : public ::Il2CppObject {
public:
    ::RPG::Client::MechCraft::ViewModel::MechCraftSettleViewModel* vm; // 0x10
    ::RPG::Client::MechCraft::View::MechCraftSettleControl* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA73640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Refresh_b_u_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_u_u_Refresh_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEA73FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Refresh>b__0"; using Fn = Fn_u_u_Refresh_b_u_0; };
    ::System::Void u_u_Refresh_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_U_U_C_U_DISPLAYCLASS14_0_REFRESH_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_U_U_C_U_DISPLAYCLASS14_0_REFRESH_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Refresh_b_u_1 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_u_u_Refresh_b_u_1 { static constexpr ::std::uintptr_t rva = 0xEA74580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Refresh>b__1"; using Fn = Fn_u_u_Refresh_b_u_1; };
    ::System::Void u_u_Refresh_b_u_1(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_U_U_C_U_DISPLAYCLASS14_0_REFRESH_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_U_U_C_U_DISPLAYCLASS14_0_REFRESH_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Refresh_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_Refresh_b_u_2 { static constexpr ::std::uintptr_t rva = 0xEA74830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Refresh>b__2"; using Fn = Fn_u_u_Refresh_b_u_2; };
    ::System::Void u_u_Refresh_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_U_U_C_U_DISPLAYCLASS14_0_REFRESH_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_U_U_C_U_DISPLAYCLASS14_0_REFRESH_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Refresh_b_u_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_Refresh_b_u_3 { static constexpr ::std::uintptr_t rva = 0xEA74980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Refresh>b__3"; using Fn = Fn_u_u_Refresh_b_u_3; };
    ::System::Void u_u_Refresh_b_u_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_U_U_C_U_DISPLAYCLASS14_0_REFRESH_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROL_U_U_C_U_DISPLAYCLASS14_0_REFRESH_B_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftSettleControl__u_u_c_u_DisplayClass14_0) == 0x20, "MechCraftSettleControl__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(MechCraftSettleControl__u_u_c_u_DisplayClass14_0, vm) == 0x10, "MechCraftSettleControl__u_u_c_u_DisplayClass14_0.vm offset mismatch");
static_assert(offsetof(MechCraftSettleControl__u_u_c_u_DisplayClass14_0, u_u_4_u_this) == 0x18, "MechCraftSettleControl__u_u_c_u_DisplayClass14_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
