#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/jc/JCELFDFBOMI.h"
#include "unitysdk/types/Sofa_Core_006D2D/mo/MODNDLELMFB.h"
#include "unitysdk/types/Sofa_Core_006D2D/re/ReactiveBindingPendingQueueKind.h"

#define LPBHFJLFHOE_CTOR_OFFSET UNITYSDK_OFFSET(0x20E253C0)
#define LPBHFJLFHOE_GET_PHASE_OFFSET UNITYSDK_OFFSET(0x20E25400)
#define LPBHFJLFHOE_LCEGFNDIMON_OFFSET UNITYSDK_OFFSET(0x20E25440)
#define LPBHFJLFHOE_GET_ISDISPOSED_OFFSET UNITYSDK_OFFSET(0x20E25490)
#define LPBHFJLFHOE_SET_ISDISPOSED_OFFSET UNITYSDK_OFFSET(0x20E254A0)
#define LPBHFJLFHOE_GET_REGISTRATIONORDER_OFFSET UNITYSDK_OFFSET(0x20E254B0)
#define LPBHFJLFHOE_SET_REGISTRATIONORDER_OFFSET UNITYSDK_OFFSET(0x20E254C0)
#define LPBHFJLFHOE_GET_ENQUEUEORDER_OFFSET UNITYSDK_OFFSET(0x20E254D0)
#define LPBHFJLFHOE_SET_ENQUEUEORDER_OFFSET UNITYSDK_OFFSET(0x20E254E0)
#define LPBHFJLFHOE_GET_BUCKET_OFFSET UNITYSDK_OFFSET(0x20E254F0)
#define LPBHFJLFHOE_SET_BUCKET_OFFSET UNITYSDK_OFFSET(0x20E25500)
#define LPBHFJLFHOE_GET_NEXTPENDING_OFFSET UNITYSDK_OFFSET(0x20E25510)
#define LPBHFJLFHOE_SET_NEXTPENDING_OFFSET UNITYSDK_OFFSET(0x20E25520)
#define LPBHFJLFHOE_GET_PREVPENDING_OFFSET UNITYSDK_OFFSET(0x20E25530)
#define LPBHFJLFHOE_SET_PREVPENDING_OFFSET UNITYSDK_OFFSET(0x20E25540)
#define LPBHFJLFHOE_GET_PENDINGQUEUE_OFFSET UNITYSDK_OFFSET(0x20E25550)
#define LPBHFJLFHOE_SET_PENDINGQUEUE_OFFSET UNITYSDK_OFFSET(0x20E25560)
#define LPBHFJLFHOE_KHNCMBEFIKI_OFFSET UNITYSDK_OFFSET(0x20E25570)
#define LPBHFJLFHOE_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0x20E255D0)
#define LPBHFJLFHOE_IECIAPPANHI_OFFSET UNITYSDK_OFFSET(0x20E25700)
#define LPBHFJLFHOE_DCPLHPFGNHB_OFFSET UNITYSDK_OFFSET(0x20E25910)
#define LPBHFJLFHOE_BOEEIOMJGKG_OFFSET UNITYSDK_OFFSET(0x20E25960)
#define LPBHFJLFHOE_JFHPJFPBPMO_OFFSET UNITYSDK_OFFSET(0x20E259A0)
#define LPBHFJLFHOE_MEAPBCFCFEO_OFFSET UNITYSDK_OFFSET(0x20E25A10)
#define LPBHFJLFHOE_IIPEDCJJIMN_OFFSET UNITYSDK_OFFSET(0x20E257B0)
#define LPBHFJLFHOE_LLOFKNAKJJA_OFFSET UNITYSDK_OFFSET(0x20E256A0)

namespace offsets {
struct LPBHFJLFHOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46068u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Bucket_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_PrevPending_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_NextPending_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_EnqueueOrder_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_RegistrationOrder_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_GOFKAELMOPB = 0x60u;
    static constexpr ::std::size_t kField_m_IsDisposed_k_u_BackingField = 0x61u;
    static constexpr ::std::size_t kField_m_PendingQueue_k_u_BackingField = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E253C0u;
    static constexpr ::std::uintptr_t kRva_get_Phase = 0x20E25400u;
    static constexpr int kSlot_get_Phase = 17;
    static constexpr ::std::uintptr_t kRva_LCEGFNDIMON = 0x20E25440u;
    static constexpr int kSlot_LCEGFNDIMON = 18;
    static constexpr ::std::uintptr_t kRva_get_IsDisposed = 0x20E25490u;
    static constexpr int kSlot_get_IsDisposed = 19;
    static constexpr ::std::uintptr_t kRva_set_IsDisposed = 0x20E254A0u;
    static constexpr ::std::uintptr_t kRva_get_RegistrationOrder = 0x20E254B0u;
    static constexpr int kSlot_get_RegistrationOrder = 20;
    static constexpr ::std::uintptr_t kRva_set_RegistrationOrder = 0x20E254C0u;
    static constexpr int kSlot_set_RegistrationOrder = 21;
    static constexpr ::std::uintptr_t kRva_get_EnqueueOrder = 0x20E254D0u;
    static constexpr int kSlot_get_EnqueueOrder = 22;
    static constexpr ::std::uintptr_t kRva_set_EnqueueOrder = 0x20E254E0u;
    static constexpr int kSlot_set_EnqueueOrder = 23;
    static constexpr ::std::uintptr_t kRva_get_Bucket = 0x20E254F0u;
    static constexpr int kSlot_get_Bucket = 25;
    static constexpr ::std::uintptr_t kRva_set_Bucket = 0x20E25500u;
    static constexpr int kSlot_set_Bucket = 26;
    static constexpr ::std::uintptr_t kRva_get_NextPending = 0x20E25510u;
    static constexpr int kSlot_get_NextPending = 27;
    static constexpr ::std::uintptr_t kRva_set_NextPending = 0x20E25520u;
    static constexpr int kSlot_set_NextPending = 28;
    static constexpr ::std::uintptr_t kRva_get_PrevPending = 0x20E25530u;
    static constexpr int kSlot_get_PrevPending = 29;
    static constexpr ::std::uintptr_t kRva_set_PrevPending = 0x20E25540u;
    static constexpr int kSlot_set_PrevPending = 30;
    static constexpr ::std::uintptr_t kRva_get_PendingQueue = 0x20E25550u;
    static constexpr int kSlot_get_PendingQueue = 31;
    static constexpr ::std::uintptr_t kRva_set_PendingQueue = 0x20E25560u;
    static constexpr int kSlot_set_PendingQueue = 32;
    static constexpr ::std::uintptr_t kRva_KHNCMBEFIKI = 0x20E25570u;
    static constexpr int kSlot_KHNCMBEFIKI = 24;
    static constexpr ::std::uintptr_t kRva_OHMHJFANEIF = 0x20E255D0u;
    static constexpr int kSlot_OHMHJFANEIF = 15;
    static constexpr ::std::uintptr_t kRva_IECIAPPANHI = 0x20E25700u;
    static constexpr int kSlot_IECIAPPANHI = 16;
    static constexpr ::std::uintptr_t kRva_DCPLHPFGNHB = 0x20E25910u;
    static constexpr int kSlot_DCPLHPFGNHB = 10;
    static constexpr ::std::uintptr_t kRva_BOEEIOMJGKG = 0x20E25960u;
    static constexpr int kSlot_BOEEIOMJGKG = 11;
    static constexpr ::std::uintptr_t kRva_JFHPJFPBPMO = 0x20E259A0u;
    static constexpr int kSlot_JFHPJFPBPMO = 12;
    static constexpr ::std::uintptr_t kRva_MEAPBCFCFEO = 0x20E25A10u;
    static constexpr int kSlot_MEAPBCFCFEO = 14;
    static constexpr ::std::uintptr_t kRva_IIPEDCJJIMN = 0x20E257B0u;
    static constexpr ::std::uintptr_t kRva_LLOFKNAKJJA = 0x20E256A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPBHFJLFHOE_TypeDefinitionIndex = 46068u;
#pragma pack(push, 1)
class LPBHFJLFHOE : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x30];
    ::PMINGAJBIDL* m_Bucket_k_u_BackingField; // 0x40
    ::AECKNEMFNKO* m_PrevPending_k_u_BackingField; // 0x48
    ::AECKNEMFNKO* m_NextPending_k_u_BackingField; // 0x50
    ::System::UInt32 m_EnqueueOrder_k_u_BackingField; // 0x58
    ::System::UInt32 m_RegistrationOrder_k_u_BackingField; // 0x5C
    ::System::Boolean GOFKAELMOPB; // 0x60
    ::System::Boolean m_IsDisposed_k_u_BackingField; // 0x61
    ::std::uint8_t _pad_0x62[0x2];
    ::Sofa::Core::ReactiveBinding::ReactiveBindingPendingQueueKind m_PendingQueue_k_u_BackingField; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JCELFDFBOMI, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E253C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JCELFDFBOMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBHFJLFHOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JCELFDFBOMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBHFJLFHOE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Phase = ::MODNDLELMFB (*)(void*, const ::MethodInfo*);
    struct Hook_get_Phase { static constexpr ::std::uintptr_t rva = 0x20E25400u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_Phase"; using Fn = Fn_get_Phase; };
    ::MODNDLELMFB get_Phase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBHFJLFHOE_GET_PHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MODNDLELMFB (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBHFJLFHOE_GET_PHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MODNDLELMFB CallVirtual_get_Phase() {
        return ::unitysdk::invoke_virtual<::MODNDLELMFB>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_LCEGFNDIMON = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LCEGFNDIMON { static constexpr ::std::uintptr_t rva = 0x20E25440u; static constexpr int slot = 18; static constexpr ::std::string_view name = "LCEGFNDIMON"; using Fn = Fn_LCEGFNDIMON; };
    ::System::Boolean LCEGFNDIMON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBHFJLFHOE_LCEGFNDIMON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBHFJLFHOE_LCEGFNDIMON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LCEGFNDIMON() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_IsDisposed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisposed { static constexpr ::std::uintptr_t rva = 0x20E25490u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_IsDisposed"; using Fn = Fn_get_IsDisposed; };
    ::System::Boolean get_IsDisposed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBHFJLFHOE_GET_ISDISPOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBHFJLFHOE_GET_ISDISPOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDisposed() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_set_IsDisposed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDisposed { static constexpr ::std::uintptr_t rva = 0x20E254A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDisposed"; using Fn = Fn_set_IsDisposed; };
    ::System::Void set_IsDisposed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBHFJLFHOE_SET_ISDISPOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBHFJLFHOE_SET_ISDISPOSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RegistrationOrder = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RegistrationOrder { static constexpr ::std::uintptr_t rva = 0x20E254B0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_RegistrationOrder"; using Fn = Fn_get_RegistrationOrder; };
    ::System::UInt32 get_RegistrationOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBHFJLFHOE_GET_REGISTRATIONORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBHFJLFHOE_GET_REGISTRATIONORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_RegistrationOrder() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_set_RegistrationOrder = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RegistrationOrder { static constexpr ::std::uintptr_t rva = 0x20E254C0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "set_RegistrationOrder"; using Fn = Fn_set_RegistrationOrder; };
    ::System::Void set_RegistrationOrder(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBHFJLFHOE_SET_REGISTRATIONORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBHFJLFHOE_SET_REGISTRATIONORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_RegistrationOrder(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_get_EnqueueOrder = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnqueueOrder { static constexpr ::std::uintptr_t rva = 0x20E254D0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_EnqueueOrder"; using Fn = Fn_get_EnqueueOrder; };
    ::System::UInt32 get_EnqueueOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBHFJLFHOE_GET_ENQUEUEORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBHFJLFHOE_GET_ENQUEUEORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_EnqueueOrder() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_set_EnqueueOrder = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EnqueueOrder { static constexpr ::std::uintptr_t rva = 0x20E254E0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "set_EnqueueOrder"; using Fn = Fn_set_EnqueueOrder; };
    ::System::Void set_EnqueueOrder(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBHFJLFHOE_SET_ENQUEUEORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBHFJLFHOE_SET_ENQUEUEORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_EnqueueOrder(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_get_Bucket = ::PMINGAJBIDL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Bucket { static constexpr ::std::uintptr_t rva = 0x20E254F0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_Bucket"; using Fn = Fn_get_Bucket; };
    ::PMINGAJBIDL* get_Bucket(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBHFJLFHOE_GET_BUCKET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMINGAJBIDL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBHFJLFHOE_GET_BUCKET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PMINGAJBIDL* CallVirtual_get_Bucket() {
        return ::unitysdk::invoke_virtual<::PMINGAJBIDL*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_set_Bucket = ::System::Void (*)(void*, ::PMINGAJBIDL*, const ::MethodInfo*);
    struct Hook_set_Bucket { static constexpr ::std::uintptr_t rva = 0x20E25500u; static constexpr int slot = 26; static constexpr ::std::string_view name = "set_Bucket"; using Fn = Fn_set_Bucket; };
    ::System::Void set_Bucket(::PMINGAJBIDL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBHFJLFHOE_SET_BUCKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMINGAJBIDL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBHFJLFHOE_SET_BUCKET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Bucket(::PMINGAJBIDL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_get_NextPending = ::AECKNEMFNKO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextPending { static constexpr ::std::uintptr_t rva = 0x20E25510u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_NextPending"; using Fn = Fn_get_NextPending; };
    ::AECKNEMFNKO* get_NextPending(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBHFJLFHOE_GET_NEXTPENDING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AECKNEMFNKO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBHFJLFHOE_GET_NEXTPENDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AECKNEMFNKO* CallVirtual_get_NextPending() {
        return ::unitysdk::invoke_virtual<::AECKNEMFNKO*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_set_NextPending = ::System::Void (*)(void*, ::AECKNEMFNKO*, const ::MethodInfo*);
    struct Hook_set_NextPending { static constexpr ::std::uintptr_t rva = 0x20E25520u; static constexpr int slot = 28; static constexpr ::std::string_view name = "set_NextPending"; using Fn = Fn_set_NextPending; };
    ::System::Void set_NextPending(::AECKNEMFNKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBHFJLFHOE_SET_NEXTPENDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AECKNEMFNKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBHFJLFHOE_SET_NEXTPENDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_NextPending(::AECKNEMFNKO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_get_PrevPending = ::AECKNEMFNKO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrevPending { static constexpr ::std::uintptr_t rva = 0x20E25530u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_PrevPending"; using Fn = Fn_get_PrevPending; };
    ::AECKNEMFNKO* get_PrevPending(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBHFJLFHOE_GET_PREVPENDING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AECKNEMFNKO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBHFJLFHOE_GET_PREVPENDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AECKNEMFNKO* CallVirtual_get_PrevPending() {
        return ::unitysdk::invoke_virtual<::AECKNEMFNKO*>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_set_PrevPending = ::System::Void (*)(void*, ::AECKNEMFNKO*, const ::MethodInfo*);
    struct Hook_set_PrevPending { static constexpr ::std::uintptr_t rva = 0x20E25540u; static constexpr int slot = 30; static constexpr ::std::string_view name = "set_PrevPending"; using Fn = Fn_set_PrevPending; };
    ::System::Void set_PrevPending(::AECKNEMFNKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBHFJLFHOE_SET_PREVPENDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AECKNEMFNKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBHFJLFHOE_SET_PREVPENDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_PrevPending(::AECKNEMFNKO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_get_PendingQueue = ::Sofa::Core::ReactiveBinding::ReactiveBindingPendingQueueKind (*)(void*, const ::MethodInfo*);
    struct Hook_get_PendingQueue { static constexpr ::std::uintptr_t rva = 0x20E25550u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_PendingQueue"; using Fn = Fn_get_PendingQueue; };
    ::Sofa::Core::ReactiveBinding::ReactiveBindingPendingQueueKind get_PendingQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBHFJLFHOE_GET_PENDINGQUEUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::ReactiveBinding::ReactiveBindingPendingQueueKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBHFJLFHOE_GET_PENDINGQUEUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Sofa::Core::ReactiveBinding::ReactiveBindingPendingQueueKind CallVirtual_get_PendingQueue() {
        return ::unitysdk::invoke_virtual<::Sofa::Core::ReactiveBinding::ReactiveBindingPendingQueueKind>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_set_PendingQueue = ::System::Void (*)(void*, ::Sofa::Core::ReactiveBinding::ReactiveBindingPendingQueueKind, const ::MethodInfo*);
    struct Hook_set_PendingQueue { static constexpr ::std::uintptr_t rva = 0x20E25560u; static constexpr int slot = 32; static constexpr ::std::string_view name = "set_PendingQueue"; using Fn = Fn_set_PendingQueue; };
    ::System::Void set_PendingQueue(::Sofa::Core::ReactiveBinding::ReactiveBindingPendingQueueKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBHFJLFHOE_SET_PENDINGQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::ReactiveBinding::ReactiveBindingPendingQueueKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBHFJLFHOE_SET_PENDINGQUEUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_PendingQueue(::Sofa::Core::ReactiveBinding::ReactiveBindingPendingQueueKind a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_KHNCMBEFIKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHNCMBEFIKI { static constexpr ::std::uintptr_t rva = 0x20E25570u; static constexpr int slot = 24; static constexpr ::std::string_view name = "KHNCMBEFIKI"; using Fn = Fn_KHNCMBEFIKI; };
    ::System::Void KHNCMBEFIKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBHFJLFHOE_KHNCMBEFIKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBHFJLFHOE_KHNCMBEFIKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHNCMBEFIKI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OHMHJFANEIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHMHJFANEIF { static constexpr ::std::uintptr_t rva = 0x20E255D0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OHMHJFANEIF"; using Fn = Fn_OHMHJFANEIF; };
    ::System::Void OHMHJFANEIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBHFJLFHOE_OHMHJFANEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBHFJLFHOE_OHMHJFANEIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OHMHJFANEIF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_IECIAPPANHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IECIAPPANHI { static constexpr ::std::uintptr_t rva = 0x20E25700u; static constexpr int slot = 16; static constexpr ::std::string_view name = "IECIAPPANHI"; using Fn = Fn_IECIAPPANHI; };
    ::System::Void IECIAPPANHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBHFJLFHOE_IECIAPPANHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBHFJLFHOE_IECIAPPANHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IECIAPPANHI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_DCPLHPFGNHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DCPLHPFGNHB { static constexpr ::std::uintptr_t rva = 0x20E25910u; static constexpr int slot = 10; static constexpr ::std::string_view name = "DCPLHPFGNHB"; using Fn = Fn_DCPLHPFGNHB; };
    ::System::Void DCPLHPFGNHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBHFJLFHOE_DCPLHPFGNHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBHFJLFHOE_DCPLHPFGNHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DCPLHPFGNHB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BOEEIOMJGKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOEEIOMJGKG { static constexpr ::std::uintptr_t rva = 0x20E25960u; static constexpr int slot = 11; static constexpr ::std::string_view name = "BOEEIOMJGKG"; using Fn = Fn_BOEEIOMJGKG; };
    ::System::Void BOEEIOMJGKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBHFJLFHOE_BOEEIOMJGKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBHFJLFHOE_BOEEIOMJGKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BOEEIOMJGKG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_JFHPJFPBPMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JFHPJFPBPMO { static constexpr ::std::uintptr_t rva = 0x20E259A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "JFHPJFPBPMO"; using Fn = Fn_JFHPJFPBPMO; };
    ::System::Void JFHPJFPBPMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBHFJLFHOE_JFHPJFPBPMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBHFJLFHOE_JFHPJFPBPMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JFHPJFPBPMO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_MEAPBCFCFEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MEAPBCFCFEO { static constexpr ::std::uintptr_t rva = 0x20E25A10u; static constexpr int slot = 14; static constexpr ::std::string_view name = "MEAPBCFCFEO"; using Fn = Fn_MEAPBCFCFEO; };
    ::System::Void MEAPBCFCFEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBHFJLFHOE_MEAPBCFCFEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBHFJLFHOE_MEAPBCFCFEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MEAPBCFCFEO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_IIPEDCJJIMN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IIPEDCJJIMN { static constexpr ::std::uintptr_t rva = 0x20E257B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIPEDCJJIMN"; using Fn = Fn_IIPEDCJJIMN; };
    ::System::Void IIPEDCJJIMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBHFJLFHOE_IIPEDCJJIMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBHFJLFHOE_IIPEDCJJIMN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLOFKNAKJJA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLOFKNAKJJA { static constexpr ::std::uintptr_t rva = 0x20E256A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLOFKNAKJJA"; using Fn = Fn_LLOFKNAKJJA; };
    ::System::Void LLOFKNAKJJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBHFJLFHOE_LLOFKNAKJJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBHFJLFHOE_LLOFKNAKJJA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPBHFJLFHOE) == 0x68, "LPBHFJLFHOE size mismatch");
static_assert(offsetof(LPBHFJLFHOE, m_Bucket_k_u_BackingField) == 0x40, "LPBHFJLFHOE.m_Bucket_k_u_BackingField offset mismatch");
static_assert(offsetof(LPBHFJLFHOE, m_PrevPending_k_u_BackingField) == 0x48, "LPBHFJLFHOE.m_PrevPending_k_u_BackingField offset mismatch");
static_assert(offsetof(LPBHFJLFHOE, m_NextPending_k_u_BackingField) == 0x50, "LPBHFJLFHOE.m_NextPending_k_u_BackingField offset mismatch");
static_assert(offsetof(LPBHFJLFHOE, m_EnqueueOrder_k_u_BackingField) == 0x58, "LPBHFJLFHOE.m_EnqueueOrder_k_u_BackingField offset mismatch");
static_assert(offsetof(LPBHFJLFHOE, m_RegistrationOrder_k_u_BackingField) == 0x5C, "LPBHFJLFHOE.m_RegistrationOrder_k_u_BackingField offset mismatch");
static_assert(offsetof(LPBHFJLFHOE, GOFKAELMOPB) == 0x60, "LPBHFJLFHOE.GOFKAELMOPB offset mismatch");
static_assert(offsetof(LPBHFJLFHOE, m_IsDisposed_k_u_BackingField) == 0x61, "LPBHFJLFHOE.m_IsDisposed_k_u_BackingField offset mismatch");
static_assert(offsetof(LPBHFJLFHOE, m_PendingQueue_k_u_BackingField) == 0x64, "LPBHFJLFHOE.m_PendingQueue_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
