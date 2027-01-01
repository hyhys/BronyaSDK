#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LDLALMBMBIE_CTOR_OFFSET UNITYSDK_OFFSET(0xC6190C0)
#define LDLALMBMBIE_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xC618EC0)
#define LDLALMBMBIE_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xC618ED0)
#define LDLALMBMBIE_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC618EE0)
#define LDLALMBMBIE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC619050)

namespace offsets {
struct LDLALMBMBIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87780u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6190C0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xC618EC0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xC618ED0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xC618EE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC619050u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDLALMBMBIE_TypeDefinitionIndex = 87780u;
#pragma pack(push, 1)
class LDLALMBMBIE : public ::Il2CppObject {
public:
    ::Il2CppObject* m_IsUnlocked_k_u_BackingField; // 0x10
    ::Il2CppObject* m_IsFinished_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6190C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLALMBMBIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLALMBMBIE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xC618EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::Il2CppObject* get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLALMBMBIE_GET_ISUNLOCKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLALMBMBIE_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinished = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xC618ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::Il2CppObject* get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLALMBMBIE_GET_ISFINISHED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLALMBMBIE_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xC618EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLALMBMBIE_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLALMBMBIE_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC619050u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLALMBMBIE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLALMBMBIE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDLALMBMBIE) == 0x20, "LDLALMBMBIE size mismatch");
static_assert(offsetof(LDLALMBMBIE, m_IsUnlocked_k_u_BackingField) == 0x10, "LDLALMBMBIE.m_IsUnlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(LDLALMBMBIE, m_IsFinished_k_u_BackingField) == 0x18, "LDLALMBMBIE.m_IsFinished_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
