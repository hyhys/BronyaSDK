#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NJNGLDPKCCM_CTOR_OFFSET UNITYSDK_OFFSET(0xCCAF3A0)
#define NJNGLDPKCCM_GNKHAOGCGLL_OFFSET UNITYSDK_OFFSET(0xCCAF460)
#define NJNGLDPKCCM_BNDGNGNJMNF_OFFSET UNITYSDK_OFFSET(0xCCB8010)
#define NJNGLDPKCCM_INHBJHGKPGP_OFFSET UNITYSDK_OFFSET(0xCCB0440)
#define NJNGLDPKCCM_KNEMBOFMOKA_OFFSET UNITYSDK_OFFSET(0xCCB7D90)
#define NJNGLDPKCCM_GPCODIILIBA_OFFSET UNITYSDK_OFFSET(0xCCB80F0)
#define NJNGLDPKCCM_KMAIPBJKHBE_OFFSET UNITYSDK_OFFSET(0xCCB8330)
#define NJNGLDPKCCM_ADLCEJIPFLC_OFFSET UNITYSDK_OFFSET(0xCCB86E0)
#define NJNGLDPKCCM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCCB06F0)
#define NJNGLDPKCCM_SENDSTARTNODEREQ_B_7_0_OFFSET UNITYSDK_OFFSET(0xCCB88F0)
#define NJNGLDPKCCM_SENDSTARTBATTLEREQ_B_8_0_OFFSET UNITYSDK_OFFSET(0xCCB89C0)

namespace offsets {
struct NJNGLDPKCCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78710u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EGAGOICMCPA = 0x10u;
    static constexpr ::std::size_t kField_PFPPONIIGMJ = 0x18u;
    static constexpr ::std::size_t kField_GIOECPALNAC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCAF3A0u;
    static constexpr ::std::uintptr_t kRva_GNKHAOGCGLL = 0xCCAF460u;
    static constexpr ::std::uintptr_t kRva_BNDGNGNJMNF = 0xCCB8010u;
    static constexpr int kSlot_BNDGNGNJMNF = 4;
    static constexpr ::std::uintptr_t kRva_INHBJHGKPGP = 0xCCB0440u;
    static constexpr ::std::uintptr_t kRva_KNEMBOFMOKA = 0xCCB7D90u;
    static constexpr ::std::uintptr_t kRva_GPCODIILIBA = 0xCCB80F0u;
    static constexpr ::std::uintptr_t kRva_KMAIPBJKHBE = 0xCCB8330u;
    static constexpr ::std::uintptr_t kRva_ADLCEJIPFLC = 0xCCB86E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCCB06F0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_u_u_SendStartNodeReq_b_u_7_0 = 0xCCB88F0u;
    static constexpr ::std::uintptr_t kRva_u_u_SendStartBattleReq_b_u_8_0 = 0xCCB89C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJNGLDPKCCM_TypeDefinitionIndex = 78710u;
#pragma pack(push, 1)
class NJNGLDPKCCM : public ::Il2CppObject {
public:
    ::RPG::Client::Promises::Promise* EGAGOICMCPA; // 0x10
    ::RPG::Client::Promises::Promise* PFPPONIIGMJ; // 0x18
    ::RPG::Client::ActivityIdleLive::StoryLine* GIOECPALNAC; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::StoryLine**, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCAF3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityIdleLive::StoryLine** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJNGLDPKCCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::StoryLine**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJNGLDPKCCM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNKHAOGCGLL = ::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveNode*, const ::MethodInfo*);
    struct Hook_GNKHAOGCGLL { static constexpr ::std::uintptr_t rva = 0xCCAF460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNKHAOGCGLL"; using Fn = Fn_GNKHAOGCGLL; };
    ::RPG::Client::Promises::IPromise* GNKHAOGCGLL(::RPG::Client::ActivityIdleLive::IdleLiveNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJNGLDPKCCM_GNKHAOGCGLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJNGLDPKCCM_GNKHAOGCGLL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNDGNGNJMNF = ::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveNode*, const ::MethodInfo*);
    struct Hook_BNDGNGNJMNF { static constexpr ::std::uintptr_t rva = 0xCCB8010u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BNDGNGNJMNF"; using Fn = Fn_BNDGNGNJMNF; };
    ::RPG::Client::Promises::IPromise* BNDGNGNJMNF(::RPG::Client::ActivityIdleLive::IdleLiveNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJNGLDPKCCM_BNDGNGNJMNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJNGLDPKCCM_BNDGNGNJMNF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_BNDGNGNJMNF(::RPG::Client::ActivityIdleLive::IdleLiveNode* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_INHBJHGKPGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_INHBJHGKPGP { static constexpr ::std::uintptr_t rva = 0xCCB0440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INHBJHGKPGP"; using Fn = Fn_INHBJHGKPGP; };
    ::System::Void INHBJHGKPGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJNGLDPKCCM_INHBJHGKPGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJNGLDPKCCM_INHBJHGKPGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KNEMBOFMOKA = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KNEMBOFMOKA { static constexpr ::std::uintptr_t rva = 0xCCB7D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNEMBOFMOKA"; using Fn = Fn_KNEMBOFMOKA; };
    ::RPG::Client::Promises::IPromise* KNEMBOFMOKA(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJNGLDPKCCM_KNEMBOFMOKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJNGLDPKCCM_KNEMBOFMOKA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GPCODIILIBA = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_GPCODIILIBA { static constexpr ::std::uintptr_t rva = 0xCCB80F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPCODIILIBA"; using Fn = Fn_GPCODIILIBA; };
    ::RPG::Client::Promises::IPromise* GPCODIILIBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJNGLDPKCCM_GPCODIILIBA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJNGLDPKCCM_GPCODIILIBA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KMAIPBJKHBE = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KMAIPBJKHBE { static constexpr ::std::uintptr_t rva = 0xCCB8330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMAIPBJKHBE"; using Fn = Fn_KMAIPBJKHBE; };
    ::System::Void KMAIPBJKHBE(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJNGLDPKCCM_KMAIPBJKHBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJNGLDPKCCM_KMAIPBJKHBE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ADLCEJIPFLC = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ADLCEJIPFLC { static constexpr ::std::uintptr_t rva = 0xCCB86E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADLCEJIPFLC"; using Fn = Fn_ADLCEJIPFLC; };
    ::System::Void ADLCEJIPFLC(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJNGLDPKCCM_ADLCEJIPFLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJNGLDPKCCM_ADLCEJIPFLC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCCB06F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJNGLDPKCCM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJNGLDPKCCM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_u_u_SendStartNodeReq_b_u_7_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_SendStartNodeReq_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xCCB88F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SendStartNodeReq>b__7_0"; using Fn = Fn_u_u_SendStartNodeReq_b_u_7_0; };
    ::System::Void u_u_SendStartNodeReq_b_u_7_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJNGLDPKCCM_SENDSTARTNODEREQ_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJNGLDPKCCM_SENDSTARTNODEREQ_B_7_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SendStartBattleReq_b_u_8_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_SendStartBattleReq_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xCCB89C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SendStartBattleReq>b__8_0"; using Fn = Fn_u_u_SendStartBattleReq_b_u_8_0; };
    ::System::Void u_u_SendStartBattleReq_b_u_8_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJNGLDPKCCM_SENDSTARTBATTLEREQ_B_8_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJNGLDPKCCM_SENDSTARTBATTLEREQ_B_8_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJNGLDPKCCM) == 0x28, "NJNGLDPKCCM size mismatch");
static_assert(offsetof(NJNGLDPKCCM, EGAGOICMCPA) == 0x10, "NJNGLDPKCCM.EGAGOICMCPA offset mismatch");
static_assert(offsetof(NJNGLDPKCCM, PFPPONIIGMJ) == 0x18, "NJNGLDPKCCM.PFPPONIIGMJ offset mismatch");
static_assert(offsetof(NJNGLDPKCCM, GIOECPALNAC) == 0x20, "NJNGLDPKCCM.GIOECPALNAC offset mismatch");
UNITYSDK_DIAG_POP
