#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPMLCCHLLKG_CTOR_OFFSET UNITYSDK_OFFSET(0xC585420)
#define KPMLCCHLLKG_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xC585210)
#define KPMLCCHLLKG_SET_RARITY_OFFSET UNITYSDK_OFFSET(0xC585220)
#define KPMLCCHLLKG_GET_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0xC585230)
#define KPMLCCHLLKG_SET_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0xC585240)
#define KPMLCCHLLKG_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xC585250)
#define KPMLCCHLLKG_LPANDDIFDNJ_OFFSET UNITYSDK_OFFSET(0xC585260)
#define KPMLCCHLLKG_ADD_ONCLICK_OFFSET UNITYSDK_OFFSET(0xC5852A0)
#define KPMLCCHLLKG_REMOVE_ONCLICK_OFFSET UNITYSDK_OFFSET(0xC585300)
#define KPMLCCHLLKG_KFFDCGPLCPH_OFFSET UNITYSDK_OFFSET(0xC585360)
#define KPMLCCHLLKG_GET_HANDLECLICKCOMMAND_B_18_0_OFFSET UNITYSDK_OFFSET(0xC585450)

namespace offsets {
struct KPMLCCHLLKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84157u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NEDBEGDDKCM = 0x10u;
    static constexpr ::std::size_t kField_OnClick = 0x18u;
    static constexpr ::std::size_t kField_m_IsSelected_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsAvailable_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Rarity_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC585420u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xC585210u;
    static constexpr ::std::uintptr_t kRva_set_Rarity = 0xC585220u;
    static constexpr ::std::uintptr_t kRva_get_IsAvailable = 0xC585230u;
    static constexpr ::std::uintptr_t kRva_set_IsAvailable = 0xC585240u;
    static constexpr ::std::uintptr_t kRva_get_IsSelected = 0xC585250u;
    static constexpr ::std::uintptr_t kRva_LPANDDIFDNJ = 0xC585260u;
    static constexpr ::std::uintptr_t kRva_add_OnClick = 0xC5852A0u;
    static constexpr ::std::uintptr_t kRva_remove_OnClick = 0xC585300u;
    static constexpr ::std::uintptr_t kRva_KFFDCGPLCPH = 0xC585360u;
    static constexpr ::std::uintptr_t kRva__get_HandleClickCommand_b_u_18_0 = 0xC585450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPMLCCHLLKG_TypeDefinitionIndex = 84157u;
#pragma pack(push, 1)
class KPMLCCHLLKG : public ::Il2CppObject {
public:
    ::CEEGMMCFCBG* NEDBEGDDKCM; // 0x10
    ::System::Action* OnClick; // 0x18
    ::Il2CppObject* m_IsSelected_k_u_BackingField; // 0x20
    ::System::Boolean m_IsAvailable_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::std::uint8_t m_Rarity_k_u_BackingField[0x8]; // 0x2C (opaque: System.Nullable<System.Int32>)
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC585420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPMLCCHLLKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPMLCCHLLKG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rarity = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xC585210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::Il2CppObject* get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPMLCCHLLKG_GET_RARITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPMLCCHLLKG_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rarity = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Rarity { static constexpr ::std::uintptr_t rva = 0xC585220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rarity"; using Fn = Fn_set_Rarity; };
    ::System::Void set_Rarity(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPMLCCHLLKG_SET_RARITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPMLCCHLLKG_SET_RARITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAvailable { static constexpr ::std::uintptr_t rva = 0xC585230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAvailable"; using Fn = Fn_get_IsAvailable; };
    ::System::Boolean get_IsAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPMLCCHLLKG_GET_ISAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPMLCCHLLKG_GET_ISAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAvailable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAvailable { static constexpr ::std::uintptr_t rva = 0xC585240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAvailable"; using Fn = Fn_set_IsAvailable; };
    ::System::Void set_IsAvailable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPMLCCHLLKG_SET_ISAVAILABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPMLCCHLLKG_SET_ISAVAILABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSelected = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelected { static constexpr ::std::uintptr_t rva = 0xC585250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelected"; using Fn = Fn_get_IsSelected; };
    ::Il2CppObject* get_IsSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPMLCCHLLKG_GET_ISSELECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPMLCCHLLKG_GET_ISSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LPANDDIFDNJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LPANDDIFDNJ { static constexpr ::std::uintptr_t rva = 0xC585260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPANDDIFDNJ"; using Fn = Fn_LPANDDIFDNJ; };
    ::Il2CppObject* LPANDDIFDNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPMLCCHLLKG_LPANDDIFDNJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPMLCCHLLKG_LPANDDIFDNJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnClick = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnClick { static constexpr ::std::uintptr_t rva = 0xC5852A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnClick"; using Fn = Fn_add_OnClick; };
    ::System::Void add_OnClick(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPMLCCHLLKG_ADD_ONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPMLCCHLLKG_ADD_ONCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnClick = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnClick { static constexpr ::std::uintptr_t rva = 0xC585300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnClick"; using Fn = Fn_remove_OnClick; };
    ::System::Void remove_OnClick(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPMLCCHLLKG_REMOVE_ONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPMLCCHLLKG_REMOVE_ONCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFFDCGPLCPH = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_KFFDCGPLCPH { static constexpr ::std::uintptr_t rva = 0xC585360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFFDCGPLCPH"; using Fn = Fn_KFFDCGPLCPH; };
    ::CEEGMMCFCBG* KFFDCGPLCPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPMLCCHLLKG_KFFDCGPLCPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPMLCCHLLKG_KFFDCGPLCPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn__get_HandleClickCommand_b_u_18_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__get_HandleClickCommand_b_u_18_0 { static constexpr ::std::uintptr_t rva = 0xC585450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_HandleClickCommand>b__18_0"; using Fn = Fn__get_HandleClickCommand_b_u_18_0; };
    ::System::Void _get_HandleClickCommand_b_u_18_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPMLCCHLLKG_GET_HANDLECLICKCOMMAND_B_18_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPMLCCHLLKG_GET_HANDLECLICKCOMMAND_B_18_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPMLCCHLLKG) == 0x38, "KPMLCCHLLKG size mismatch");
static_assert(offsetof(KPMLCCHLLKG, NEDBEGDDKCM) == 0x10, "KPMLCCHLLKG.NEDBEGDDKCM offset mismatch");
static_assert(offsetof(KPMLCCHLLKG, OnClick) == 0x18, "KPMLCCHLLKG.OnClick offset mismatch");
static_assert(offsetof(KPMLCCHLLKG, m_IsSelected_k_u_BackingField) == 0x20, "KPMLCCHLLKG.m_IsSelected_k_u_BackingField offset mismatch");
static_assert(offsetof(KPMLCCHLLKG, m_IsAvailable_k_u_BackingField) == 0x28, "KPMLCCHLLKG.m_IsAvailable_k_u_BackingField offset mismatch");
static_assert(offsetof(KPMLCCHLLKG, m_Rarity_k_u_BackingField) == 0x2C, "KPMLCCHLLKG.m_Rarity_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
