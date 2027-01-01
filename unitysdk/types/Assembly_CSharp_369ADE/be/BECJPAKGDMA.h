#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BECJPAKGDMA_CTOR_OFFSET UNITYSDK_OFFSET(0xBEE3500)
#define BECJPAKGDMA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBEE3530)
#define BECJPAKGDMA_TICK_OFFSET UNITYSDK_OFFSET(0xBEE3580)
#define BECJPAKGDMA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBEE35E0)
#define BECJPAKGDMA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBEE36A0)
#define BECJPAKGDMA_OFIEADMEENE_OFFSET UNITYSDK_OFFSET(0xBEE39A0)
#define BECJPAKGDMA_MEPINFCFGCN_OFFSET UNITYSDK_OFFSET(0xBEE3C40)
#define BECJPAKGDMA_NJENMMGILAD_OFFSET UNITYSDK_OFFSET(0xBEE3CB0)
#define BECJPAKGDMA_FCDMJDNDEPJ_OFFSET UNITYSDK_OFFSET(0xBEE3DE0)
#define BECJPAKGDMA_ONTASKBEGIN_B_6_1_OFFSET UNITYSDK_OFFSET(0xBEE3FD0)
#define BECJPAKGDMA_ASYNCREQUESTFINISHFINALACT_B_7_0_OFFSET UNITYSDK_OFFSET(0xBEE3FE0)

namespace offsets {
struct BECJPAKGDMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60546u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FCCHOKACEBB = 0x28u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEE3500u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xBEE3530u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBEE3580u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBEE35E0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBEE36A0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OFIEADMEENE = 0xBEE39A0u;
    static constexpr ::std::uintptr_t kRva_MEPINFCFGCN = 0xBEE3C40u;
    static constexpr ::std::uintptr_t kRva_NJENMMGILAD = 0xBEE3CB0u;
    static constexpr ::std::uintptr_t kRva_FCDMJDNDEPJ = 0xBEE3DE0u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_6_1 = 0xBEE3FD0u;
    static constexpr ::std::uintptr_t kRva_u_u_AsyncRequestFinishFinalAct_b_u_7_0 = 0xBEE3FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BECJPAKGDMA_TypeDefinitionIndex = 60546u;
#pragma pack(push, 1)
class BECJPAKGDMA : public ::Il2CppObject {
public:
    using u_u_c = ::BECJPAKGDMA__u_u_c;
    using u_u_c_u_DisplayClass10_0 = ::BECJPAKGDMA__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass9_0 = ::BECJPAKGDMA__u_u_c_u_DisplayClass9_0;
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::Client::Promises::Promise* FCCHOKACEBB; // 0x28
    ::MPDIEABIDFI* IGHAHBNLIJA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::MPDIEABIDFI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEE3500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::MPDIEABIDFI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BECJPAKGDMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::MPDIEABIDFI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BECJPAKGDMA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xBEE3530u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BECJPAKGDMA_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BECJPAKGDMA_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBEE3580u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BECJPAKGDMA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BECJPAKGDMA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBEE35E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BECJPAKGDMA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BECJPAKGDMA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBEE36A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BECJPAKGDMA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BECJPAKGDMA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OFIEADMEENE = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_OFIEADMEENE { static constexpr ::std::uintptr_t rva = 0xBEE39A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFIEADMEENE"; using Fn = Fn_OFIEADMEENE; };
    ::RPG::Client::Promises::IPromise* OFIEADMEENE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BECJPAKGDMA_OFIEADMEENE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BECJPAKGDMA_OFIEADMEENE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MEPINFCFGCN = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MEPINFCFGCN { static constexpr ::std::uintptr_t rva = 0xBEE3C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEPINFCFGCN"; using Fn = Fn_MEPINFCFGCN; };
    ::System::Void MEPINFCFGCN(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BECJPAKGDMA_MEPINFCFGCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BECJPAKGDMA_MEPINFCFGCN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NJENMMGILAD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NJENMMGILAD { static constexpr ::std::uintptr_t rva = 0xBEE3CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJENMMGILAD"; using Fn = Fn_NJENMMGILAD; };
    ::System::Void NJENMMGILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BECJPAKGDMA_NJENMMGILAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BECJPAKGDMA_NJENMMGILAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCDMJDNDEPJ = ::System::Void (*)(void*, ::FHFCJKKKNLP*, const ::MethodInfo*);
    struct Hook_FCDMJDNDEPJ { static constexpr ::std::uintptr_t rva = 0xBEE3DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCDMJDNDEPJ"; using Fn = Fn_FCDMJDNDEPJ; };
    ::System::Void FCDMJDNDEPJ(::FHFCJKKKNLP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BECJPAKGDMA_FCDMJDNDEPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FHFCJKKKNLP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BECJPAKGDMA_FCDMJDNDEPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_6_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0xBEE3FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__6_1"; using Fn = Fn_m_OnTaskBegin_b_u_6_1; };
    ::System::Void m_OnTaskBegin_b_u_6_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BECJPAKGDMA_ONTASKBEGIN_B_6_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BECJPAKGDMA_ONTASKBEGIN_B_6_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AsyncRequestFinishFinalAct_b_u_7_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_AsyncRequestFinishFinalAct_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xBEE3FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AsyncRequestFinishFinalAct>b__7_0"; using Fn = Fn_u_u_AsyncRequestFinishFinalAct_b_u_7_0; };
    ::System::Void u_u_AsyncRequestFinishFinalAct_b_u_7_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BECJPAKGDMA_ASYNCREQUESTFINISHFINALACT_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BECJPAKGDMA_ASYNCREQUESTFINISHFINALACT_B_7_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BECJPAKGDMA) == 0x38, "BECJPAKGDMA size mismatch");
static_assert(offsetof(BECJPAKGDMA, FCCHOKACEBB) == 0x28, "BECJPAKGDMA.FCCHOKACEBB offset mismatch");
static_assert(offsetof(BECJPAKGDMA, IGHAHBNLIJA) == 0x30, "BECJPAKGDMA.IGHAHBNLIJA offset mismatch");
UNITYSDK_DIAG_POP
