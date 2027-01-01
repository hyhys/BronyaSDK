#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LIPIBDAHLGL_CTOR_OFFSET UNITYSDK_OFFSET(0xC6D6CF0)
#define LIPIBDAHLGL_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xC6D6CD0)
#define LIPIBDAHLGL_GET_HINTLACKEQUIP_OFFSET UNITYSDK_OFFSET(0xC6D6CE0)
#define LIPIBDAHLGL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC6D7110)

namespace offsets {
struct LIPIBDAHLGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86869u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_HintLackEquip_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6D6CF0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xC6D6CD0u;
    static constexpr int kSlot_get_IconPath = 4;
    static constexpr ::std::uintptr_t kRva_get_HintLackEquip = 0xC6D6CE0u;
    static constexpr int kSlot_get_HintLackEquip = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC6D7110u;
    static constexpr int kSlot_Dispose = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIPIBDAHLGL_TypeDefinitionIndex = 86869u;
#pragma pack(push, 1)
class LIPIBDAHLGL : public ::Il2CppObject {
public:
    using BFCOEMACHIJ = ::LIPIBDAHLGL__BFCOEMACHIJ;
    using u_u_c = ::LIPIBDAHLGL__u_u_c;
    using u_u_c_u_DisplayClass7_0 = ::LIPIBDAHLGL__u_u_c_u_DisplayClass7_0;
    ::Il2CppObject* m_IconPath_k_u_BackingField; // 0x10
    ::Il2CppObject* m_HintLackEquip_k_u_BackingField; // 0x18
    ::System::Boolean GFAMGLFOMGI; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6D6CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPIBDAHLGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPIBDAHLGL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xC6D6CD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::Il2CppObject* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPIBDAHLGL_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPIBDAHLGL_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_HintLackEquip = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintLackEquip { static constexpr ::std::uintptr_t rva = 0xC6D6CE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_HintLackEquip"; using Fn = Fn_get_HintLackEquip; };
    ::Il2CppObject* get_HintLackEquip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPIBDAHLGL_GET_HINTLACKEQUIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPIBDAHLGL_GET_HINTLACKEQUIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_HintLackEquip() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC6D7110u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPIBDAHLGL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPIBDAHLGL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIPIBDAHLGL) == 0x28, "LIPIBDAHLGL size mismatch");
static_assert(offsetof(LIPIBDAHLGL, m_IconPath_k_u_BackingField) == 0x10, "LIPIBDAHLGL.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(LIPIBDAHLGL, m_HintLackEquip_k_u_BackingField) == 0x18, "LIPIBDAHLGL.m_HintLackEquip_k_u_BackingField offset mismatch");
static_assert(offsetof(LIPIBDAHLGL, GFAMGLFOMGI) == 0x20, "LIPIBDAHLGL.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
