#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MFIMCKDKDKG_CTOR_OFFSET UNITYSDK_OFFSET(0xC936F90)
#define MFIMCKDKDKG_GET_SERVICES_OFFSET UNITYSDK_OFFSET(0xC936F50)
#define MFIMCKDKDKG_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0xC936F60)
#define MFIMCKDKDKG_GET_REQUESTAUTOREMOVE_OFFSET UNITYSDK_OFFSET(0xC936F70)
#define MFIMCKDKDKG_SET_REQUESTAUTOREMOVE_OFFSET UNITYSDK_OFFSET(0xC936F80)

namespace offsets {
struct MFIMCKDKDKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79478u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Services_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_Context_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_RequestAutoRemove_k_u_BackingField = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC936F90u;
    static constexpr ::std::uintptr_t kRva_get_Services = 0xC936F50u;
    static constexpr ::std::uintptr_t kRva_get_Context = 0xC936F60u;
    static constexpr ::std::uintptr_t kRva_get_RequestAutoRemove = 0xC936F70u;
    static constexpr ::std::uintptr_t kRva_set_RequestAutoRemove = 0xC936F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFIMCKDKDKG_TypeDefinitionIndex = 79478u;
#pragma pack(push, 1)
class MFIMCKDKDKG : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x50];
    ::KPDKCEAFBHI* m_Services_k_u_BackingField; // 0x60
    ::JIJBCGDANLJ* m_Context_k_u_BackingField; // 0x68
    ::System::Boolean m_RequestAutoRemove_k_u_BackingField; // 0x70
    ::std::uint8_t _tail_pad_0x71[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KPDKCEAFBHI*, ::JIJBCGDANLJ*, ::GHMGGIHEHJE*, ::Il2CppObject*, ::ADBMBHAELDP*, ::NDPCHFKPIFL*, ::NCLLCKELFPC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC936F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KPDKCEAFBHI* a1, ::JIJBCGDANLJ* a2, ::GHMGGIHEHJE* a3, ::Il2CppObject* a4, ::ADBMBHAELDP* a5, ::NDPCHFKPIFL* a6, ::NCLLCKELFPC* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFIMCKDKDKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPDKCEAFBHI*, ::JIJBCGDANLJ*, ::GHMGGIHEHJE*, ::Il2CppObject*, ::ADBMBHAELDP*, ::NDPCHFKPIFL*, ::NCLLCKELFPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFIMCKDKDKG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_get_Services = ::KPDKCEAFBHI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Services { static constexpr ::std::uintptr_t rva = 0xC936F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Services"; using Fn = Fn_get_Services; };
    ::KPDKCEAFBHI* get_Services(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFIMCKDKDKG_GET_SERVICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KPDKCEAFBHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFIMCKDKDKG_GET_SERVICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Context = ::JIJBCGDANLJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Context { static constexpr ::std::uintptr_t rva = 0xC936F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Context"; using Fn = Fn_get_Context; };
    ::JIJBCGDANLJ* get_Context(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFIMCKDKDKG_GET_CONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JIJBCGDANLJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFIMCKDKDKG_GET_CONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RequestAutoRemove = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequestAutoRemove { static constexpr ::std::uintptr_t rva = 0xC936F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequestAutoRemove"; using Fn = Fn_get_RequestAutoRemove; };
    ::System::Boolean get_RequestAutoRemove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFIMCKDKDKG_GET_REQUESTAUTOREMOVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFIMCKDKDKG_GET_REQUESTAUTOREMOVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RequestAutoRemove = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_RequestAutoRemove { static constexpr ::std::uintptr_t rva = 0xC936F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RequestAutoRemove"; using Fn = Fn_set_RequestAutoRemove; };
    ::System::Void set_RequestAutoRemove(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFIMCKDKDKG_SET_REQUESTAUTOREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFIMCKDKDKG_SET_REQUESTAUTOREMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFIMCKDKDKG) == 0x78, "MFIMCKDKDKG size mismatch");
static_assert(offsetof(MFIMCKDKDKG, m_Services_k_u_BackingField) == 0x60, "MFIMCKDKDKG.m_Services_k_u_BackingField offset mismatch");
static_assert(offsetof(MFIMCKDKDKG, m_Context_k_u_BackingField) == 0x68, "MFIMCKDKDKG.m_Context_k_u_BackingField offset mismatch");
static_assert(offsetof(MFIMCKDKDKG, m_RequestAutoRemove_k_u_BackingField) == 0x70, "MFIMCKDKDKG.m_RequestAutoRemove_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
