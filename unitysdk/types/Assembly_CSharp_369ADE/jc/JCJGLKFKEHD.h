#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCJGLKFKEHD_CTOR_OFFSET UNITYSDK_OFFSET(0xBFB8DF0)
#define JCJGLKFKEHD_GET_CURRENTPOWER_OFFSET UNITYSDK_OFFSET(0xBFB8980)
#define JCJGLKFKEHD_GET_MAXPOWER_OFFSET UNITYSDK_OFFSET(0xBFB8990)
#define JCJGLKFKEHD_GET_RECOVERELAPSED_OFFSET UNITYSDK_OFFSET(0xBFB89A0)
#define JCJGLKFKEHD_GET_RECOVERINTERVAL_OFFSET UNITYSDK_OFFSET(0xBFB89B0)
#define JCJGLKFKEHD_GET_ISRECOVERBUFFED_OFFSET UNITYSDK_OFFSET(0xBFB89C0)
#define JCJGLKFKEHD_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xBFB89D0)
#define JCJGLKFKEHD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBFB8D40)

namespace offsets {
struct JCJGLKFKEHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87859u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MaxPower_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CurrentPower_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RecoverElapsed_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RecoverInterval_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsRecoverBuffed_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFB8DF0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPower = 0xBFB8980u;
    static constexpr ::std::uintptr_t kRva_get_MaxPower = 0xBFB8990u;
    static constexpr ::std::uintptr_t kRva_get_RecoverElapsed = 0xBFB89A0u;
    static constexpr ::std::uintptr_t kRva_get_RecoverInterval = 0xBFB89B0u;
    static constexpr ::std::uintptr_t kRva_get_IsRecoverBuffed = 0xBFB89C0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xBFB89D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBFB8D40u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCJGLKFKEHD_TypeDefinitionIndex = 87859u;
#pragma pack(push, 1)
class JCJGLKFKEHD : public ::Il2CppObject {
public:
    ::Il2CppObject* m_MaxPower_k_u_BackingField; // 0x10
    ::Il2CppObject* m_CurrentPower_k_u_BackingField; // 0x18
    ::Il2CppObject* m_RecoverElapsed_k_u_BackingField; // 0x20
    ::Il2CppObject* m_RecoverInterval_k_u_BackingField; // 0x28
    ::Il2CppObject* m_IsRecoverBuffed_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFB8DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCJGLKFKEHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCJGLKFKEHD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentPower = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPower { static constexpr ::std::uintptr_t rva = 0xBFB8980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPower"; using Fn = Fn_get_CurrentPower; };
    ::Il2CppObject* get_CurrentPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCJGLKFKEHD_GET_CURRENTPOWER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCJGLKFKEHD_GET_CURRENTPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxPower = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxPower { static constexpr ::std::uintptr_t rva = 0xBFB8990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxPower"; using Fn = Fn_get_MaxPower; };
    ::Il2CppObject* get_MaxPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCJGLKFKEHD_GET_MAXPOWER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCJGLKFKEHD_GET_MAXPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecoverElapsed = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecoverElapsed { static constexpr ::std::uintptr_t rva = 0xBFB89A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecoverElapsed"; using Fn = Fn_get_RecoverElapsed; };
    ::Il2CppObject* get_RecoverElapsed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCJGLKFKEHD_GET_RECOVERELAPSED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCJGLKFKEHD_GET_RECOVERELAPSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecoverInterval = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecoverInterval { static constexpr ::std::uintptr_t rva = 0xBFB89B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecoverInterval"; using Fn = Fn_get_RecoverInterval; };
    ::Il2CppObject* get_RecoverInterval(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCJGLKFKEHD_GET_RECOVERINTERVAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCJGLKFKEHD_GET_RECOVERINTERVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRecoverBuffed = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRecoverBuffed { static constexpr ::std::uintptr_t rva = 0xBFB89C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRecoverBuffed"; using Fn = Fn_get_IsRecoverBuffed; };
    ::Il2CppObject* get_IsRecoverBuffed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCJGLKFKEHD_GET_ISRECOVERBUFFED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCJGLKFKEHD_GET_ISRECOVERBUFFED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xBFB89D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCJGLKFKEHD_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCJGLKFKEHD_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBFB8D40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCJGLKFKEHD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCJGLKFKEHD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCJGLKFKEHD) == 0x38, "JCJGLKFKEHD size mismatch");
static_assert(offsetof(JCJGLKFKEHD, m_MaxPower_k_u_BackingField) == 0x10, "JCJGLKFKEHD.m_MaxPower_k_u_BackingField offset mismatch");
static_assert(offsetof(JCJGLKFKEHD, m_CurrentPower_k_u_BackingField) == 0x18, "JCJGLKFKEHD.m_CurrentPower_k_u_BackingField offset mismatch");
static_assert(offsetof(JCJGLKFKEHD, m_RecoverElapsed_k_u_BackingField) == 0x20, "JCJGLKFKEHD.m_RecoverElapsed_k_u_BackingField offset mismatch");
static_assert(offsetof(JCJGLKFKEHD, m_RecoverInterval_k_u_BackingField) == 0x28, "JCJGLKFKEHD.m_RecoverInterval_k_u_BackingField offset mismatch");
static_assert(offsetof(JCJGLKFKEHD, m_IsRecoverBuffed_k_u_BackingField) == 0x30, "JCJGLKFKEHD.m_IsRecoverBuffed_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
