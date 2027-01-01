#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define MPOCECIGPDF_CTOR_OFFSET UNITYSDK_OFFSET(0xCAA1300)
#define MPOCECIGPDF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCAA1310)
#define MPOCECIGPDF_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCAA1700)
#define MPOCECIGPDF_TICK_OFFSET UNITYSDK_OFFSET(0xCAA18D0)
#define MPOCECIGPDF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCAA1930)
#define MPOCECIGPDF_HJDEJLCBIKN_OFFSET UNITYSDK_OFFSET(0xCAA1800)
#define MPOCECIGPDF_NCCIBOKBOAC_OFFSET UNITYSDK_OFFSET(0xCAA1670)
#define MPOCECIGPDF_ONTASKBEGIN_B_3_0_OFFSET UNITYSDK_OFFSET(0xCAA1A20)

namespace offsets {
struct MPOCECIGPDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54969u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DENNCALHBFN = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_LKAMAEFHHOG = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAA1300u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCAA1310u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCAA1700u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCAA18D0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCAA1930u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_HJDEJLCBIKN = 0xCAA1800u;
    static constexpr ::std::uintptr_t kRva_NCCIBOKBOAC = 0xCAA1670u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_3_0 = 0xCAA1A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPOCECIGPDF_TypeDefinitionIndex = 54969u;
#pragma pack(push, 1)
class MPOCECIGPDF : public ::GELIALJDFBL {
public:
    ::PEPPJLLGLIM* DENNCALHBFN; // 0x18
    ::NJFFGMEIDMM* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::System::UInt32 LKAMAEFHHOG; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::NJFFGMEIDMM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAA1300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::NJFFGMEIDMM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPOCECIGPDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::NJFFGMEIDMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPOCECIGPDF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCAA1310u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPOCECIGPDF_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPOCECIGPDF_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCAA1700u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPOCECIGPDF_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPOCECIGPDF_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCAA18D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPOCECIGPDF_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPOCECIGPDF_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCAA1930u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPOCECIGPDF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPOCECIGPDF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HJDEJLCBIKN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HJDEJLCBIKN { static constexpr ::std::uintptr_t rva = 0xCAA1800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJDEJLCBIKN"; using Fn = Fn_HJDEJLCBIKN; };
    ::System::Void HJDEJLCBIKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPOCECIGPDF_HJDEJLCBIKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPOCECIGPDF_HJDEJLCBIKN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NCCIBOKBOAC = ::PEPPJLLGLIM* (*)(void*, const ::MethodInfo*);
    struct Hook_NCCIBOKBOAC { static constexpr ::std::uintptr_t rva = 0xCAA1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCCIBOKBOAC"; using Fn = Fn_NCCIBOKBOAC; };
    ::PEPPJLLGLIM* NCCIBOKBOAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPOCECIGPDF_NCCIBOKBOAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PEPPJLLGLIM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPOCECIGPDF_NCCIBOKBOAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_3_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xCAA1A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__3_0"; using Fn = Fn_m_OnTaskBegin_b_u_3_0; };
    ::System::Void m_OnTaskBegin_b_u_3_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPOCECIGPDF_ONTASKBEGIN_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPOCECIGPDF_ONTASKBEGIN_B_3_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPOCECIGPDF) == 0x38, "MPOCECIGPDF size mismatch");
static_assert(offsetof(MPOCECIGPDF, DENNCALHBFN) == 0x18, "MPOCECIGPDF.DENNCALHBFN offset mismatch");
static_assert(offsetof(MPOCECIGPDF, OFKGLJOAMLD) == 0x20, "MPOCECIGPDF.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(MPOCECIGPDF, DDDNLILNMKA) == 0x28, "MPOCECIGPDF.DDDNLILNMKA offset mismatch");
static_assert(offsetof(MPOCECIGPDF, LKAMAEFHHOG) == 0x30, "MPOCECIGPDF.LKAMAEFHHOG offset mismatch");
UNITYSDK_DIAG_POP
