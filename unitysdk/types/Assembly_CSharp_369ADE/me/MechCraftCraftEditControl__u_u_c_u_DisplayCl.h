#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEA29270)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_U_U_C_U_DISPLAYCLASS27_0_BIND_B_0_OFFSET UNITYSDK_OFFSET(0xEA2CF70)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_U_U_C_U_DISPLAYCLASS27_0_BIND_B_1_OFFSET UNITYSDK_OFFSET(0xEA2D140)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_U_U_C_U_DISPLAYCLASS27_0_BIND_B_2_OFFSET UNITYSDK_OFFSET(0xEA2D290)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_U_U_C_U_DISPLAYCLASS27_0_BIND_B_3_OFFSET UNITYSDK_OFFSET(0xEA2D3E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_U_U_C_U_DISPLAYCLASS27_0_BIND_B_4_OFFSET UNITYSDK_OFFSET(0xEA2D530)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_U_U_C_U_DISPLAYCLASS27_0_BIND_B_5_OFFSET UNITYSDK_OFFSET(0xEA2D680)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_U_U_C_U_DISPLAYCLASS27_0_BIND_B_6_OFFSET UNITYSDK_OFFSET(0xEA2D7D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_U_U_C_U_DISPLAYCLASS27_0_BIND_B_7_OFFSET UNITYSDK_OFFSET(0xEA2D920)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_U_U_C_U_DISPLAYCLASS27_0_BIND_B_8_OFFSET UNITYSDK_OFFSET(0xEA2DB60)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_U_U_C_U_DISPLAYCLASS27_0_BIND_B_9_OFFSET UNITYSDK_OFFSET(0xEA2DD00)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftEditControl__u_u_c_u_DisplayClass27_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84563u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_vm = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA29270u;
    static constexpr ::std::uintptr_t kRva_u_u_Bind_b_u_0 = 0xEA2CF70u;
    static constexpr ::std::uintptr_t kRva_u_u_Bind_b_u_1 = 0xEA2D140u;
    static constexpr ::std::uintptr_t kRva_u_u_Bind_b_u_2 = 0xEA2D290u;
    static constexpr ::std::uintptr_t kRva_u_u_Bind_b_u_3 = 0xEA2D3E0u;
    static constexpr ::std::uintptr_t kRva_u_u_Bind_b_u_4 = 0xEA2D530u;
    static constexpr ::std::uintptr_t kRva_u_u_Bind_b_u_5 = 0xEA2D680u;
    static constexpr ::std::uintptr_t kRva_u_u_Bind_b_u_6 = 0xEA2D7D0u;
    static constexpr ::std::uintptr_t kRva_u_u_Bind_b_u_7 = 0xEA2D920u;
    static constexpr ::std::uintptr_t kRva_u_u_Bind_b_u_8 = 0xEA2DB60u;
    static constexpr ::std::uintptr_t kRva_u_u_Bind_b_u_9 = 0xEA2DD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftEditControl__u_u_c_u_DisplayClass27_0_TypeDefinitionIndex = 84563u;
#pragma pack(push, 1)
class MechCraftCraftEditControl__u_u_c_u_DisplayClass27_0 : public ::Il2CppObject {
public:
    ::RPG::Client::MechCraft::View::MechCraftCraftEditControl* u_u_4_u_this; // 0x10
    ::LJDKNPLNBOA* vm; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA29270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Bind_b_u_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Bind_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEA2CF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Bind>b__0"; using Fn = Fn_u_u_Bind_b_u_0; };
    ::System::Void u_u_Bind_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_U_U_C_U_DISPLAYCLASS27_0_BIND_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_U_U_C_U_DISPLAYCLASS27_0_BIND_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Bind_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_Bind_b_u_1 { static constexpr ::std::uintptr_t rva = 0xEA2D140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Bind>b__1"; using Fn = Fn_u_u_Bind_b_u_1; };
    ::System::Void u_u_Bind_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_U_U_C_U_DISPLAYCLASS27_0_BIND_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_U_U_C_U_DISPLAYCLASS27_0_BIND_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Bind_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_Bind_b_u_2 { static constexpr ::std::uintptr_t rva = 0xEA2D290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Bind>b__2"; using Fn = Fn_u_u_Bind_b_u_2; };
    ::System::Void u_u_Bind_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_U_U_C_U_DISPLAYCLASS27_0_BIND_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_U_U_C_U_DISPLAYCLASS27_0_BIND_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Bind_b_u_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_Bind_b_u_3 { static constexpr ::std::uintptr_t rva = 0xEA2D3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Bind>b__3"; using Fn = Fn_u_u_Bind_b_u_3; };
    ::System::Void u_u_Bind_b_u_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_U_U_C_U_DISPLAYCLASS27_0_BIND_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_U_U_C_U_DISPLAYCLASS27_0_BIND_B_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Bind_b_u_4 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_Bind_b_u_4 { static constexpr ::std::uintptr_t rva = 0xEA2D530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Bind>b__4"; using Fn = Fn_u_u_Bind_b_u_4; };
    ::System::Void u_u_Bind_b_u_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_U_U_C_U_DISPLAYCLASS27_0_BIND_B_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_U_U_C_U_DISPLAYCLASS27_0_BIND_B_4_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Bind_b_u_5 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_Bind_b_u_5 { static constexpr ::std::uintptr_t rva = 0xEA2D680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Bind>b__5"; using Fn = Fn_u_u_Bind_b_u_5; };
    ::System::Void u_u_Bind_b_u_5(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_U_U_C_U_DISPLAYCLASS27_0_BIND_B_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_U_U_C_U_DISPLAYCLASS27_0_BIND_B_5_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Bind_b_u_6 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_Bind_b_u_6 { static constexpr ::std::uintptr_t rva = 0xEA2D7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Bind>b__6"; using Fn = Fn_u_u_Bind_b_u_6; };
    ::System::Void u_u_Bind_b_u_6(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_U_U_C_U_DISPLAYCLASS27_0_BIND_B_6_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_U_U_C_U_DISPLAYCLASS27_0_BIND_B_6_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Bind_b_u_7 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_Bind_b_u_7 { static constexpr ::std::uintptr_t rva = 0xEA2D920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Bind>b__7"; using Fn = Fn_u_u_Bind_b_u_7; };
    ::System::Void u_u_Bind_b_u_7(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_U_U_C_U_DISPLAYCLASS27_0_BIND_B_7_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_U_U_C_U_DISPLAYCLASS27_0_BIND_B_7_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Bind_b_u_8 = ::System::Void (*)(void*, ::DGHDHELLBBC*, const ::MethodInfo*);
    struct Hook_u_u_Bind_b_u_8 { static constexpr ::std::uintptr_t rva = 0xEA2DB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Bind>b__8"; using Fn = Fn_u_u_Bind_b_u_8; };
    ::System::Void u_u_Bind_b_u_8(::DGHDHELLBBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_U_U_C_U_DISPLAYCLASS27_0_BIND_B_8_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DGHDHELLBBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_U_U_C_U_DISPLAYCLASS27_0_BIND_B_8_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Bind_b_u_9 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_Bind_b_u_9 { static constexpr ::std::uintptr_t rva = 0xEA2DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Bind>b__9"; using Fn = Fn_u_u_Bind_b_u_9; };
    ::System::Void u_u_Bind_b_u_9(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_U_U_C_U_DISPLAYCLASS27_0_BIND_B_9_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_U_U_C_U_DISPLAYCLASS27_0_BIND_B_9_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftEditControl__u_u_c_u_DisplayClass27_0) == 0x20, "MechCraftCraftEditControl__u_u_c_u_DisplayClass27_0 size mismatch");
static_assert(offsetof(MechCraftCraftEditControl__u_u_c_u_DisplayClass27_0, u_u_4_u_this) == 0x10, "MechCraftCraftEditControl__u_u_c_u_DisplayClass27_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MechCraftCraftEditControl__u_u_c_u_DisplayClass27_0, vm) == 0x18, "MechCraftCraftEditControl__u_u_c_u_DisplayClass27_0.vm offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
