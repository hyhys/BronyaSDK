#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cd/CDBMFHNMJAE.h"

#define KBCCNHMCPLK_CTOR_OFFSET UNITYSDK_OFFSET(0xC2570F0)
#define KBCCNHMCPLK_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC257100)
#define KBCCNHMCPLK_GET_CHARACTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xC2571F0)
#define KBCCNHMCPLK_GET_MIRACLEID_OFFSET UNITYSDK_OFFSET(0xC257200)

namespace offsets {
struct KBCCNHMCPLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80894u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MiracleID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CharacterRuntimeID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2570F0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xC257100u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_get_CharacterRuntimeID = 0xC2571F0u;
    static constexpr ::std::uintptr_t kRva_get_MiracleID = 0xC257200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBCCNHMCPLK_TypeDefinitionIndex = 80894u;
#pragma pack(push, 1)
class KBCCNHMCPLK : public ::CDBMFHNMJAE {
public:
    ::System::UInt32 m_MiracleID_k_u_BackingField; // 0x10
    ::System::Int32 m_CharacterRuntimeID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2570F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBCCNHMCPLK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBCCNHMCPLK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xC257100u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBCCNHMCPLK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBCCNHMCPLK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_get_CharacterRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterRuntimeID { static constexpr ::std::uintptr_t rva = 0xC2571F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CharacterRuntimeID"; using Fn = Fn_get_CharacterRuntimeID; };
    ::System::Int32 get_CharacterRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBCCNHMCPLK_GET_CHARACTERRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBCCNHMCPLK_GET_CHARACTERRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MiracleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleID { static constexpr ::std::uintptr_t rva = 0xC257200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiracleID"; using Fn = Fn_get_MiracleID; };
    ::System::UInt32 get_MiracleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBCCNHMCPLK_GET_MIRACLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBCCNHMCPLK_GET_MIRACLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBCCNHMCPLK) == 0x18, "KBCCNHMCPLK size mismatch");
static_assert(offsetof(KBCCNHMCPLK, m_MiracleID_k_u_BackingField) == 0x10, "KBCCNHMCPLK.m_MiracleID_k_u_BackingField offset mismatch");
static_assert(offsetof(KBCCNHMCPLK, m_CharacterRuntimeID_k_u_BackingField) == 0x14, "KBCCNHMCPLK.m_CharacterRuntimeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
