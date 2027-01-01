#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HIDDJGKBEBC_CTOR_OFFSET UNITYSDK_OFFSET(0x177A3520)
#define HIDDJGKBEBC_GET_ICON_OFFSET UNITYSDK_OFFSET(0x177A3500)
#define HIDDJGKBEBC_GET_DESC_OFFSET UNITYSDK_OFFSET(0x177A3510)
#define HIDDJGKBEBC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x177A3580)

namespace offsets {
struct HIDDJGKBEBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84280u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Icon_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177A3520u;
    static constexpr ::std::uintptr_t kRva_get_Icon = 0x177A3500u;
    static constexpr int kSlot_get_Icon = 4;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0x177A3510u;
    static constexpr int kSlot_get_Desc = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x177A3580u;
    static constexpr int kSlot_Dispose = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIDDJGKBEBC_TypeDefinitionIndex = 84280u;
#pragma pack(push, 1)
class HIDDJGKBEBC : public ::Il2CppObject {
public:
    using CJCKGOCDAFD = ::HIDDJGKBEBC__CJCKGOCDAFD;
    ::Il2CppObject* m_Desc_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Icon_k_u_BackingField; // 0x18
    ::System::Boolean GFAMGLFOMGI; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177A3520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIDDJGKBEBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIDDJGKBEBC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Icon = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Icon { static constexpr ::std::uintptr_t rva = 0x177A3500u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Icon"; using Fn = Fn_get_Icon; };
    ::Il2CppObject* get_Icon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIDDJGKBEBC_GET_ICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIDDJGKBEBC_GET_ICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Icon() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Desc = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0x177A3510u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::Il2CppObject* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIDDJGKBEBC_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIDDJGKBEBC_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Desc() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x177A3580u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIDDJGKBEBC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIDDJGKBEBC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIDDJGKBEBC) == 0x28, "HIDDJGKBEBC size mismatch");
static_assert(offsetof(HIDDJGKBEBC, m_Desc_k_u_BackingField) == 0x10, "HIDDJGKBEBC.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(HIDDJGKBEBC, m_Icon_k_u_BackingField) == 0x18, "HIDDJGKBEBC.m_Icon_k_u_BackingField offset mismatch");
static_assert(offsetof(HIDDJGKBEBC, GFAMGLFOMGI) == 0x20, "HIDDJGKBEBC.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
