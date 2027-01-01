#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LIPIBDAHLGL_BFCOEMACHIJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC6D6FA0)
#define LIPIBDAHLGL_BFCOEMACHIJ_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xC6D73E0)
#define LIPIBDAHLGL_BFCOEMACHIJ_GET_HINTLACKEQUIP_OFFSET UNITYSDK_OFFSET(0xC6D73F0)

namespace offsets {
struct LIPIBDAHLGL__BFCOEMACHIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86870u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_HintLackEquip_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6D6FA0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xC6D73E0u;
    static constexpr int kSlot_get_IconPath = 4;
    static constexpr ::std::uintptr_t kRva_get_HintLackEquip = 0xC6D73F0u;
    static constexpr int kSlot_get_HintLackEquip = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIPIBDAHLGL__BFCOEMACHIJ_TypeDefinitionIndex = 86870u;
#pragma pack(push, 1)
class LIPIBDAHLGL__BFCOEMACHIJ : public ::Il2CppObject {
public:
    ::Il2CppObject* m_IconPath_k_u_BackingField; // 0x10
    ::Il2CppObject* m_HintLackEquip_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6D6FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPIBDAHLGL_BFCOEMACHIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPIBDAHLGL_BFCOEMACHIJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xC6D73E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::Il2CppObject* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPIBDAHLGL_BFCOEMACHIJ_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPIBDAHLGL_BFCOEMACHIJ_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_HintLackEquip = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintLackEquip { static constexpr ::std::uintptr_t rva = 0xC6D73F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_HintLackEquip"; using Fn = Fn_get_HintLackEquip; };
    ::Il2CppObject* get_HintLackEquip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPIBDAHLGL_BFCOEMACHIJ_GET_HINTLACKEQUIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPIBDAHLGL_BFCOEMACHIJ_GET_HINTLACKEQUIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_HintLackEquip() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIPIBDAHLGL__BFCOEMACHIJ) == 0x20, "LIPIBDAHLGL__BFCOEMACHIJ size mismatch");
static_assert(offsetof(LIPIBDAHLGL__BFCOEMACHIJ, m_IconPath_k_u_BackingField) == 0x10, "LIPIBDAHLGL__BFCOEMACHIJ.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(LIPIBDAHLGL__BFCOEMACHIJ, m_HintLackEquip_k_u_BackingField) == 0x18, "LIPIBDAHLGL__BFCOEMACHIJ.m_HintLackEquip_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
