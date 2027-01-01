#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KDOOCNGDICH_CTOR_OFFSET UNITYSDK_OFFSET(0xC2DE710)
#define KDOOCNGDICH_GET_CARDINDEX_OFFSET UNITYSDK_OFFSET(0xC2DE720)
#define KDOOCNGDICH_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xC2DE730)
#define KDOOCNGDICH_SET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xC2DE740)
#define KDOOCNGDICH_INJKJEMKIOJ_OFFSET UNITYSDK_OFFSET(0xC2DE750)

namespace offsets {
struct KDOOCNGDICH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85424u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CardIndex_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsSelected_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2DE710u;
    static constexpr ::std::uintptr_t kRva_get_CardIndex = 0xC2DE720u;
    static constexpr ::std::uintptr_t kRva_get_IsSelected = 0xC2DE730u;
    static constexpr ::std::uintptr_t kRva_set_IsSelected = 0xC2DE740u;
    static constexpr ::std::uintptr_t kRva_INJKJEMKIOJ = 0xC2DE750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDOOCNGDICH_TypeDefinitionIndex = 85424u;
#pragma pack(push, 1)
class KDOOCNGDICH : public ::Il2CppObject {
public:
    ::System::Int32 m_CardIndex_k_u_BackingField; // 0x10
    ::System::Boolean m_IsSelected_k_u_BackingField; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2DE710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDOOCNGDICH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDOOCNGDICH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CardIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardIndex { static constexpr ::std::uintptr_t rva = 0xC2DE720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardIndex"; using Fn = Fn_get_CardIndex; };
    ::System::Int32 get_CardIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDOOCNGDICH_GET_CARDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDOOCNGDICH_GET_CARDINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSelected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelected { static constexpr ::std::uintptr_t rva = 0xC2DE730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelected"; using Fn = Fn_get_IsSelected; };
    ::System::Boolean get_IsSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDOOCNGDICH_GET_ISSELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDOOCNGDICH_GET_ISSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSelected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSelected { static constexpr ::std::uintptr_t rva = 0xC2DE740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSelected"; using Fn = Fn_set_IsSelected; };
    ::System::Void set_IsSelected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDOOCNGDICH_SET_ISSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDOOCNGDICH_SET_ISSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INJKJEMKIOJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_INJKJEMKIOJ { static constexpr ::std::uintptr_t rva = 0xC2DE750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INJKJEMKIOJ"; using Fn = Fn_INJKJEMKIOJ; };
    ::System::Void INJKJEMKIOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDOOCNGDICH_INJKJEMKIOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDOOCNGDICH_INJKJEMKIOJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDOOCNGDICH) == 0x18, "KDOOCNGDICH size mismatch");
static_assert(offsetof(KDOOCNGDICH, m_CardIndex_k_u_BackingField) == 0x10, "KDOOCNGDICH.m_CardIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(KDOOCNGDICH, m_IsSelected_k_u_BackingField) == 0x14, "KDOOCNGDICH.m_IsSelected_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
