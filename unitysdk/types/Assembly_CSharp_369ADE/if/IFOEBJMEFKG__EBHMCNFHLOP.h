#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/if/IFOEBJMEFKG__IMKDCMMMIDK.h"

#define IFOEBJMEFKG_EBHMCNFHLOP_CTOR_OFFSET UNITYSDK_OFFSET(0x17A2E460)
#define IFOEBJMEFKG_EBHMCNFHLOP_GET_MOLD_OFFSET UNITYSDK_OFFSET(0x17A2FCA0)
#define IFOEBJMEFKG_EBHMCNFHLOP_SET_MOLD_OFFSET UNITYSDK_OFFSET(0x17A2FCB0)
#define IFOEBJMEFKG_EBHMCNFHLOP_GET_MATCHES_OFFSET UNITYSDK_OFFSET(0x17A2FCC0)
#define IFOEBJMEFKG_EBHMCNFHLOP_SET_MATCHES_OFFSET UNITYSDK_OFFSET(0x17A2FCD0)

namespace offsets {
struct IFOEBJMEFKG__EBHMCNFHLOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84130u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Mold_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Matches_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A2E460u;
    static constexpr ::std::uintptr_t kRva_get_Mold = 0x17A2FCA0u;
    static constexpr ::std::uintptr_t kRva_set_Mold = 0x17A2FCB0u;
    static constexpr ::std::uintptr_t kRva_get_Matches = 0x17A2FCC0u;
    static constexpr ::std::uintptr_t kRva_set_Matches = 0x17A2FCD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFOEBJMEFKG__EBHMCNFHLOP_TypeDefinitionIndex = 84130u;
#pragma pack(push, 1)
class IFOEBJMEFKG__EBHMCNFHLOP : public ::IFOEBJMEFKG__IMKDCMMMIDK {
public:
    ::CHGHIALKMFM* m_Mold_k_u_BackingField; // 0x18
    ::Il2CppObject* m_Matches_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A2E460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_EBHMCNFHLOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_EBHMCNFHLOP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Mold = ::CHGHIALKMFM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mold { static constexpr ::std::uintptr_t rva = 0x17A2FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mold"; using Fn = Fn_get_Mold; };
    ::CHGHIALKMFM* get_Mold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_EBHMCNFHLOP_GET_MOLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CHGHIALKMFM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_EBHMCNFHLOP_GET_MOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Mold = ::System::Void (*)(void*, ::CHGHIALKMFM*, const ::MethodInfo*);
    struct Hook_set_Mold { static constexpr ::std::uintptr_t rva = 0x17A2FCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Mold"; using Fn = Fn_set_Mold; };
    ::System::Void set_Mold(::CHGHIALKMFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_EBHMCNFHLOP_SET_MOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHGHIALKMFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_EBHMCNFHLOP_SET_MOLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Matches = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Matches { static constexpr ::std::uintptr_t rva = 0x17A2FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Matches"; using Fn = Fn_get_Matches; };
    ::Il2CppObject* get_Matches(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_EBHMCNFHLOP_GET_MATCHES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_EBHMCNFHLOP_GET_MATCHES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Matches = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Matches { static constexpr ::std::uintptr_t rva = 0x17A2FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Matches"; using Fn = Fn_set_Matches; };
    ::System::Void set_Matches(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_EBHMCNFHLOP_SET_MATCHES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_EBHMCNFHLOP_SET_MATCHES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFOEBJMEFKG__EBHMCNFHLOP) == 0x28, "IFOEBJMEFKG__EBHMCNFHLOP size mismatch");
static_assert(offsetof(IFOEBJMEFKG__EBHMCNFHLOP, m_Mold_k_u_BackingField) == 0x18, "IFOEBJMEFKG__EBHMCNFHLOP.m_Mold_k_u_BackingField offset mismatch");
static_assert(offsetof(IFOEBJMEFKG__EBHMCNFHLOP, m_Matches_k_u_BackingField) == 0x20, "IFOEBJMEFKG__EBHMCNFHLOP.m_Matches_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
