#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define NHICEOFGKLN_CTOR_OFFSET UNITYSDK_OFFSET(0xCC4C930)
#define NHICEOFGKLN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCC4C940)
#define NHICEOFGKLN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCC4CB40)
#define NHICEOFGKLN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCC4CB90)
#define NHICEOFGKLN_TICK_OFFSET UNITYSDK_OFFSET(0xCC4CBE0)
#define NHICEOFGKLN_DPCOKBDIADP_OFFSET UNITYSDK_OFFSET(0xCC4CA90)
#define NHICEOFGKLN_ONTASKBEGIN_B_1_0_OFFSET UNITYSDK_OFFSET(0xCC4CC40)

namespace offsets {
struct NHICEOFGKLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55000u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_BFIPMHHFJJH = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC4C930u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCC4C940u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCC4CB40u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCC4CB90u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCC4CBE0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_DPCOKBDIADP = 0xCC4CA90u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_1_0 = 0xCC4CC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHICEOFGKLN_TypeDefinitionIndex = 55000u;
#pragma pack(push, 1)
class NHICEOFGKLN : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::DebateShowToast* OFKGLJOAMLD; // 0x20
    ::System::Boolean BFIPMHHFJJH; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::DebateShowToast*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC4C930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::DebateShowToast* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHICEOFGKLN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::DebateShowToast*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHICEOFGKLN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCC4C940u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHICEOFGKLN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHICEOFGKLN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCC4CB40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHICEOFGKLN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHICEOFGKLN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCC4CB90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHICEOFGKLN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHICEOFGKLN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCC4CBE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHICEOFGKLN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHICEOFGKLN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_DPCOKBDIADP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_DPCOKBDIADP { static constexpr ::std::uintptr_t rva = 0xCC4CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPCOKBDIADP"; using Fn = Fn_DPCOKBDIADP; };
    ::System::String* DPCOKBDIADP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHICEOFGKLN_DPCOKBDIADP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHICEOFGKLN_DPCOKBDIADP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_1_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xCC4CC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__1_0"; using Fn = Fn_m_OnTaskBegin_b_u_1_0; };
    ::System::Void m_OnTaskBegin_b_u_1_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHICEOFGKLN_ONTASKBEGIN_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHICEOFGKLN_ONTASKBEGIN_B_1_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHICEOFGKLN) == 0x30, "NHICEOFGKLN size mismatch");
static_assert(offsetof(NHICEOFGKLN, DDDNLILNMKA) == 0x18, "NHICEOFGKLN.DDDNLILNMKA offset mismatch");
static_assert(offsetof(NHICEOFGKLN, OFKGLJOAMLD) == 0x20, "NHICEOFGKLN.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(NHICEOFGKLN, BFIPMHHFJJH) == 0x28, "NHICEOFGKLN.BFIPMHHFJJH offset mismatch");
UNITYSDK_DIAG_POP
