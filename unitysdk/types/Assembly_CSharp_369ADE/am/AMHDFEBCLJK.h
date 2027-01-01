#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AMHDFEBCLJK_CTOR_OFFSET UNITYSDK_OFFSET(0x17099420)
#define AMHDFEBCLJK_GET_ICON_OFFSET UNITYSDK_OFFSET(0x17099390)
#define AMHDFEBCLJK_SET_ICON_OFFSET UNITYSDK_OFFSET(0x170993A0)
#define AMHDFEBCLJK_GET_SELECT_OFFSET UNITYSDK_OFFSET(0x170993B0)
#define AMHDFEBCLJK_SET_SELECT_OFFSET UNITYSDK_OFFSET(0x170993C0)
#define AMHDFEBCLJK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x170993D0)

namespace offsets {
struct AMHDFEBCLJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86533u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Icon_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Select_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17099420u;
    static constexpr ::std::uintptr_t kRva_get_Icon = 0x17099390u;
    static constexpr int kSlot_get_Icon = 4;
    static constexpr ::std::uintptr_t kRva_set_Icon = 0x170993A0u;
    static constexpr ::std::uintptr_t kRva_get_Select = 0x170993B0u;
    static constexpr int kSlot_get_Select = 5;
    static constexpr ::std::uintptr_t kRva_set_Select = 0x170993C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x170993D0u;
    static constexpr int kSlot_Dispose = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMHDFEBCLJK_TypeDefinitionIndex = 86533u;
#pragma pack(push, 1)
class AMHDFEBCLJK : public ::Il2CppObject {
public:
    using JKFDLNOKDBA = ::AMHDFEBCLJK__JKFDLNOKDBA;
    ::Il2CppObject* m_Icon_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Select_k_u_BackingField; // 0x18
    ::System::Boolean GFAMGLFOMGI; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17099420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMHDFEBCLJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMHDFEBCLJK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Icon = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Icon { static constexpr ::std::uintptr_t rva = 0x17099390u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Icon"; using Fn = Fn_get_Icon; };
    ::Il2CppObject* get_Icon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMHDFEBCLJK_GET_ICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMHDFEBCLJK_GET_ICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Icon() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Icon = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Icon { static constexpr ::std::uintptr_t rva = 0x170993A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Icon"; using Fn = Fn_set_Icon; };
    ::System::Void set_Icon(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMHDFEBCLJK_SET_ICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMHDFEBCLJK_SET_ICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Select = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Select { static constexpr ::std::uintptr_t rva = 0x170993B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Select"; using Fn = Fn_get_Select; };
    ::Il2CppObject* get_Select(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMHDFEBCLJK_GET_SELECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMHDFEBCLJK_GET_SELECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Select() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Select = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Select { static constexpr ::std::uintptr_t rva = 0x170993C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Select"; using Fn = Fn_set_Select; };
    ::System::Void set_Select(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMHDFEBCLJK_SET_SELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMHDFEBCLJK_SET_SELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x170993D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMHDFEBCLJK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMHDFEBCLJK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMHDFEBCLJK) == 0x28, "AMHDFEBCLJK size mismatch");
static_assert(offsetof(AMHDFEBCLJK, m_Icon_k_u_BackingField) == 0x10, "AMHDFEBCLJK.m_Icon_k_u_BackingField offset mismatch");
static_assert(offsetof(AMHDFEBCLJK, m_Select_k_u_BackingField) == 0x18, "AMHDFEBCLJK.m_Select_k_u_BackingField offset mismatch");
static_assert(offsetof(AMHDFEBCLJK, GFAMGLFOMGI) == 0x20, "AMHDFEBCLJK.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
