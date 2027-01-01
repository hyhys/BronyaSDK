#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/on/ONPKMMDCDAN.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEA114E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_C_U_DISPLAYCLASS17_0_ONLINESETCHANGED_B_0_OFFSET UNITYSDK_OFFSET(0xEA14690)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_C_U_DISPLAYCLASS17_0_ONLINESETCHANGED_B_1_OFFSET UNITYSDK_OFFSET(0xEA14780)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_C_U_DISPLAYCLASS17_0_ONLINESETCHANGED_B_2_OFFSET UNITYSDK_OFFSET(0xEA148C0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84532u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x28u;
    static constexpr ::std::size_t kField_oldLines = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA114E0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnLineSetChanged_b_u_0 = 0xEA14690u;
    static constexpr ::std::uintptr_t kRva_u_u_OnLineSetChanged_b_u_1 = 0xEA14780u;
    static constexpr ::std::uintptr_t kRva_u_u_OnLineSetChanged_b_u_2 = 0xEA148C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 84532u;
#pragma pack(push, 1)
class MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_0; // 0x10
    ::Il2CppObject* u_u_9_u_2; // 0x18
    ::RPG::Client::MechCraft::View::MechCraftCraftBoardGroundControl* u_u_4_u_this; // 0x20
    ::Il2CppObject* u_u_9_u_1; // 0x28
    ::Il2CppObject* oldLines; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA114E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnLineSetChanged_b_u_0 = ::Il2CppObject* (*)(void*, ::ONPKMMDCDAN, const ::MethodInfo*);
    struct Hook_u_u_OnLineSetChanged_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEA14690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnLineSetChanged>b__0"; using Fn = Fn_u_u_OnLineSetChanged_b_u_0; };
    ::Il2CppObject* u_u_OnLineSetChanged_b_u_0(::ONPKMMDCDAN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_C_U_DISPLAYCLASS17_0_ONLINESETCHANGED_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ONPKMMDCDAN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_C_U_DISPLAYCLASS17_0_ONLINESETCHANGED_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnLineSetChanged_b_u_1 = ::System::Boolean (*)(void*, ::ONPKMMDCDAN, const ::MethodInfo*);
    struct Hook_u_u_OnLineSetChanged_b_u_1 { static constexpr ::std::uintptr_t rva = 0xEA14780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnLineSetChanged>b__1"; using Fn = Fn_u_u_OnLineSetChanged_b_u_1; };
    ::System::Boolean u_u_OnLineSetChanged_b_u_1(::ONPKMMDCDAN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_C_U_DISPLAYCLASS17_0_ONLINESETCHANGED_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ONPKMMDCDAN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_C_U_DISPLAYCLASS17_0_ONLINESETCHANGED_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnLineSetChanged_b_u_2 = ::Il2CppObject* (*)(void*, ::ONPKMMDCDAN, const ::MethodInfo*);
    struct Hook_u_u_OnLineSetChanged_b_u_2 { static constexpr ::std::uintptr_t rva = 0xEA148C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnLineSetChanged>b__2"; using Fn = Fn_u_u_OnLineSetChanged_b_u_2; };
    ::Il2CppObject* u_u_OnLineSetChanged_b_u_2(::ONPKMMDCDAN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_C_U_DISPLAYCLASS17_0_ONLINESETCHANGED_B_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ONPKMMDCDAN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_C_U_DISPLAYCLASS17_0_ONLINESETCHANGED_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass17_0) == 0x38, "MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass17_0, u_u_9_u_0) == 0x10, "MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass17_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass17_0, u_u_9_u_2) == 0x18, "MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass17_0.u_u_9_u_2 offset mismatch");
static_assert(offsetof(MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass17_0, u_u_4_u_this) == 0x20, "MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass17_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass17_0, u_u_9_u_1) == 0x28, "MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass17_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass17_0, oldLines) == 0x30, "MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass17_0.oldLines offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
