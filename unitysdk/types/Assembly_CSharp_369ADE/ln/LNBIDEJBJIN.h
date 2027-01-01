#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LNBIDEJBJIN_CTOR_OFFSET UNITYSDK_OFFSET(0xC7A0380)
#define LNBIDEJBJIN_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xC7A0000)
#define LNBIDEJBJIN_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0xC7A0010)
#define LNBIDEJBJIN_GET_MAXWAVE_OFFSET UNITYSDK_OFFSET(0xC7A0020)
#define LNBIDEJBJIN_GET_CURRENTWAVE_OFFSET UNITYSDK_OFFSET(0xC7A0030)
#define LNBIDEJBJIN_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC7A0040)
#define LNBIDEJBJIN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC7A02F0)

namespace offsets {
struct LNBIDEJBJIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87684u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MaxWave_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsCompleted_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentWave_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7A0380u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xC7A0000u;
    static constexpr ::std::uintptr_t kRva_get_IsCompleted = 0xC7A0010u;
    static constexpr ::std::uintptr_t kRva_get_MaxWave = 0xC7A0020u;
    static constexpr ::std::uintptr_t kRva_get_CurrentWave = 0xC7A0030u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xC7A0040u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC7A02F0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNBIDEJBJIN_TypeDefinitionIndex = 87684u;
#pragma pack(push, 1)
class LNBIDEJBJIN : public ::Il2CppObject {
public:
    ::Il2CppObject* m_MaxWave_k_u_BackingField; // 0x10
    ::Il2CppObject* m_IsUnlocked_k_u_BackingField; // 0x18
    ::Il2CppObject* m_IsCompleted_k_u_BackingField; // 0x20
    ::Il2CppObject* m_CurrentWave_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7A0380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNBIDEJBJIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNBIDEJBJIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xC7A0000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::Il2CppObject* get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNBIDEJBJIN_GET_ISUNLOCKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNBIDEJBJIN_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCompleted = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCompleted { static constexpr ::std::uintptr_t rva = 0xC7A0010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCompleted"; using Fn = Fn_get_IsCompleted; };
    ::Il2CppObject* get_IsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNBIDEJBJIN_GET_ISCOMPLETED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNBIDEJBJIN_GET_ISCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxWave = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxWave { static constexpr ::std::uintptr_t rva = 0xC7A0020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxWave"; using Fn = Fn_get_MaxWave; };
    ::Il2CppObject* get_MaxWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNBIDEJBJIN_GET_MAXWAVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNBIDEJBJIN_GET_MAXWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentWave = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentWave { static constexpr ::std::uintptr_t rva = 0xC7A0030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentWave"; using Fn = Fn_get_CurrentWave; };
    ::Il2CppObject* get_CurrentWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNBIDEJBJIN_GET_CURRENTWAVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNBIDEJBJIN_GET_CURRENTWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xC7A0040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNBIDEJBJIN_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNBIDEJBJIN_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC7A02F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNBIDEJBJIN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNBIDEJBJIN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNBIDEJBJIN) == 0x30, "LNBIDEJBJIN size mismatch");
static_assert(offsetof(LNBIDEJBJIN, m_MaxWave_k_u_BackingField) == 0x10, "LNBIDEJBJIN.m_MaxWave_k_u_BackingField offset mismatch");
static_assert(offsetof(LNBIDEJBJIN, m_IsUnlocked_k_u_BackingField) == 0x18, "LNBIDEJBJIN.m_IsUnlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(LNBIDEJBJIN, m_IsCompleted_k_u_BackingField) == 0x20, "LNBIDEJBJIN.m_IsCompleted_k_u_BackingField offset mismatch");
static_assert(offsetof(LNBIDEJBJIN, m_CurrentWave_k_u_BackingField) == 0x28, "LNBIDEJBJIN.m_CurrentWave_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
