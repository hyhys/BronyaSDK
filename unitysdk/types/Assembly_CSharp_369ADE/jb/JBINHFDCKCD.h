#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cd/CDBMFHNMJAE.h"

#define JBINHFDCKCD_CTOR_OFFSET UNITYSDK_OFFSET(0xBF7FB90)
#define JBINHFDCKCD_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBF7FE90)
#define JBINHFDCKCD_GET_CHARACTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xBF7FF80)
#define JBINHFDCKCD_GET_BUFFRUNTIMEIDS_OFFSET UNITYSDK_OFFSET(0xBF7FF90)

namespace offsets {
struct JBINHFDCKCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80896u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BuffRuntimeIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CharacterRuntimeID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF7FB90u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xBF7FE90u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_get_CharacterRuntimeID = 0xBF7FF80u;
    static constexpr ::std::uintptr_t kRva_get_BuffRuntimeIDs = 0xBF7FF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBINHFDCKCD_TypeDefinitionIndex = 80896u;
#pragma pack(push, 1)
class JBINHFDCKCD : public ::CDBMFHNMJAE {
public:
    ::Il2CppObject* m_BuffRuntimeIDs_k_u_BackingField; // 0x10
    ::System::Int32 m_CharacterRuntimeID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF7FB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBINHFDCKCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBINHFDCKCD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xBF7FE90u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBINHFDCKCD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBINHFDCKCD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_get_CharacterRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterRuntimeID { static constexpr ::std::uintptr_t rva = 0xBF7FF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CharacterRuntimeID"; using Fn = Fn_get_CharacterRuntimeID; };
    ::System::Int32 get_CharacterRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBINHFDCKCD_GET_CHARACTERRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBINHFDCKCD_GET_CHARACTERRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffRuntimeIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffRuntimeIDs { static constexpr ::std::uintptr_t rva = 0xBF7FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffRuntimeIDs"; using Fn = Fn_get_BuffRuntimeIDs; };
    ::Il2CppObject* get_BuffRuntimeIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBINHFDCKCD_GET_BUFFRUNTIMEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBINHFDCKCD_GET_BUFFRUNTIMEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBINHFDCKCD) == 0x20, "JBINHFDCKCD size mismatch");
static_assert(offsetof(JBINHFDCKCD, m_BuffRuntimeIDs_k_u_BackingField) == 0x10, "JBINHFDCKCD.m_BuffRuntimeIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(JBINHFDCKCD, m_CharacterRuntimeID_k_u_BackingField) == 0x18, "JBINHFDCKCD.m_CharacterRuntimeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
