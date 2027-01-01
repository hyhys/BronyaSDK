#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFOEBJMEFKG_IMKDCMMMIDK_CTOR_OFFSET UNITYSDK_OFFSET(0x17A2FC90)
#define IFOEBJMEFKG_IMKDCMMMIDK_GET_ISPROGRESSMET_OFFSET UNITYSDK_OFFSET(0x17A2FCE0)
#define IFOEBJMEFKG_IMKDCMMMIDK_SET_ISPROGRESSMET_OFFSET UNITYSDK_OFFSET(0x17A2FCF0)

namespace offsets {
struct IFOEBJMEFKG__IMKDCMMMIDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84128u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsProgressMet_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A2FC90u;
    static constexpr ::std::uintptr_t kRva_get_IsProgressMet = 0x17A2FCE0u;
    static constexpr ::std::uintptr_t kRva_set_IsProgressMet = 0x17A2FCF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFOEBJMEFKG__IMKDCMMMIDK_TypeDefinitionIndex = 84128u;
#pragma pack(push, 1)
class IFOEBJMEFKG__IMKDCMMMIDK : public ::Il2CppObject {
public:
    ::Il2CppObject* m_IsProgressMet_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A2FC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_IMKDCMMMIDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_IMKDCMMMIDK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsProgressMet = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsProgressMet { static constexpr ::std::uintptr_t rva = 0x17A2FCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsProgressMet"; using Fn = Fn_get_IsProgressMet; };
    ::Il2CppObject* get_IsProgressMet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_IMKDCMMMIDK_GET_ISPROGRESSMET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_IMKDCMMMIDK_GET_ISPROGRESSMET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsProgressMet = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsProgressMet { static constexpr ::std::uintptr_t rva = 0x17A2FCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsProgressMet"; using Fn = Fn_set_IsProgressMet; };
    ::System::Void set_IsProgressMet(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_IMKDCMMMIDK_SET_ISPROGRESSMET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_IMKDCMMMIDK_SET_ISPROGRESSMET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFOEBJMEFKG__IMKDCMMMIDK) == 0x18, "IFOEBJMEFKG__IMKDCMMMIDK size mismatch");
static_assert(offsetof(IFOEBJMEFKG__IMKDCMMMIDK, m_IsProgressMet_k_u_BackingField) == 0x10, "IFOEBJMEFKG__IMKDCMMMIDK.m_IsProgressMet_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
