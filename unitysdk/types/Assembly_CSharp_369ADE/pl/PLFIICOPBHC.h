#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PLFIICOPBHC_CTOR_OFFSET UNITYSDK_OFFSET(0xD45A1B0)
#define PLFIICOPBHC_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD45A190)
#define PLFIICOPBHC_GET_HINTLACKEQUIP_OFFSET UNITYSDK_OFFSET(0xD45A1A0)

namespace offsets {
struct PLFIICOPBHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86867u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_HintLackEquip_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD45A1B0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xD45A190u;
    static constexpr int kSlot_get_IconPath = 4;
    static constexpr ::std::uintptr_t kRva_get_HintLackEquip = 0xD45A1A0u;
    static constexpr int kSlot_get_HintLackEquip = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLFIICOPBHC_TypeDefinitionIndex = 86867u;
#pragma pack(push, 1)
class PLFIICOPBHC : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass6_0 = ::PLFIICOPBHC__u_u_c_u_DisplayClass6_0;
    ::Il2CppObject* m_IconPath_k_u_BackingField; // 0x10
    ::Il2CppObject* m_HintLackEquip_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MFFOAHKGEGD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD45A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MFFOAHKGEGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLFIICOPBHC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MFFOAHKGEGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLFIICOPBHC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xD45A190u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::Il2CppObject* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLFIICOPBHC_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLFIICOPBHC_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_HintLackEquip = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintLackEquip { static constexpr ::std::uintptr_t rva = 0xD45A1A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_HintLackEquip"; using Fn = Fn_get_HintLackEquip; };
    ::Il2CppObject* get_HintLackEquip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLFIICOPBHC_GET_HINTLACKEQUIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLFIICOPBHC_GET_HINTLACKEQUIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_HintLackEquip() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLFIICOPBHC) == 0x20, "PLFIICOPBHC size mismatch");
static_assert(offsetof(PLFIICOPBHC, m_IconPath_k_u_BackingField) == 0x10, "PLFIICOPBHC.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(PLFIICOPBHC, m_HintLackEquip_k_u_BackingField) == 0x18, "PLFIICOPBHC.m_HintLackEquip_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
