#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EBHGKOEPPJI_CTOR_OFFSET UNITYSDK_OFFSET(0x14B2B450)
#define EBHGKOEPPJI_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x14B2B4E0)
#define EBHGKOEPPJI_JCGDJLNBOMD_OFFSET UNITYSDK_OFFSET(0x14B2C390)
#define EBHGKOEPPJI_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x14B2DA40)
#define EBHGKOEPPJI_TRYCANCEL_G_PREPAREREMOVEPENDINGUNITS_9_0_OFFSET UNITYSDK_OFFSET(0x14B2D700)
#define EBHGKOEPPJI_TRYCANCEL_G_PREPAREREMOVEONGOINGUNITS_9_1_OFFSET UNITYSDK_OFFSET(0x14B2D620)
#define EBHGKOEPPJI_TRYCANCEL_G_DOREMOVEONGOINGUNITS_9_2_OFFSET UNITYSDK_OFFSET(0x14B2D7E0)
#define EBHGKOEPPJI_TRYCANCEL_G_DOREMOVEPENDINGUNITS_9_3_OFFSET UNITYSDK_OFFSET(0x14B2D910)
#define EBHGKOEPPJI_TICK_G_TICKONGOING_10_0_OFFSET UNITYSDK_OFFSET(0x14B2DAD0)
#define EBHGKOEPPJI_TICK_G_TICKPENDING_10_1_OFFSET UNITYSDK_OFFSET(0x14B2DBD0)

namespace offsets {
struct EBHGKOEPPJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84473u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GEFAIMFFEHM = 0x10u;
    static constexpr ::std::size_t kField_MKAMMPCICFI = 0x18u;
    static constexpr ::std::size_t kField_EHCPLMGGBLI = 0x20u;
    static constexpr ::std::size_t kField_KFNOFJHBOOO = 0x28u;
    static constexpr ::std::size_t kField_BPAIDCADMDO = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B2B450u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x14B2B4E0u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_JCGDJLNBOMD = 0x14B2C390u;
    static constexpr int kSlot_JCGDJLNBOMD = 5;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x14B2DA40u;
    static constexpr ::std::uintptr_t kRva_m_TryCancel_g_u_PrepareRemovePendingUnits_9_0 = 0x14B2D700u;
    static constexpr ::std::uintptr_t kRva_m_TryCancel_g_u_PrepareRemoveOngoingUnits_9_1 = 0x14B2D620u;
    static constexpr ::std::uintptr_t kRva_m_TryCancel_g_u_DoRemoveOngoingUnits_9_2 = 0x14B2D7E0u;
    static constexpr ::std::uintptr_t kRva_m_TryCancel_g_u_DoRemovePendingUnits_9_3 = 0x14B2D910u;
    static constexpr ::std::uintptr_t kRva_m_Tick_g_u_TickOngoing_10_0 = 0x14B2DAD0u;
    static constexpr ::std::uintptr_t kRva_m_Tick_g_u_TickPending_10_1 = 0x14B2DBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBHGKOEPPJI_TypeDefinitionIndex = 84473u;
#pragma pack(push, 1)
class EBHGKOEPPJI : public ::Il2CppObject {
public:
    using GJPPFEPAHME = ::EBHGKOEPPJI__GJPPFEPAHME;
    using LPPDNGHEPFO = ::EBHGKOEPPJI__LPPDNGHEPFO;
    using u_u_c_u_DisplayClass10_0 = ::EBHGKOEPPJI__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass9_0 = ::EBHGKOEPPJI__u_u_c_u_DisplayClass9_0;
    ::GPJENJKHNCN* GEFAIMFFEHM; // 0x10
    ::CNFKALLAIDO* MKAMMPCICFI; // 0x18
    ::Il2CppList<::EBHGKOEPPJI__LPPDNGHEPFO*>* EHCPLMGGBLI; // 0x20
    ::Il2CppList<::EBHGKOEPPJI__GJPPFEPAHME*>* KFNOFJHBOOO; // 0x28
    ::System::Single BPAIDCADMDO; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GPJENJKHNCN*, ::CNFKALLAIDO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B2B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GPJENJKHNCN* a1, ::CNFKALLAIDO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHGKOEPPJI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GPJENJKHNCN*, ::CNFKALLAIDO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHGKOEPPJI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, ::JIGPGHCDBOE*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x14B2B4E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(::JIGPGHCDBOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHGKOEPPJI_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JIGPGHCDBOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHGKOEPPJI_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB(::JIGPGHCDBOE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JCGDJLNBOMD = ::System::Boolean (*)(void*, ::JIGPGHCDBOE*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JCGDJLNBOMD { static constexpr ::std::uintptr_t rva = 0x14B2C390u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JCGDJLNBOMD"; using Fn = Fn_JCGDJLNBOMD; };
    ::System::Boolean JCGDJLNBOMD(::JIGPGHCDBOE* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHGKOEPPJI_JCGDJLNBOMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JIGPGHCDBOE*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHGKOEPPJI_JCGDJLNBOMD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JCGDJLNBOMD(::JIGPGHCDBOE* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x14B2DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHGKOEPPJI_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHGKOEPPJI_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryCancel_g_u_PrepareRemovePendingUnits_9_0 = ::System::Void (*)(void*, ::EBHGKOEPPJI__GJPPFEPAHME*, ::EBHGKOEPPJI__u_u_c_u_DisplayClass9_0*, const ::MethodInfo*);
    struct Hook_m_TryCancel_g_u_PrepareRemovePendingUnits_9_0 { static constexpr ::std::uintptr_t rva = 0x14B2D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryCancel>g__PrepareRemovePendingUnits|9_0"; using Fn = Fn_m_TryCancel_g_u_PrepareRemovePendingUnits_9_0; };
    ::System::Void m_TryCancel_g_u_PrepareRemovePendingUnits_9_0(::EBHGKOEPPJI__GJPPFEPAHME* a1, ::EBHGKOEPPJI__u_u_c_u_DisplayClass9_0* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHGKOEPPJI_TRYCANCEL_G_PREPAREREMOVEPENDINGUNITS_9_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EBHGKOEPPJI__GJPPFEPAHME*, ::EBHGKOEPPJI__u_u_c_u_DisplayClass9_0*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHGKOEPPJI_TRYCANCEL_G_PREPAREREMOVEPENDINGUNITS_9_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryCancel_g_u_PrepareRemoveOngoingUnits_9_1 = ::System::Void (*)(void*, ::EBHGKOEPPJI__LPPDNGHEPFO*, ::EBHGKOEPPJI__u_u_c_u_DisplayClass9_0*, const ::MethodInfo*);
    struct Hook_m_TryCancel_g_u_PrepareRemoveOngoingUnits_9_1 { static constexpr ::std::uintptr_t rva = 0x14B2D620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryCancel>g__PrepareRemoveOngoingUnits|9_1"; using Fn = Fn_m_TryCancel_g_u_PrepareRemoveOngoingUnits_9_1; };
    ::System::Void m_TryCancel_g_u_PrepareRemoveOngoingUnits_9_1(::EBHGKOEPPJI__LPPDNGHEPFO* a1, ::EBHGKOEPPJI__u_u_c_u_DisplayClass9_0* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHGKOEPPJI_TRYCANCEL_G_PREPAREREMOVEONGOINGUNITS_9_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EBHGKOEPPJI__LPPDNGHEPFO*, ::EBHGKOEPPJI__u_u_c_u_DisplayClass9_0*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHGKOEPPJI_TRYCANCEL_G_PREPAREREMOVEONGOINGUNITS_9_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryCancel_g_u_DoRemoveOngoingUnits_9_2 = ::System::Void (*)(void*, ::EBHGKOEPPJI__u_u_c_u_DisplayClass9_0*, const ::MethodInfo*);
    struct Hook_m_TryCancel_g_u_DoRemoveOngoingUnits_9_2 { static constexpr ::std::uintptr_t rva = 0x14B2D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryCancel>g__DoRemoveOngoingUnits|9_2"; using Fn = Fn_m_TryCancel_g_u_DoRemoveOngoingUnits_9_2; };
    ::System::Void m_TryCancel_g_u_DoRemoveOngoingUnits_9_2(::EBHGKOEPPJI__u_u_c_u_DisplayClass9_0* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHGKOEPPJI_TRYCANCEL_G_DOREMOVEONGOINGUNITS_9_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EBHGKOEPPJI__u_u_c_u_DisplayClass9_0*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHGKOEPPJI_TRYCANCEL_G_DOREMOVEONGOINGUNITS_9_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryCancel_g_u_DoRemovePendingUnits_9_3 = ::System::Void (*)(void*, ::EBHGKOEPPJI__u_u_c_u_DisplayClass9_0*, const ::MethodInfo*);
    struct Hook_m_TryCancel_g_u_DoRemovePendingUnits_9_3 { static constexpr ::std::uintptr_t rva = 0x14B2D910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryCancel>g__DoRemovePendingUnits|9_3"; using Fn = Fn_m_TryCancel_g_u_DoRemovePendingUnits_9_3; };
    ::System::Void m_TryCancel_g_u_DoRemovePendingUnits_9_3(::EBHGKOEPPJI__u_u_c_u_DisplayClass9_0* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHGKOEPPJI_TRYCANCEL_G_DOREMOVEPENDINGUNITS_9_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EBHGKOEPPJI__u_u_c_u_DisplayClass9_0*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHGKOEPPJI_TRYCANCEL_G_DOREMOVEPENDINGUNITS_9_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Tick_g_u_TickOngoing_10_0 = ::System::Void (*)(void*, ::EBHGKOEPPJI__u_u_c_u_DisplayClass10_0*, const ::MethodInfo*);
    struct Hook_m_Tick_g_u_TickOngoing_10_0 { static constexpr ::std::uintptr_t rva = 0x14B2DAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Tick>g__TickOngoing|10_0"; using Fn = Fn_m_Tick_g_u_TickOngoing_10_0; };
    ::System::Void m_Tick_g_u_TickOngoing_10_0(::EBHGKOEPPJI__u_u_c_u_DisplayClass10_0* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHGKOEPPJI_TICK_G_TICKONGOING_10_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EBHGKOEPPJI__u_u_c_u_DisplayClass10_0*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHGKOEPPJI_TICK_G_TICKONGOING_10_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Tick_g_u_TickPending_10_1 = ::System::Void (*)(void*, ::EBHGKOEPPJI__u_u_c_u_DisplayClass10_0*, const ::MethodInfo*);
    struct Hook_m_Tick_g_u_TickPending_10_1 { static constexpr ::std::uintptr_t rva = 0x14B2DBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Tick>g__TickPending|10_1"; using Fn = Fn_m_Tick_g_u_TickPending_10_1; };
    ::System::Void m_Tick_g_u_TickPending_10_1(::EBHGKOEPPJI__u_u_c_u_DisplayClass10_0* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHGKOEPPJI_TICK_G_TICKPENDING_10_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EBHGKOEPPJI__u_u_c_u_DisplayClass10_0*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHGKOEPPJI_TICK_G_TICKPENDING_10_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBHGKOEPPJI) == 0x38, "EBHGKOEPPJI size mismatch");
static_assert(offsetof(EBHGKOEPPJI, GEFAIMFFEHM) == 0x10, "EBHGKOEPPJI.GEFAIMFFEHM offset mismatch");
static_assert(offsetof(EBHGKOEPPJI, MKAMMPCICFI) == 0x18, "EBHGKOEPPJI.MKAMMPCICFI offset mismatch");
static_assert(offsetof(EBHGKOEPPJI, EHCPLMGGBLI) == 0x20, "EBHGKOEPPJI.EHCPLMGGBLI offset mismatch");
static_assert(offsetof(EBHGKOEPPJI, KFNOFJHBOOO) == 0x28, "EBHGKOEPPJI.KFNOFJHBOOO offset mismatch");
static_assert(offsetof(EBHGKOEPPJI, BPAIDCADMDO) == 0x30, "EBHGKOEPPJI.BPAIDCADMDO offset mismatch");
UNITYSDK_DIAG_POP
