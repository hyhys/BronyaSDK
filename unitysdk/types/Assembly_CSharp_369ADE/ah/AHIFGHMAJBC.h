#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AHIFGHMAJBC_CTOR_OFFSET UNITYSDK_OFFSET(0xF58A0D0)
#define AHIFGHMAJBC_AKFCKJMBBAE_OFFSET UNITYSDK_OFFSET(0xF589F60)
#define AHIFGHMAJBC_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xF589FA0)
#define AHIFGHMAJBC_SET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xF589FB0)
#define AHIFGHMAJBC_GET_PLAYAPPEAR_OFFSET UNITYSDK_OFFSET(0xF589FC0)
#define AHIFGHMAJBC_SET_PLAYAPPEAR_OFFSET UNITYSDK_OFFSET(0xF589FD0)
#define AHIFGHMAJBC_IOFIFAPKPCO_OFFSET UNITYSDK_OFFSET(0xF589FE0)
#define AHIFGHMAJBC_POMAABMLICH_OFFSET UNITYSDK_OFFSET(0xF58A1E0)
#define AHIFGHMAJBC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF58A2F0)

namespace offsets {
struct AHIFGHMAJBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88115u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HJMBAEJLPNP = 0x10u;
    static constexpr ::std::size_t kField_m_IsSelected_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PlayAppear_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x21u;
    static constexpr ::std::size_t kField_PANDKAKMMAA = 0x22u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF58A0D0u;
    static constexpr ::std::uintptr_t kRva_AKFCKJMBBAE = 0xF589F60u;
    static constexpr int kSlot_AKFCKJMBBAE = 4;
    static constexpr ::std::uintptr_t kRva_get_IsSelected = 0xF589FA0u;
    static constexpr int kSlot_get_IsSelected = 5;
    static constexpr ::std::uintptr_t kRva_set_IsSelected = 0xF589FB0u;
    static constexpr ::std::uintptr_t kRva_get_PlayAppear = 0xF589FC0u;
    static constexpr ::std::uintptr_t kRva_set_PlayAppear = 0xF589FD0u;
    static constexpr ::std::uintptr_t kRva_IOFIFAPKPCO = 0xF589FE0u;
    static constexpr int kSlot_IOFIFAPKPCO = 6;
    static constexpr ::std::uintptr_t kRva_POMAABMLICH = 0xF58A1E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF58A2F0u;
    static constexpr int kSlot_Dispose = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHIFGHMAJBC_TypeDefinitionIndex = 88115u;
#pragma pack(push, 1)
class AHIFGHMAJBC : public ::Il2CppObject {
public:
    ::Il2CppObject* HJMBAEJLPNP; // 0x10
    ::Il2CppObject* m_IsSelected_k_u_BackingField; // 0x18
    ::System::Boolean m_PlayAppear_k_u_BackingField; // 0x20
    ::System::Boolean GFAMGLFOMGI; // 0x21
    ::System::Boolean PANDKAKMMAA; // 0x22
    ::std::uint8_t _tail_pad_0x23[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF58A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIFGHMAJBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIFGHMAJBC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKFCKJMBBAE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AKFCKJMBBAE { static constexpr ::std::uintptr_t rva = 0xF589F60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AKFCKJMBBAE"; using Fn = Fn_AKFCKJMBBAE; };
    ::Il2CppObject* AKFCKJMBBAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIFGHMAJBC_AKFCKJMBBAE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIFGHMAJBC_AKFCKJMBBAE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_AKFCKJMBBAE() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsSelected = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelected { static constexpr ::std::uintptr_t rva = 0xF589FA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsSelected"; using Fn = Fn_get_IsSelected; };
    ::Il2CppObject* get_IsSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIFGHMAJBC_GET_ISSELECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIFGHMAJBC_GET_ISSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsSelected() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_IsSelected = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsSelected { static constexpr ::std::uintptr_t rva = 0xF589FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSelected"; using Fn = Fn_set_IsSelected; };
    ::System::Void set_IsSelected(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIFGHMAJBC_SET_ISSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIFGHMAJBC_SET_ISSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayAppear = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayAppear { static constexpr ::std::uintptr_t rva = 0xF589FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayAppear"; using Fn = Fn_get_PlayAppear; };
    ::System::Boolean get_PlayAppear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIFGHMAJBC_GET_PLAYAPPEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIFGHMAJBC_GET_PLAYAPPEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayAppear = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_PlayAppear { static constexpr ::std::uintptr_t rva = 0xF589FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayAppear"; using Fn = Fn_set_PlayAppear; };
    ::System::Void set_PlayAppear(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIFGHMAJBC_SET_PLAYAPPEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIFGHMAJBC_SET_PLAYAPPEAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IOFIFAPKPCO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IOFIFAPKPCO { static constexpr ::std::uintptr_t rva = 0xF589FE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IOFIFAPKPCO"; using Fn = Fn_IOFIFAPKPCO; };
    ::Il2CppObject* IOFIFAPKPCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIFGHMAJBC_IOFIFAPKPCO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIFGHMAJBC_IOFIFAPKPCO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IOFIFAPKPCO() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_POMAABMLICH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_POMAABMLICH { static constexpr ::std::uintptr_t rva = 0xF58A1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POMAABMLICH"; using Fn = Fn_POMAABMLICH; };
    ::Il2CppObject* POMAABMLICH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIFGHMAJBC_POMAABMLICH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIFGHMAJBC_POMAABMLICH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF58A2F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIFGHMAJBC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIFGHMAJBC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHIFGHMAJBC) == 0x28, "AHIFGHMAJBC size mismatch");
static_assert(offsetof(AHIFGHMAJBC, HJMBAEJLPNP) == 0x10, "AHIFGHMAJBC.HJMBAEJLPNP offset mismatch");
static_assert(offsetof(AHIFGHMAJBC, m_IsSelected_k_u_BackingField) == 0x18, "AHIFGHMAJBC.m_IsSelected_k_u_BackingField offset mismatch");
static_assert(offsetof(AHIFGHMAJBC, m_PlayAppear_k_u_BackingField) == 0x20, "AHIFGHMAJBC.m_PlayAppear_k_u_BackingField offset mismatch");
static_assert(offsetof(AHIFGHMAJBC, GFAMGLFOMGI) == 0x21, "AHIFGHMAJBC.GFAMGLFOMGI offset mismatch");
static_assert(offsetof(AHIFGHMAJBC, PANDKAKMMAA) == 0x22, "AHIFGHMAJBC.PANDKAKMMAA offset mismatch");
UNITYSDK_DIAG_POP
