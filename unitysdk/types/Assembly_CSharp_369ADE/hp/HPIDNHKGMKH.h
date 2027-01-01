#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HPIDNHKGMKH_CTOR_OFFSET UNITYSDK_OFFSET(0x178B3D40)
#define HPIDNHKGMKH_ENTER_OFFSET UNITYSDK_OFFSET(0x178B3650)
#define HPIDNHKGMKH_TICK_OFFSET UNITYSDK_OFFSET(0x178B3940)
#define HPIDNHKGMKH_EXIT_OFFSET UNITYSDK_OFFSET(0x178B3B20)
#define HPIDNHKGMKH_CDKIDBFHNPL_OFFSET UNITYSDK_OFFSET(0x178B3CA0)

namespace offsets {
struct HPIDNHKGMKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67126u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x10u;
    static constexpr ::std::size_t kField_JCEMFJNEOND = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178B3D40u;
    static constexpr ::std::uintptr_t kRva_Enter = 0x178B3650u;
    static constexpr int kSlot_Enter = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0x178B3940u;
    static constexpr int kSlot_Tick = 5;
    static constexpr ::std::uintptr_t kRva_Exit = 0x178B3B20u;
    static constexpr int kSlot_Exit = 6;
    static constexpr ::std::uintptr_t kRva_CDKIDBFHNPL = 0x178B3CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPIDNHKGMKH_TypeDefinitionIndex = 67126u;
#pragma pack(push, 1)
class HPIDNHKGMKH : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightDivisionListViewExtra* CFKHNPGEAJA; // 0x10
    ::System::Int32 JCEMFJNEOND; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178B3D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPIDNHKGMKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPIDNHKGMKH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Enter = ::System::Void (*)(void*, ::RPG::Client::GridFightDivisionListViewExtra*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0x178B3650u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Void Enter(::RPG::Client::GridFightDivisionListViewExtra* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPIDNHKGMKH_ENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightDivisionListViewExtra*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPIDNHKGMKH_ENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Enter(::RPG::Client::GridFightDivisionListViewExtra* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::RPG::Client::GridFightDivisionListViewExtra*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x178B3940u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::RPG::Client::GridFightDivisionListViewExtra* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPIDNHKGMKH_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightDivisionListViewExtra*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPIDNHKGMKH_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::RPG::Client::GridFightDivisionListViewExtra* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Exit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Exit { static constexpr ::std::uintptr_t rva = 0x178B3B20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Exit"; using Fn = Fn_Exit; };
    ::System::Void Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPIDNHKGMKH_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPIDNHKGMKH_EXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Exit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CDKIDBFHNPL = ::System::Void (*)(void*, ::SuperScrollView::LoopListView2*, ::SuperScrollView::LoopListViewItem2*, const ::MethodInfo*);
    struct Hook_CDKIDBFHNPL { static constexpr ::std::uintptr_t rva = 0x178B3CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDKIDBFHNPL"; using Fn = Fn_CDKIDBFHNPL; };
    ::System::Void CDKIDBFHNPL(::SuperScrollView::LoopListView2* a1, ::SuperScrollView::LoopListViewItem2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPIDNHKGMKH_CDKIDBFHNPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopListView2*, ::SuperScrollView::LoopListViewItem2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPIDNHKGMKH_CDKIDBFHNPL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPIDNHKGMKH) == 0x20, "HPIDNHKGMKH size mismatch");
static_assert(offsetof(HPIDNHKGMKH, CFKHNPGEAJA) == 0x10, "HPIDNHKGMKH.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(HPIDNHKGMKH, JCEMFJNEOND) == 0x18, "HPIDNHKGMKH.JCEMFJNEOND offset mismatch");
UNITYSDK_DIAG_POP
