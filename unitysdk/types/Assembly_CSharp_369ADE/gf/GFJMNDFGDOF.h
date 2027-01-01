#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/ManaVideoSourceType.h"

#define GFJMNDFGDOF_CTOR_OFFSET UNITYSDK_OFFSET(0x307A160)
#define GFJMNDFGDOF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x307A1A0)
#define GFJMNDFGDOF_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x307A1B0)
#define GFJMNDFGDOF_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x17485E40)
#define GFJMNDFGDOF_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x17485E80)
#define GFJMNDFGDOF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x307A1D0)
#define GFJMNDFGDOF_EQUALS_OFFSET UNITYSDK_OFFSET(0x307A1E0)
#define GFJMNDFGDOF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x307A2F0)
#define GFJMNDFGDOF_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x307A320)

namespace offsets {
struct GFJMNDFGDOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51718u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PLPFIOHDBOH = 0x0u;
    static constexpr ::std::size_t kField_LACGPPCJAGD = 0x8u;
    static constexpr ::std::size_t kField_NFMKOFNEKLA = 0xCu;
    static constexpr ::std::size_t kField_BNIMJJNOLAI = 0x10u;
    static constexpr ::std::size_t kField_HDEBJIKMPAB = 0x11u;
    static constexpr ::std::size_t kField_CIHHLFGMFDP = 0x12u;
    static constexpr ::std::size_t kField_PMPGPIDDJGI = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x307A160u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x307A1A0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x307A1B0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x17485E40u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x17485E80u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x307A1D0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x307A1E0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x307A2F0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x307A320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFJMNDFGDOF_TypeDefinitionIndex = 51718u;
#pragma pack(push, 1)
struct GFJMNDFGDOF {
    ::RPG::Client::ManaVideoPlayer* PLPFIOHDBOH; // 0x0
    ::System::UInt32 LACGPPCJAGD; // 0x8
    ::Sofa::Runtime::Stagecraft::ManaVideoSourceType NFMKOFNEKLA; // 0xC
    ::System::Boolean BNIMJJNOLAI; // 0x10
    ::System::Boolean HDEBJIKMPAB; // 0x11
    ::System::Boolean CIHHLFGMFDP; // 0x12
    ::std::uint8_t _pad_0x13[0x1];
    ::System::Int32 PMPGPIDDJGI; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ManaVideoPlayer*, ::System::UInt32, ::Sofa::Runtime::Stagecraft::ManaVideoSourceType, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x307A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ManaVideoPlayer* a1, ::System::UInt32 a2, ::Sofa::Runtime::Stagecraft::ManaVideoSourceType a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFJMNDFGDOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ManaVideoPlayer*, ::System::UInt32, ::Sofa::Runtime::Stagecraft::ManaVideoSourceType, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFJMNDFGDOF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x307A1A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFJMNDFGDOF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFJMNDFGDOF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x307A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFJMNDFGDOF_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFJMNDFGDOF_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::GFJMNDFGDOF, ::GFJMNDFGDOF, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x17485E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::GFJMNDFGDOF a1, ::GFJMNDFGDOF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFJMNDFGDOF_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GFJMNDFGDOF, ::GFJMNDFGDOF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFJMNDFGDOF_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::GFJMNDFGDOF, ::GFJMNDFGDOF, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x17485E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::GFJMNDFGDOF a1, ::GFJMNDFGDOF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFJMNDFGDOF_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GFJMNDFGDOF, ::GFJMNDFGDOF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFJMNDFGDOF_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x307A1D0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFJMNDFGDOF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFJMNDFGDOF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x307A1E0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFJMNDFGDOF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFJMNDFGDOF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GFJMNDFGDOF, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x307A2F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GFJMNDFGDOF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFJMNDFGDOF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GFJMNDFGDOF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFJMNDFGDOF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GFJMNDFGDOF a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::RPG::Client::ManaVideoPlayer**, ::System::UInt32*, ::Sofa::Runtime::Stagecraft::ManaVideoSourceType*, ::System::Boolean*, ::System::Boolean*, ::System::Boolean*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x307A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::RPG::Client::ManaVideoPlayer** a1, ::System::UInt32* a2, ::Sofa::Runtime::Stagecraft::ManaVideoSourceType* a3, ::System::Boolean* a4, ::System::Boolean* a5, ::System::Boolean* a6, ::System::Int32* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFJMNDFGDOF_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ManaVideoPlayer**, ::System::UInt32*, ::Sofa::Runtime::Stagecraft::ManaVideoSourceType*, ::System::Boolean*, ::System::Boolean*, ::System::Boolean*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFJMNDFGDOF_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFJMNDFGDOF) == 0x18, "GFJMNDFGDOF size mismatch");
static_assert(offsetof(GFJMNDFGDOF, PLPFIOHDBOH) == 0x0, "GFJMNDFGDOF.PLPFIOHDBOH offset mismatch");
static_assert(offsetof(GFJMNDFGDOF, LACGPPCJAGD) == 0x8, "GFJMNDFGDOF.LACGPPCJAGD offset mismatch");
static_assert(offsetof(GFJMNDFGDOF, NFMKOFNEKLA) == 0xC, "GFJMNDFGDOF.NFMKOFNEKLA offset mismatch");
static_assert(offsetof(GFJMNDFGDOF, BNIMJJNOLAI) == 0x10, "GFJMNDFGDOF.BNIMJJNOLAI offset mismatch");
static_assert(offsetof(GFJMNDFGDOF, HDEBJIKMPAB) == 0x11, "GFJMNDFGDOF.HDEBJIKMPAB offset mismatch");
static_assert(offsetof(GFJMNDFGDOF, CIHHLFGMFDP) == 0x12, "GFJMNDFGDOF.CIHHLFGMFDP offset mismatch");
static_assert(offsetof(GFJMNDFGDOF, PMPGPIDDJGI) == 0x14, "GFJMNDFGDOF.PMPGPIDDJGI offset mismatch");
UNITYSDK_DIAG_POP
