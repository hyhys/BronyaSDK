#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cd/CDBMFHNMJAE.h"

#define MBLGPJHENNG_CTOR_OFFSET UNITYSDK_OFFSET(0xC88B4D0)
#define MBLGPJHENNG_GET_CHARACTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xC88B4E0)
#define MBLGPJHENNG_GET_BUFFRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xC88B4F0)
#define MBLGPJHENNG_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC88B500)

namespace offsets {
struct MBLGPJHENNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80878u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CharacterRuntimeID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BuffRuntimeID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC88B4D0u;
    static constexpr ::std::uintptr_t kRva_get_CharacterRuntimeID = 0xC88B4E0u;
    static constexpr ::std::uintptr_t kRva_get_BuffRuntimeID = 0xC88B4F0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xC88B500u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBLGPJHENNG_TypeDefinitionIndex = 80878u;
#pragma pack(push, 1)
class MBLGPJHENNG : public ::CDBMFHNMJAE {
public:
    ::System::Int32 m_CharacterRuntimeID_k_u_BackingField; // 0x10
    ::System::Int32 m_BuffRuntimeID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC88B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBLGPJHENNG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBLGPJHENNG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CharacterRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterRuntimeID { static constexpr ::std::uintptr_t rva = 0xC88B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CharacterRuntimeID"; using Fn = Fn_get_CharacterRuntimeID; };
    ::System::Int32 get_CharacterRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBLGPJHENNG_GET_CHARACTERRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBLGPJHENNG_GET_CHARACTERRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffRuntimeID { static constexpr ::std::uintptr_t rva = 0xC88B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffRuntimeID"; using Fn = Fn_get_BuffRuntimeID; };
    ::System::Int32 get_BuffRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBLGPJHENNG_GET_BUFFRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBLGPJHENNG_GET_BUFFRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xC88B500u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBLGPJHENNG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBLGPJHENNG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBLGPJHENNG) == 0x18, "MBLGPJHENNG size mismatch");
static_assert(offsetof(MBLGPJHENNG, m_CharacterRuntimeID_k_u_BackingField) == 0x10, "MBLGPJHENNG.m_CharacterRuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(MBLGPJHENNG, m_BuffRuntimeID_k_u_BackingField) == 0x14, "MBLGPJHENNG.m_BuffRuntimeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
