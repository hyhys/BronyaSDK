#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NOMGIFNFIJD_CTOR_OFFSET UNITYSDK_OFFSET(0xCD9F870)
#define NOMGIFNFIJD_ENTER_OFFSET UNITYSDK_OFFSET(0xCD9F530)
#define NOMGIFNFIJD_TICK_OFFSET UNITYSDK_OFFSET(0xCD9F6E0)
#define NOMGIFNFIJD_EXIT_OFFSET UNITYSDK_OFFSET(0xCD9F7F0)
#define NOMGIFNFIJD_BJFAANFFOPA_OFFSET UNITYSDK_OFFSET(0xCD9F690)

namespace offsets {
struct NOMGIFNFIJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67124u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KHONKCGBGJE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD9F870u;
    static constexpr ::std::uintptr_t kRva_Enter = 0xCD9F530u;
    static constexpr int kSlot_Enter = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCD9F6E0u;
    static constexpr int kSlot_Tick = 5;
    static constexpr ::std::uintptr_t kRva_Exit = 0xCD9F7F0u;
    static constexpr int kSlot_Exit = 6;
    static constexpr ::std::uintptr_t kRva_BJFAANFFOPA = 0xCD9F690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOMGIFNFIJD_TypeDefinitionIndex = 67124u;
#pragma pack(push, 1)
class NOMGIFNFIJD : public ::Il2CppObject {
public:
    ::SuperScrollView::LoopListViewItem2* KHONKCGBGJE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD9F870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOMGIFNFIJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOMGIFNFIJD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Enter = ::System::Void (*)(void*, ::RPG::Client::GridFightDivisionListViewExtra*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0xCD9F530u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Void Enter(::RPG::Client::GridFightDivisionListViewExtra* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOMGIFNFIJD_ENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightDivisionListViewExtra*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOMGIFNFIJD_ENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Enter(::RPG::Client::GridFightDivisionListViewExtra* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::RPG::Client::GridFightDivisionListViewExtra*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCD9F6E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::RPG::Client::GridFightDivisionListViewExtra* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOMGIFNFIJD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightDivisionListViewExtra*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOMGIFNFIJD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::RPG::Client::GridFightDivisionListViewExtra* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Exit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Exit { static constexpr ::std::uintptr_t rva = 0xCD9F7F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Exit"; using Fn = Fn_Exit; };
    ::System::Void Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOMGIFNFIJD_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOMGIFNFIJD_EXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Exit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BJFAANFFOPA = ::System::Void (*)(void*, ::SuperScrollView::LoopListViewItem2*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BJFAANFFOPA { static constexpr ::std::uintptr_t rva = 0xCD9F690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJFAANFFOPA"; using Fn = Fn_BJFAANFFOPA; };
    ::System::Void BJFAANFFOPA(::SuperScrollView::LoopListViewItem2* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOMGIFNFIJD_BJFAANFFOPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopListViewItem2*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOMGIFNFIJD_BJFAANFFOPA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOMGIFNFIJD) == 0x18, "NOMGIFNFIJD size mismatch");
static_assert(offsetof(NOMGIFNFIJD, KHONKCGBGJE) == 0x10, "NOMGIFNFIJD.KHONKCGBGJE offset mismatch");
UNITYSDK_DIAG_POP
