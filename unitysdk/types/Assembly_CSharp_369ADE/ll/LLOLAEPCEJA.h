#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LLOLAEPCEJA_CTOR_OFFSET UNITYSDK_OFFSET(0xC77F270)
#define LLOLAEPCEJA_GET_STAR_OFFSET UNITYSDK_OFFSET(0xC77F1F0)
#define LLOLAEPCEJA_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xC77F200)
#define LLOLAEPCEJA_GET_ISFUSIONBANGBOO_OFFSET UNITYSDK_OFFSET(0xC77F210)
#define LLOLAEPCEJA_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xC77F220)
#define LLOLAEPCEJA_DJHCPIKJKFL_OFFSET UNITYSDK_OFFSET(0xC77F230)
#define LLOLAEPCEJA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC77F5A0)

namespace offsets {
struct LLOLAEPCEJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88117u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsFusionBangboo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsActive_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsSelected_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_DEGFAODMGLO = 0x28u;
    static constexpr ::std::size_t kField_m_Star_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC77F270u;
    static constexpr ::std::uintptr_t kRva_get_Star = 0xC77F1F0u;
    static constexpr ::std::uintptr_t kRva_get_IsSelected = 0xC77F200u;
    static constexpr int kSlot_get_IsSelected = 5;
    static constexpr ::std::uintptr_t kRva_get_IsFusionBangboo = 0xC77F210u;
    static constexpr int kSlot_get_IsFusionBangboo = 6;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0xC77F220u;
    static constexpr ::std::uintptr_t kRva_DJHCPIKJKFL = 0xC77F230u;
    static constexpr int kSlot_DJHCPIKJKFL = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC77F5A0u;
    static constexpr int kSlot_Dispose = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLOLAEPCEJA_TypeDefinitionIndex = 88117u;
#pragma pack(push, 1)
class LLOLAEPCEJA : public ::Il2CppObject {
public:
    using u_u_c = ::LLOLAEPCEJA__u_u_c;
    ::Il2CppObject* m_IsFusionBangboo_k_u_BackingField; // 0x10
    ::Il2CppObject* m_IsActive_k_u_BackingField; // 0x18
    ::Il2CppObject* m_IsSelected_k_u_BackingField; // 0x20
    ::CHJBLLBKLBA* DEGFAODMGLO; // 0x28
    ::Il2CppObject* m_Star_k_u_BackingField; // 0x30
    ::System::Boolean GFAMGLFOMGI; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC77F270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLOLAEPCEJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLOLAEPCEJA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Star = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Star { static constexpr ::std::uintptr_t rva = 0xC77F1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Star"; using Fn = Fn_get_Star; };
    ::Il2CppObject* get_Star(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLOLAEPCEJA_GET_STAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLOLAEPCEJA_GET_STAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSelected = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelected { static constexpr ::std::uintptr_t rva = 0xC77F200u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsSelected"; using Fn = Fn_get_IsSelected; };
    ::Il2CppObject* get_IsSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLOLAEPCEJA_GET_ISSELECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLOLAEPCEJA_GET_ISSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsSelected() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_IsFusionBangboo = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFusionBangboo { static constexpr ::std::uintptr_t rva = 0xC77F210u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsFusionBangboo"; using Fn = Fn_get_IsFusionBangboo; };
    ::Il2CppObject* get_IsFusionBangboo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLOLAEPCEJA_GET_ISFUSIONBANGBOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLOLAEPCEJA_GET_ISFUSIONBANGBOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsFusionBangboo() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_IsActive = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0xC77F220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::Il2CppObject* get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLOLAEPCEJA_GET_ISACTIVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLOLAEPCEJA_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DJHCPIKJKFL = ::JJNGEEHAOMB* (*)(void*, const ::MethodInfo*);
    struct Hook_DJHCPIKJKFL { static constexpr ::std::uintptr_t rva = 0xC77F230u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DJHCPIKJKFL"; using Fn = Fn_DJHCPIKJKFL; };
    ::JJNGEEHAOMB* DJHCPIKJKFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLOLAEPCEJA_DJHCPIKJKFL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JJNGEEHAOMB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLOLAEPCEJA_DJHCPIKJKFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JJNGEEHAOMB* CallVirtual_DJHCPIKJKFL() {
        return ::unitysdk::invoke_virtual<::JJNGEEHAOMB*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC77F5A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLOLAEPCEJA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLOLAEPCEJA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLOLAEPCEJA) == 0x40, "LLOLAEPCEJA size mismatch");
static_assert(offsetof(LLOLAEPCEJA, m_IsFusionBangboo_k_u_BackingField) == 0x10, "LLOLAEPCEJA.m_IsFusionBangboo_k_u_BackingField offset mismatch");
static_assert(offsetof(LLOLAEPCEJA, m_IsActive_k_u_BackingField) == 0x18, "LLOLAEPCEJA.m_IsActive_k_u_BackingField offset mismatch");
static_assert(offsetof(LLOLAEPCEJA, m_IsSelected_k_u_BackingField) == 0x20, "LLOLAEPCEJA.m_IsSelected_k_u_BackingField offset mismatch");
static_assert(offsetof(LLOLAEPCEJA, DEGFAODMGLO) == 0x28, "LLOLAEPCEJA.DEGFAODMGLO offset mismatch");
static_assert(offsetof(LLOLAEPCEJA, m_Star_k_u_BackingField) == 0x30, "LLOLAEPCEJA.m_Star_k_u_BackingField offset mismatch");
static_assert(offsetof(LLOLAEPCEJA, GFAMGLFOMGI) == 0x38, "LLOLAEPCEJA.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
