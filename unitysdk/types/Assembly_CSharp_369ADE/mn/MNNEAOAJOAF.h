#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cd/CDBMFHNMJAE.h"

#define MNNEAOAJOAF_CTOR_OFFSET UNITYSDK_OFFSET(0xCA6DA00)
#define MNNEAOAJOAF_GET_CHARACTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xCA6DA10)
#define MNNEAOAJOAF_GET_DICERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xCA6DA20)
#define MNNEAOAJOAF_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCA6DA30)

namespace offsets {
struct MNNEAOAJOAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80887u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DiceRuntimeID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CharacterRuntimeID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA6DA00u;
    static constexpr ::std::uintptr_t kRva_get_CharacterRuntimeID = 0xCA6DA10u;
    static constexpr ::std::uintptr_t kRva_get_DiceRuntimeID = 0xCA6DA20u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xCA6DA30u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNNEAOAJOAF_TypeDefinitionIndex = 80887u;
#pragma pack(push, 1)
class MNNEAOAJOAF : public ::CDBMFHNMJAE {
public:
    ::System::Int32 m_DiceRuntimeID_k_u_BackingField; // 0x10
    ::System::Int32 m_CharacterRuntimeID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA6DA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNNEAOAJOAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNNEAOAJOAF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CharacterRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterRuntimeID { static constexpr ::std::uintptr_t rva = 0xCA6DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CharacterRuntimeID"; using Fn = Fn_get_CharacterRuntimeID; };
    ::System::Int32 get_CharacterRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNNEAOAJOAF_GET_CHARACTERRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNNEAOAJOAF_GET_CHARACTERRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiceRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceRuntimeID { static constexpr ::std::uintptr_t rva = 0xCA6DA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceRuntimeID"; using Fn = Fn_get_DiceRuntimeID; };
    ::System::Int32 get_DiceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNNEAOAJOAF_GET_DICERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNNEAOAJOAF_GET_DICERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xCA6DA30u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNNEAOAJOAF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNNEAOAJOAF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNNEAOAJOAF) == 0x18, "MNNEAOAJOAF size mismatch");
static_assert(offsetof(MNNEAOAJOAF, m_DiceRuntimeID_k_u_BackingField) == 0x10, "MNNEAOAJOAF.m_DiceRuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(MNNEAOAJOAF, m_CharacterRuntimeID_k_u_BackingField) == 0x14, "MNNEAOAJOAF.m_CharacterRuntimeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
