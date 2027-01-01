#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define HJKBCBHNDEN_CTOR_OFFSET UNITYSDK_OFFSET(0x177F5CB0)
#define HJKBCBHNDEN_ONLOGINFINISH_OFFSET UNITYSDK_OFFSET(0x177F5360)
#define HJKBCBHNDEN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x177F5510)
#define HJKBCBHNDEN_LABEEGANNKM_OFFSET UNITYSDK_OFFSET(0x177F5630)
#define HJKBCBHNDEN_KJLMNFFBHJA_OFFSET UNITYSDK_OFFSET(0x177F5800)
#define HJKBCBHNDEN_MIAHGIGMIPO_OFFSET UNITYSDK_OFFSET(0x177F5AE0)
#define HJKBCBHNDEN_HCJGNIGNECM_OFFSET UNITYSDK_OFFSET(0x177F5BF0)
#define HJKBCBHNDEN_CBFHPAJNFBD_OFFSET UNITYSDK_OFFSET(0x177F5B60)
#define HJKBCBHNDEN_DOSHOWEXITCONFIRM_B_10_0_OFFSET UNITYSDK_OFFSET(0x177F5CD0)

namespace offsets {
struct HJKBCBHNDEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66989u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PAKFNDDHAHD = 0x10u;
    static constexpr ::std::size_t kField_HJKMFAIKAHN = 0x20u;
    static constexpr ::std::size_t kField_JNKPCLNBEEC = 0x21u;
    static constexpr ::std::size_t kField_NKONKFGEOPJ = 0x22u;
    static constexpr ::std::size_t kField_DENAAJEEDFI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177F5CB0u;
    static constexpr ::std::uintptr_t kRva_OnLoginFinish = 0x177F5360u;
    static constexpr int kSlot_OnLoginFinish = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x177F5510u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_LABEEGANNKM = 0x177F5630u;
    static constexpr ::std::uintptr_t kRva_KJLMNFFBHJA = 0x177F5800u;
    static constexpr ::std::uintptr_t kRva_MIAHGIGMIPO = 0x177F5AE0u;
    static constexpr ::std::uintptr_t kRva_HCJGNIGNECM = 0x177F5BF0u;
    static constexpr ::std::uintptr_t kRva_CBFHPAJNFBD = 0x177F5B60u;
    static constexpr ::std::uintptr_t kRva_u_u_DoShowExitConfirm_b_u_10_0 = 0x177F5CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJKBCBHNDEN_TypeDefinitionIndex = 66989u;
#pragma pack(push, 1)
class HJKBCBHNDEN : public ::RPG::Client::BaseModule {
public:
    ::std::uint8_t PAKFNDDHAHD[0x10]; // 0x10 (opaque: System.Nullable<RPG.Client.DateTimePro>)
    ::System::Boolean HJKMFAIKAHN; // 0x20
    ::System::Boolean JNKPCLNBEEC; // 0x21
    ::std::uint8_t NKONKFGEOPJ[0x2]; // 0x22 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _pad_0x24[0x4];
    ::System::TimeSpan DENAAJEEDFI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177F5CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJKBCBHNDEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJKBCBHNDEN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLoginFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLoginFinish { static constexpr ::std::uintptr_t rva = 0x177F5360u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnLoginFinish"; using Fn = Fn_OnLoginFinish; };
    ::System::Void OnLoginFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJKBCBHNDEN_ONLOGINFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJKBCBHNDEN_ONLOGINFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLoginFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x177F5510u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJKBCBHNDEN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJKBCBHNDEN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LABEEGANNKM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LABEEGANNKM { static constexpr ::std::uintptr_t rva = 0x177F5630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LABEEGANNKM"; using Fn = Fn_LABEEGANNKM; };
    ::System::Boolean LABEEGANNKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJKBCBHNDEN_LABEEGANNKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJKBCBHNDEN_LABEEGANNKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KJLMNFFBHJA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KJLMNFFBHJA { static constexpr ::std::uintptr_t rva = 0x177F5800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJLMNFFBHJA"; using Fn = Fn_KJLMNFFBHJA; };
    ::System::Boolean KJLMNFFBHJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJKBCBHNDEN_KJLMNFFBHJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJKBCBHNDEN_KJLMNFFBHJA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MIAHGIGMIPO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MIAHGIGMIPO { static constexpr ::std::uintptr_t rva = 0x177F5AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIAHGIGMIPO"; using Fn = Fn_MIAHGIGMIPO; };
    ::System::Void MIAHGIGMIPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJKBCBHNDEN_MIAHGIGMIPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJKBCBHNDEN_MIAHGIGMIPO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HCJGNIGNECM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HCJGNIGNECM { static constexpr ::std::uintptr_t rva = 0x177F5BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCJGNIGNECM"; using Fn = Fn_HCJGNIGNECM; };
    ::System::Void HCJGNIGNECM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJKBCBHNDEN_HCJGNIGNECM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJKBCBHNDEN_HCJGNIGNECM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CBFHPAJNFBD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CBFHPAJNFBD { static constexpr ::std::uintptr_t rva = 0x177F5B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBFHPAJNFBD"; using Fn = Fn_CBFHPAJNFBD; };
    ::System::Boolean CBFHPAJNFBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJKBCBHNDEN_CBFHPAJNFBD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJKBCBHNDEN_CBFHPAJNFBD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DoShowExitConfirm_b_u_10_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_DoShowExitConfirm_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0x177F5CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DoShowExitConfirm>b__10_0"; using Fn = Fn_u_u_DoShowExitConfirm_b_u_10_0; };
    ::System::Void u_u_DoShowExitConfirm_b_u_10_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJKBCBHNDEN_DOSHOWEXITCONFIRM_B_10_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJKBCBHNDEN_DOSHOWEXITCONFIRM_B_10_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJKBCBHNDEN) == 0x30, "HJKBCBHNDEN size mismatch");
static_assert(offsetof(HJKBCBHNDEN, PAKFNDDHAHD) == 0x10, "HJKBCBHNDEN.PAKFNDDHAHD offset mismatch");
static_assert(offsetof(HJKBCBHNDEN, HJKMFAIKAHN) == 0x20, "HJKBCBHNDEN.HJKMFAIKAHN offset mismatch");
static_assert(offsetof(HJKBCBHNDEN, JNKPCLNBEEC) == 0x21, "HJKBCBHNDEN.JNKPCLNBEEC offset mismatch");
static_assert(offsetof(HJKBCBHNDEN, NKONKFGEOPJ) == 0x22, "HJKBCBHNDEN.NKONKFGEOPJ offset mismatch");
static_assert(offsetof(HJKBCBHNDEN, DENAAJEEDFI) == 0x28, "HJKBCBHNDEN.DENAAJEEDFI offset mismatch");
UNITYSDK_DIAG_POP
