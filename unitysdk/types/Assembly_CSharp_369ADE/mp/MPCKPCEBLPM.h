#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MPCKPCEBLPM_CTOR_OFFSET UNITYSDK_OFFSET(0xCA95EE0)
#define MPCKPCEBLPM_GET_MAX_OFFSET UNITYSDK_OFFSET(0xCA95EA0)
#define MPCKPCEBLPM_SET_MAX_OFFSET UNITYSDK_OFFSET(0xCA95EB0)
#define MPCKPCEBLPM_GET_MIN_OFFSET UNITYSDK_OFFSET(0xCA95EC0)
#define MPCKPCEBLPM_SET_MIN_OFFSET UNITYSDK_OFFSET(0xCA95ED0)
#define MPCKPCEBLPM_GETACTIONID_OFFSET UNITYSDK_OFFSET(0xCA95EF0)
#define MPCKPCEBLPM_GETISHANDLED_OFFSET UNITYSDK_OFFSET(0xCA95F30)
#define MPCKPCEBLPM_START_OFFSET UNITYSDK_OFFSET(0xCA95F70)
#define MPCKPCEBLPM_FINISH_OFFSET UNITYSDK_OFFSET(0xCA95FB0)
#define MPCKPCEBLPM_BPNJBGFNBFB_OFFSET UNITYSDK_OFFSET(0xCA95FF0)
#define MPCKPCEBLPM_SYNCHANDLERSP_OFFSET UNITYSDK_OFFSET(0xCA960F0)

namespace offsets {
struct MPCKPCEBLPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68327u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HJADIMLCEHC = 0x10u;
    static constexpr ::std::size_t kField_m_Min_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_Max_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_DJFEELOGENG = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA95EE0u;
    static constexpr ::std::uintptr_t kRva_get_Max = 0xCA95EA0u;
    static constexpr ::std::uintptr_t kRva_set_Max = 0xCA95EB0u;
    static constexpr ::std::uintptr_t kRva_get_Min = 0xCA95EC0u;
    static constexpr ::std::uintptr_t kRva_set_Min = 0xCA95ED0u;
    static constexpr ::std::uintptr_t kRva_GetActionID = 0xCA95EF0u;
    static constexpr int kSlot_GetActionID = 4;
    static constexpr ::std::uintptr_t kRva_GetIsHandled = 0xCA95F30u;
    static constexpr int kSlot_GetIsHandled = 5;
    static constexpr ::std::uintptr_t kRva_Start = 0xCA95F70u;
    static constexpr int kSlot_Start = 6;
    static constexpr ::std::uintptr_t kRva_Finish = 0xCA95FB0u;
    static constexpr int kSlot_Finish = 7;
    static constexpr ::std::uintptr_t kRva_BPNJBGFNBFB = 0xCA95FF0u;
    static constexpr ::std::uintptr_t kRva_SyncHandleRsp = 0xCA960F0u;
    static constexpr int kSlot_SyncHandleRsp = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPCKPCEBLPM_TypeDefinitionIndex = 68327u;
#pragma pack(push, 1)
class MPCKPCEBLPM : public ::Il2CppObject {
public:
    ::System::UInt32 HJADIMLCEHC; // 0x10
    ::System::UInt32 m_Min_k_u_BackingField; // 0x14
    ::System::UInt32 m_Max_k_u_BackingField; // 0x18
    ::System::Boolean DJFEELOGENG; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA95EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPCKPCEBLPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPCKPCEBLPM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Max = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Max { static constexpr ::std::uintptr_t rva = 0xCA95EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Max"; using Fn = Fn_get_Max; };
    ::System::UInt32 get_Max(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPCKPCEBLPM_GET_MAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPCKPCEBLPM_GET_MAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Max = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Max { static constexpr ::std::uintptr_t rva = 0xCA95EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Max"; using Fn = Fn_set_Max; };
    ::System::Void set_Max(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPCKPCEBLPM_SET_MAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPCKPCEBLPM_SET_MAX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Min = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Min { static constexpr ::std::uintptr_t rva = 0xCA95EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Min"; using Fn = Fn_get_Min; };
    ::System::UInt32 get_Min(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPCKPCEBLPM_GET_MIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPCKPCEBLPM_GET_MIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Min = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Min { static constexpr ::std::uintptr_t rva = 0xCA95ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Min"; using Fn = Fn_set_Min; };
    ::System::Void set_Min(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPCKPCEBLPM_SET_MIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPCKPCEBLPM_SET_MIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetActionID { static constexpr ::std::uintptr_t rva = 0xCA95EF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetActionID"; using Fn = Fn_GetActionID; };
    ::System::UInt32 GetActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPCKPCEBLPM_GETACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPCKPCEBLPM_GETACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetActionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetIsHandled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetIsHandled { static constexpr ::std::uintptr_t rva = 0xCA95F30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetIsHandled"; using Fn = Fn_GetIsHandled; };
    ::System::Boolean GetIsHandled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPCKPCEBLPM_GETISHANDLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPCKPCEBLPM_GETISHANDLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetIsHandled() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xCA95F70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPCKPCEBLPM_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPCKPCEBLPM_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Finish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finish { static constexpr ::std::uintptr_t rva = 0xCA95FB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Finish"; using Fn = Fn_Finish; };
    ::System::Void Finish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPCKPCEBLPM_FINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPCKPCEBLPM_FINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_BPNJBGFNBFB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPNJBGFNBFB { static constexpr ::std::uintptr_t rva = 0xCA95FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPNJBGFNBFB"; using Fn = Fn_BPNJBGFNBFB; };
    ::System::Void BPNJBGFNBFB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPCKPCEBLPM_BPNJBGFNBFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPCKPCEBLPM_BPNJBGFNBFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncHandleRsp = ::System::Void (*)(void*, ::CJLEJIGIKOF*, const ::MethodInfo*);
    struct Hook_SyncHandleRsp { static constexpr ::std::uintptr_t rva = 0xCA960F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "SyncHandleRsp"; using Fn = Fn_SyncHandleRsp; };
    ::System::Void SyncHandleRsp(::CJLEJIGIKOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPCKPCEBLPM_SYNCHANDLERSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJLEJIGIKOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPCKPCEBLPM_SYNCHANDLERSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncHandleRsp(::CJLEJIGIKOF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPCKPCEBLPM) == 0x20, "MPCKPCEBLPM size mismatch");
static_assert(offsetof(MPCKPCEBLPM, HJADIMLCEHC) == 0x10, "MPCKPCEBLPM.HJADIMLCEHC offset mismatch");
static_assert(offsetof(MPCKPCEBLPM, m_Min_k_u_BackingField) == 0x14, "MPCKPCEBLPM.m_Min_k_u_BackingField offset mismatch");
static_assert(offsetof(MPCKPCEBLPM, m_Max_k_u_BackingField) == 0x18, "MPCKPCEBLPM.m_Max_k_u_BackingField offset mismatch");
static_assert(offsetof(MPCKPCEBLPM, DJFEELOGENG) == 0x1C, "MPCKPCEBLPM.DJFEELOGENG offset mismatch");
UNITYSDK_DIAG_POP
