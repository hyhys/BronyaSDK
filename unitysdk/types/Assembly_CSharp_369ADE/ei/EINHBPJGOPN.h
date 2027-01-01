#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nl/NLNHLDICMNA.h"

#define EINHBPJGOPN_CTOR_OFFSET UNITYSDK_OFFSET(0x16ED1C00)
#define EINHBPJGOPN_GET_ISHEALTHVISIBLE_OFFSET UNITYSDK_OFFSET(0x16ED1BC0)
#define EINHBPJGOPN_GET_HASSHIELDBAR_OFFSET UNITYSDK_OFFSET(0x16ED1BD0)
#define EINHBPJGOPN_GET_SHIELDRATIO_OFFSET UNITYSDK_OFFSET(0x16ED1BE0)
#define EINHBPJGOPN_GET_ISSHIELDVISIBLE_OFFSET UNITYSDK_OFFSET(0x16ED1BF0)
#define EINHBPJGOPN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16ED1D40)

namespace offsets {
struct EINHBPJGOPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87851u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShieldRatio_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsShieldVisible_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_HasShieldBar_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IsHealthVisible_k_u_BackingField = 0x41u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16ED1C00u;
    static constexpr ::std::uintptr_t kRva_get_IsHealthVisible = 0x16ED1BC0u;
    static constexpr ::std::uintptr_t kRva_get_HasShieldBar = 0x16ED1BD0u;
    static constexpr ::std::uintptr_t kRva_get_ShieldRatio = 0x16ED1BE0u;
    static constexpr ::std::uintptr_t kRva_get_IsShieldVisible = 0x16ED1BF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16ED1D40u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EINHBPJGOPN_TypeDefinitionIndex = 87851u;
#pragma pack(push, 1)
class EINHBPJGOPN : public ::NLNHLDICMNA {
public:
    ::Il2CppObject* m_ShieldRatio_k_u_BackingField; // 0x30
    ::Il2CppObject* m_IsShieldVisible_k_u_BackingField; // 0x38
    ::System::Boolean m_HasShieldBar_k_u_BackingField; // 0x40
    ::System::Boolean m_IsHealthVisible_k_u_BackingField; // 0x41
    ::std::uint8_t _tail_pad_0x42[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16ED1C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EINHBPJGOPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EINHBPJGOPN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_IsHealthVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHealthVisible { static constexpr ::std::uintptr_t rva = 0x16ED1BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHealthVisible"; using Fn = Fn_get_IsHealthVisible; };
    ::System::Boolean get_IsHealthVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EINHBPJGOPN_GET_ISHEALTHVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EINHBPJGOPN_GET_ISHEALTHVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasShieldBar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasShieldBar { static constexpr ::std::uintptr_t rva = 0x16ED1BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasShieldBar"; using Fn = Fn_get_HasShieldBar; };
    ::System::Boolean get_HasShieldBar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EINHBPJGOPN_GET_HASSHIELDBAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EINHBPJGOPN_GET_HASSHIELDBAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShieldRatio = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShieldRatio { static constexpr ::std::uintptr_t rva = 0x16ED1BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShieldRatio"; using Fn = Fn_get_ShieldRatio; };
    ::Il2CppObject* get_ShieldRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EINHBPJGOPN_GET_SHIELDRATIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EINHBPJGOPN_GET_SHIELDRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShieldVisible = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShieldVisible { static constexpr ::std::uintptr_t rva = 0x16ED1BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShieldVisible"; using Fn = Fn_get_IsShieldVisible; };
    ::Il2CppObject* get_IsShieldVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EINHBPJGOPN_GET_ISSHIELDVISIBLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EINHBPJGOPN_GET_ISSHIELDVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16ED1D40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EINHBPJGOPN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EINHBPJGOPN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EINHBPJGOPN) == 0x48, "EINHBPJGOPN size mismatch");
static_assert(offsetof(EINHBPJGOPN, m_ShieldRatio_k_u_BackingField) == 0x30, "EINHBPJGOPN.m_ShieldRatio_k_u_BackingField offset mismatch");
static_assert(offsetof(EINHBPJGOPN, m_IsShieldVisible_k_u_BackingField) == 0x38, "EINHBPJGOPN.m_IsShieldVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(EINHBPJGOPN, m_HasShieldBar_k_u_BackingField) == 0x40, "EINHBPJGOPN.m_HasShieldBar_k_u_BackingField offset mismatch");
static_assert(offsetof(EINHBPJGOPN, m_IsHealthVisible_k_u_BackingField) == 0x41, "EINHBPJGOPN.m_IsHealthVisible_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
