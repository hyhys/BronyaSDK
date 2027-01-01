#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define GOHPDIDAFCO_CTOR_OFFSET UNITYSDK_OFFSET(0x175DA6D0)
#define GOHPDIDAFCO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x175DA6E0)
#define GOHPDIDAFCO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x175DA8C0)
#define GOHPDIDAFCO_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x175DAD10)
#define GOHPDIDAFCO_TICK_OFFSET UNITYSDK_OFFSET(0x175DAD60)
#define GOHPDIDAFCO_MDFPDKPIEEK_OFFSET UNITYSDK_OFFSET(0x175DAB60)
#define GOHPDIDAFCO_ONTASKBEGIN_B_4_0_OFFSET UNITYSDK_OFFSET(0x175DADC0)

namespace offsets {
struct GOHPDIDAFCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54860u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175DA6D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x175DA6E0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x175DA8C0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x175DAD10u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x175DAD60u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_MDFPDKPIEEK = 0x175DAB60u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_4_0 = 0x175DADC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOHPDIDAFCO_TypeDefinitionIndex = 54860u;
#pragma pack(push, 1)
class GOHPDIDAFCO : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::CakeRaceWaitDragPropByCatRank* OFKGLJOAMLD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CakeRaceWaitDragPropByCatRank*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175DA6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::CakeRaceWaitDragPropByCatRank* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOHPDIDAFCO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CakeRaceWaitDragPropByCatRank*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOHPDIDAFCO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x175DA6E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOHPDIDAFCO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOHPDIDAFCO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x175DA8C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOHPDIDAFCO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOHPDIDAFCO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x175DAD10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOHPDIDAFCO_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOHPDIDAFCO_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x175DAD60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOHPDIDAFCO_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOHPDIDAFCO_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_MDFPDKPIEEK = ::Il2CppObject* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MDFPDKPIEEK { static constexpr ::std::uintptr_t rva = 0x175DAB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDFPDKPIEEK"; using Fn = Fn_MDFPDKPIEEK; };
    ::Il2CppObject* MDFPDKPIEEK(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOHPDIDAFCO_MDFPDKPIEEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOHPDIDAFCO_MDFPDKPIEEK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_4_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0x175DADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__4_0"; using Fn = Fn_m_OnTaskBegin_b_u_4_0; };
    ::System::Void m_OnTaskBegin_b_u_4_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOHPDIDAFCO_ONTASKBEGIN_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOHPDIDAFCO_ONTASKBEGIN_B_4_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOHPDIDAFCO) == 0x28, "GOHPDIDAFCO size mismatch");
static_assert(offsetof(GOHPDIDAFCO, DDDNLILNMKA) == 0x18, "GOHPDIDAFCO.DDDNLILNMKA offset mismatch");
static_assert(offsetof(GOHPDIDAFCO, OFKGLJOAMLD) == 0x20, "GOHPDIDAFCO.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
