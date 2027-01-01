#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define OFAFKPOBODD_CTOR_OFFSET UNITYSDK_OFFSET(0xCF13F20)
#define OFAFKPOBODD_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xCF13FB0)
#define OFAFKPOBODD_JMJLDMBKPAD_OFFSET UNITYSDK_OFFSET(0xCF14130)
#define OFAFKPOBODD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCF14230)
#define OFAFKPOBODD_IOPKOONMGKM_OFFSET UNITYSDK_OFFSET(0xCF143D0)
#define OFAFKPOBODD_KOHOGMCJHBH_OFFSET UNITYSDK_OFFSET(0xCF14450)
#define OFAFKPOBODD_FMNEEONAMNO_OFFSET UNITYSDK_OFFSET(0xCF14490)
#define OFAFKPOBODD_LPIODNAIAGG_OFFSET UNITYSDK_OFFSET(0xCF14070)
#define OFAFKPOBODD_GET_LIFECYCLETOKEN_OFFSET UNITYSDK_OFFSET(0xCF14500)
#define OFAFKPOBODD_SET_LIFECYCLETOKEN_OFFSET UNITYSDK_OFFSET(0xCF14510)
#define OFAFKPOBODD_GET_SERVICES_OFFSET UNITYSDK_OFFSET(0xCF14520)
#define OFAFKPOBODD_GET_STARTED_OFFSET UNITYSDK_OFFSET(0xCF14530)
#define OFAFKPOBODD_SET_STARTED_OFFSET UNITYSDK_OFFSET(0xCF14540)
#define OFAFKPOBODD_GET_DISPOSED_OFFSET UNITYSDK_OFFSET(0xCF14550)
#define OFAFKPOBODD_SET_DISPOSED_OFFSET UNITYSDK_OFFSET(0xCF14560)

namespace offsets {
struct OFAFKPOBODD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86155u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBAPKJGIHHN = 0x10u;
    static constexpr ::std::size_t kField_u_u_Services_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LifecycleToken_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_u_u_Started_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_u_u_Disposed_k_u_BackingField = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF13F20u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xCF13FB0u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_JMJLDMBKPAD = 0xCF14130u;
    static constexpr int kSlot_JMJLDMBKPAD = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCF14230u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_IOPKOONMGKM = 0xCF143D0u;
    static constexpr int kSlot_IOPKOONMGKM = 10;
    static constexpr ::std::uintptr_t kRva_KOHOGMCJHBH = 0xCF14450u;
    static constexpr int kSlot_KOHOGMCJHBH = 11;
    static constexpr ::std::uintptr_t kRva_FMNEEONAMNO = 0xCF14490u;
    static constexpr ::std::uintptr_t kRva_LPIODNAIAGG = 0xCF14070u;
    static constexpr ::std::uintptr_t kRva_get_LifecycleToken = 0xCF14500u;
    static constexpr ::std::uintptr_t kRva_set_LifecycleToken = 0xCF14510u;
    static constexpr int kSlot_set_LifecycleToken = 6;
    static constexpr int kSlot_AOIMJEKPNNE = 7;
    static constexpr ::std::uintptr_t kRva_get_u_Services = 0xCF14520u;
    static constexpr ::std::uintptr_t kRva_get_u_Started = 0xCF14530u;
    static constexpr ::std::uintptr_t kRva_set_u_Started = 0xCF14540u;
    static constexpr ::std::uintptr_t kRva_get_u_Disposed = 0xCF14550u;
    static constexpr ::std::uintptr_t kRva_set_u_Disposed = 0xCF14560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFAFKPOBODD_TypeDefinitionIndex = 86155u;
#pragma pack(push, 1)
class OFAFKPOBODD : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass7_0_1 = ::OFAFKPOBODD__u_u_c_u_DisplayClass7_0_1;
    ::Il2CppList<::System::Action*>* BBAPKJGIHHN; // 0x10
    ::IMPIEEHBDPL* u_u_Services_k_u_BackingField; // 0x18
    ::System::Threading::CancellationToken m_LifecycleToken_k_u_BackingField; // 0x20
    ::System::Boolean u_u_Started_k_u_BackingField; // 0x28
    ::System::Boolean u_u_Disposed_k_u_BackingField; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IMPIEEHBDPL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF13F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IMPIEEHBDPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAFKPOBODD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IMPIEEHBDPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAFKPOBODD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xCF13FB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAFKPOBODD_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAFKPOBODD_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JMJLDMBKPAD = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_JMJLDMBKPAD { static constexpr ::std::uintptr_t rva = 0xCF14130u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JMJLDMBKPAD"; using Fn = Fn_JMJLDMBKPAD; };
    ::Cysharp::Threading::Tasks::UniTask JMJLDMBKPAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAFKPOBODD_JMJLDMBKPAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAFKPOBODD_JMJLDMBKPAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_JMJLDMBKPAD() {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCF14230u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAFKPOBODD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAFKPOBODD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IOPKOONMGKM = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_IOPKOONMGKM { static constexpr ::std::uintptr_t rva = 0xCF143D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IOPKOONMGKM"; using Fn = Fn_IOPKOONMGKM; };
    ::Cysharp::Threading::Tasks::UniTask IOPKOONMGKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAFKPOBODD_IOPKOONMGKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAFKPOBODD_IOPKOONMGKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_IOPKOONMGKM() {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KOHOGMCJHBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOHOGMCJHBH { static constexpr ::std::uintptr_t rva = 0xCF14450u; static constexpr int slot = 11; static constexpr ::std::string_view name = "KOHOGMCJHBH"; using Fn = Fn_KOHOGMCJHBH; };
    ::System::Void KOHOGMCJHBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAFKPOBODD_KOHOGMCJHBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAFKPOBODD_KOHOGMCJHBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KOHOGMCJHBH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_FMNEEONAMNO = ::System::Boolean (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_FMNEEONAMNO { static constexpr ::std::uintptr_t rva = 0xCF14490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMNEEONAMNO"; using Fn = Fn_FMNEEONAMNO; };
    ::System::Boolean FMNEEONAMNO(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAFKPOBODD_FMNEEONAMNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAFKPOBODD_FMNEEONAMNO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LPIODNAIAGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LPIODNAIAGG { static constexpr ::std::uintptr_t rva = 0xCF14070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPIODNAIAGG"; using Fn = Fn_LPIODNAIAGG; };
    ::System::Void LPIODNAIAGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAFKPOBODD_LPIODNAIAGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAFKPOBODD_LPIODNAIAGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LifecycleToken = ::System::Threading::CancellationToken (*)(void*, const ::MethodInfo*);
    struct Hook_get_LifecycleToken { static constexpr ::std::uintptr_t rva = 0xCF14500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LifecycleToken"; using Fn = Fn_get_LifecycleToken; };
    ::System::Threading::CancellationToken get_LifecycleToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAFKPOBODD_GET_LIFECYCLETOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::CancellationToken (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAFKPOBODD_GET_LIFECYCLETOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LifecycleToken = ::System::Void (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_set_LifecycleToken { static constexpr ::std::uintptr_t rva = 0xCF14510u; static constexpr int slot = 6; static constexpr ::std::string_view name = "set_LifecycleToken"; using Fn = Fn_set_LifecycleToken; };
    ::System::Void set_LifecycleToken(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAFKPOBODD_SET_LIFECYCLETOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAFKPOBODD_SET_LIFECYCLETOKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_LifecycleToken(::System::Threading::CancellationToken a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    ::Il2CppObject* CallVirtual_AOIMJEKPNNE() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_u_Services = ::IMPIEEHBDPL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Services { static constexpr ::std::uintptr_t rva = 0xCF14520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Services"; using Fn = Fn_get_u_Services; };
    ::IMPIEEHBDPL* get_u_Services(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAFKPOBODD_GET_SERVICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IMPIEEHBDPL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAFKPOBODD_GET_SERVICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Started = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Started { static constexpr ::std::uintptr_t rva = 0xCF14530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Started"; using Fn = Fn_get_u_Started; };
    ::System::Boolean get_u_Started(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAFKPOBODD_GET_STARTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAFKPOBODD_GET_STARTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_Started = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_u_Started { static constexpr ::std::uintptr_t rva = 0xCF14540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__Started"; using Fn = Fn_set_u_Started; };
    ::System::Void set_u_Started(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAFKPOBODD_SET_STARTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAFKPOBODD_SET_STARTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Disposed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Disposed { static constexpr ::std::uintptr_t rva = 0xCF14550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Disposed"; using Fn = Fn_get_u_Disposed; };
    ::System::Boolean get_u_Disposed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAFKPOBODD_GET_DISPOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAFKPOBODD_GET_DISPOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_Disposed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_u_Disposed { static constexpr ::std::uintptr_t rva = 0xCF14560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__Disposed"; using Fn = Fn_set_u_Disposed; };
    ::System::Void set_u_Disposed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAFKPOBODD_SET_DISPOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAFKPOBODD_SET_DISPOSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFAFKPOBODD) == 0x30, "OFAFKPOBODD size mismatch");
static_assert(offsetof(OFAFKPOBODD, BBAPKJGIHHN) == 0x10, "OFAFKPOBODD.BBAPKJGIHHN offset mismatch");
static_assert(offsetof(OFAFKPOBODD, u_u_Services_k_u_BackingField) == 0x18, "OFAFKPOBODD.u_u_Services_k_u_BackingField offset mismatch");
static_assert(offsetof(OFAFKPOBODD, m_LifecycleToken_k_u_BackingField) == 0x20, "OFAFKPOBODD.m_LifecycleToken_k_u_BackingField offset mismatch");
static_assert(offsetof(OFAFKPOBODD, u_u_Started_k_u_BackingField) == 0x28, "OFAFKPOBODD.u_u_Started_k_u_BackingField offset mismatch");
static_assert(offsetof(OFAFKPOBODD, u_u_Disposed_k_u_BackingField) == 0x29, "OFAFKPOBODD.u_u_Disposed_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
