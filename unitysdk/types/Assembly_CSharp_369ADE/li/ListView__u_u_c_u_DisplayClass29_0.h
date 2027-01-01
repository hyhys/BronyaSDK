#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LISTVIEW_U_U_C_U_DISPLAYCLASS29_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE7D74A0)
#define RPG_CLIENT_LISTVIEW_U_U_C_U_DISPLAYCLASS29_0_INIT_B_0_OFFSET UNITYSDK_OFFSET(0xE7DB4C0)
#define RPG_CLIENT_LISTVIEW_U_U_C_U_DISPLAYCLASS29_0_INIT_B_1_OFFSET UNITYSDK_OFFSET(0xE7DB590)
#define RPG_CLIENT_LISTVIEW_U_U_C_U_DISPLAYCLASS29_0_INIT_B_2_OFFSET UNITYSDK_OFFSET(0xE7DB630)
#define RPG_CLIENT_LISTVIEW_U_U_C_U_DISPLAYCLASS29_0_INIT_B_3_OFFSET UNITYSDK_OFFSET(0xE7DB680)
#define RPG_CLIENT_LISTVIEW_U_U_C_U_DISPLAYCLASS29_0_INIT_B_4_OFFSET UNITYSDK_OFFSET(0xE7DB720)
#define RPG_CLIENT_LISTVIEW_U_U_C_U_DISPLAYCLASS29_0_INIT_B_5_OFFSET UNITYSDK_OFFSET(0xE7DB770)
#define RPG_CLIENT_LISTVIEW_U_U_C_U_DISPLAYCLASS29_0_INIT_B_6_OFFSET UNITYSDK_OFFSET(0xE7DB840)
#define RPG_CLIENT_LISTVIEW_U_U_C_U_DISPLAYCLASS29_0_INIT_B_7_OFFSET UNITYSDK_OFFSET(0xE7DB890)
#define RPG_CLIENT_LISTVIEW_U_U_C_U_DISPLAYCLASS29_0_INIT_B_8_OFFSET UNITYSDK_OFFSET(0xE7DB960)

namespace RPG::Client {
namespace offsets {
struct ListView__u_u_c_u_DisplayClass29_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75853u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onItemRecycle = 0x10u;
    static constexpr ::std::size_t kField_onGetItemByIndex = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7D74A0u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_0 = 0xE7DB4C0u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_1 = 0xE7DB590u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_2 = 0xE7DB630u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_3 = 0xE7DB680u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_4 = 0xE7DB720u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_5 = 0xE7DB770u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_6 = 0xE7DB840u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_7 = 0xE7DB890u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_8 = 0xE7DB960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ListView__u_u_c_u_DisplayClass29_0_TypeDefinitionIndex = 75853u;
#pragma pack(push, 1)
class ListView__u_u_c_u_DisplayClass29_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* onItemRecycle; // 0x10
    ::Il2CppObject* onGetItemByIndex; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7D74A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_U_U_C_U_DISPLAYCLASS29_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_U_U_C_U_DISPLAYCLASS29_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init_b_u_0 = ::RPG::Client::StaticListViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_Init_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE7DB4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__0"; using Fn = Fn_m_Init_b_u_0; };
    ::RPG::Client::StaticListViewItem* m_Init_b_u_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_U_U_C_U_DISPLAYCLASS29_0_INIT_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StaticListViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_U_U_C_U_DISPLAYCLASS29_0_INIT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init_b_u_1 = ::SuperScrollView::LoopListViewItem2* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_Init_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE7DB590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__1"; using Fn = Fn_m_Init_b_u_1; };
    ::SuperScrollView::LoopListViewItem2* m_Init_b_u_1(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_U_U_C_U_DISPLAYCLASS29_0_INIT_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopListViewItem2* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_U_U_C_U_DISPLAYCLASS29_0_INIT_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init_b_u_2 = ::System::Void (*)(void*, ::SuperScrollView::LoopListViewItem2*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE7DB630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__2"; using Fn = Fn_m_Init_b_u_2; };
    ::System::Void m_Init_b_u_2(::SuperScrollView::LoopListViewItem2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_U_U_C_U_DISPLAYCLASS29_0_INIT_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopListViewItem2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_U_U_C_U_DISPLAYCLASS29_0_INIT_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init_b_u_3 = ::SuperScrollView::LoopGridViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_Init_b_u_3 { static constexpr ::std::uintptr_t rva = 0xE7DB680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__3"; using Fn = Fn_m_Init_b_u_3; };
    ::SuperScrollView::LoopGridViewItem* m_Init_b_u_3(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_U_U_C_U_DISPLAYCLASS29_0_INIT_B_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopGridViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_U_U_C_U_DISPLAYCLASS29_0_INIT_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init_b_u_4 = ::System::Void (*)(void*, ::SuperScrollView::LoopGridViewItem*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_4 { static constexpr ::std::uintptr_t rva = 0xE7DB720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__4"; using Fn = Fn_m_Init_b_u_4; };
    ::System::Void m_Init_b_u_4(::SuperScrollView::LoopGridViewItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_U_U_C_U_DISPLAYCLASS29_0_INIT_B_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopGridViewItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_U_U_C_U_DISPLAYCLASS29_0_INIT_B_4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init_b_u_5 = ::SuperScrollView::LoopStaggeredGridViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_Init_b_u_5 { static constexpr ::std::uintptr_t rva = 0xE7DB770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__5"; using Fn = Fn_m_Init_b_u_5; };
    ::SuperScrollView::LoopStaggeredGridViewItem* m_Init_b_u_5(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_U_U_C_U_DISPLAYCLASS29_0_INIT_B_5_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopStaggeredGridViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_U_U_C_U_DISPLAYCLASS29_0_INIT_B_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init_b_u_6 = ::System::Void (*)(void*, ::SuperScrollView::LoopStaggeredGridViewItem*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_6 { static constexpr ::std::uintptr_t rva = 0xE7DB840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__6"; using Fn = Fn_m_Init_b_u_6; };
    ::System::Void m_Init_b_u_6(::SuperScrollView::LoopStaggeredGridViewItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_U_U_C_U_DISPLAYCLASS29_0_INIT_B_6_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopStaggeredGridViewItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_U_U_C_U_DISPLAYCLASS29_0_INIT_B_6_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init_b_u_7 = ::SuperScrollView::LoopFlexibleGridViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_Init_b_u_7 { static constexpr ::std::uintptr_t rva = 0xE7DB890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__7"; using Fn = Fn_m_Init_b_u_7; };
    ::SuperScrollView::LoopFlexibleGridViewItem* m_Init_b_u_7(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_U_U_C_U_DISPLAYCLASS29_0_INIT_B_7_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopFlexibleGridViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_U_U_C_U_DISPLAYCLASS29_0_INIT_B_7_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init_b_u_8 = ::System::Void (*)(void*, ::SuperScrollView::LoopFlexibleGridViewItem*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_8 { static constexpr ::std::uintptr_t rva = 0xE7DB960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__8"; using Fn = Fn_m_Init_b_u_8; };
    ::System::Void m_Init_b_u_8(::SuperScrollView::LoopFlexibleGridViewItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_U_U_C_U_DISPLAYCLASS29_0_INIT_B_8_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopFlexibleGridViewItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_U_U_C_U_DISPLAYCLASS29_0_INIT_B_8_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ListView__u_u_c_u_DisplayClass29_0) == 0x20, "ListView__u_u_c_u_DisplayClass29_0 size mismatch");
static_assert(offsetof(ListView__u_u_c_u_DisplayClass29_0, onItemRecycle) == 0x10, "ListView__u_u_c_u_DisplayClass29_0.onItemRecycle offset mismatch");
static_assert(offsetof(ListView__u_u_c_u_DisplayClass29_0, onGetItemByIndex) == 0x18, "ListView__u_u_c_u_DisplayClass29_0.onGetItemByIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
