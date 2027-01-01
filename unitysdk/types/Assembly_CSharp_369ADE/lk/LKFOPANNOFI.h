#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LKFOPANNOFI_CTOR_OFFSET UNITYSDK_OFFSET(0xC734370)
#define LKFOPANNOFI_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC7342C0)
#define LKFOPANNOFI_SET_NAME_OFFSET UNITYSDK_OFFSET(0xC7342D0)
#define LKFOPANNOFI_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xC7342E0)
#define LKFOPANNOFI_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xC7342F0)
#define LKFOPANNOFI_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xC734300)
#define LKFOPANNOFI_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xC734310)
#define LKFOPANNOFI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC734320)

namespace offsets {
struct LKFOPANNOFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88129u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Value_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC734370u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xC7342C0u;
    static constexpr int kSlot_get_Name = 4;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xC7342D0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xC7342E0u;
    static constexpr int kSlot_get_IconPath = 5;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xC7342F0u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0xC734300u;
    static constexpr int kSlot_get_Value = 6;
    static constexpr ::std::uintptr_t kRva_set_Value = 0xC734310u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC734320u;
    static constexpr int kSlot_Dispose = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKFOPANNOFI_TypeDefinitionIndex = 88129u;
#pragma pack(push, 1)
class LKFOPANNOFI : public ::Il2CppObject {
public:
    ::Il2CppObject* m_Name_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Value_k_u_BackingField; // 0x18
    ::Il2CppObject* m_IconPath_k_u_BackingField; // 0x20
    ::System::Boolean GFAMGLFOMGI; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC734370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFOPANNOFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFOPANNOFI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xC7342C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::Il2CppObject* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFOPANNOFI_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFOPANNOFI_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xC7342D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFOPANNOFI_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFOPANNOFI_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xC7342E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::Il2CppObject* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFOPANNOFI_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFOPANNOFI_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xC7342F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFOPANNOFI_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFOPANNOFI_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Value = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0xC734300u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::Il2CppObject* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFOPANNOFI_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFOPANNOFI_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Value() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0xC734310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFOPANNOFI_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFOPANNOFI_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC734320u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFOPANNOFI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFOPANNOFI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKFOPANNOFI) == 0x30, "LKFOPANNOFI size mismatch");
static_assert(offsetof(LKFOPANNOFI, m_Name_k_u_BackingField) == 0x10, "LKFOPANNOFI.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(LKFOPANNOFI, m_Value_k_u_BackingField) == 0x18, "LKFOPANNOFI.m_Value_k_u_BackingField offset mismatch");
static_assert(offsetof(LKFOPANNOFI, m_IconPath_k_u_BackingField) == 0x20, "LKFOPANNOFI.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(LKFOPANNOFI, GFAMGLFOMGI) == 0x28, "LKFOPANNOFI.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
