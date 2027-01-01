#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MCLHMGFGEFK_CTOR_OFFSET UNITYSDK_OFFSET(0x23FD0)
#define MCLHMGFGEFK_EQUALS_OFFSET UNITYSDK_OFFSET(0x24010)
#define MCLHMGFGEFK_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x240F0)
#define MCLHMGFGEFK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x24100)
#define MCLHMGFGEFK_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0xC8B17F0)
#define MCLHMGFGEFK_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0xC8B1930)
#define MCLHMGFGEFK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x24250)

namespace offsets {
struct MCLHMGFGEFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77222u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FJDOOKALCBI = 0x0u;
    static constexpr ::std::size_t kField_LFNJPJFJMOH = 0x8u;
    static constexpr ::std::size_t kField_JFGKMOEEMBL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x23FD0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x24010u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x240F0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x24100u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0xC8B17F0u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0xC8B1930u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x24250u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCLHMGFGEFK_TypeDefinitionIndex = 77222u;
#pragma pack(push, 1)
struct MCLHMGFGEFK {
    ::System::UInt32 FJDOOKALCBI; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* LFNJPJFJMOH; // 0x8
    ::System::String* JFGKMOEEMBL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x23FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCLHMGFGEFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCLHMGFGEFK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::MCLHMGFGEFK, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x24010u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::MCLHMGFGEFK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCLHMGFGEFK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MCLHMGFGEFK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCLHMGFGEFK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::MCLHMGFGEFK a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x240F0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCLHMGFGEFK_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCLHMGFGEFK_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x24100u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCLHMGFGEFK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCLHMGFGEFK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::MCLHMGFGEFK, ::MCLHMGFGEFK, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0xC8B17F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::MCLHMGFGEFK a1, ::MCLHMGFGEFK a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCLHMGFGEFK_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MCLHMGFGEFK, ::MCLHMGFGEFK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCLHMGFGEFK_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::MCLHMGFGEFK, ::MCLHMGFGEFK, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0xC8B1930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::MCLHMGFGEFK a1, ::MCLHMGFGEFK a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCLHMGFGEFK_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MCLHMGFGEFK, ::MCLHMGFGEFK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCLHMGFGEFK_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x24250u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCLHMGFGEFK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCLHMGFGEFK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCLHMGFGEFK) == 0x18, "MCLHMGFGEFK size mismatch");
static_assert(offsetof(MCLHMGFGEFK, FJDOOKALCBI) == 0x0, "MCLHMGFGEFK.FJDOOKALCBI offset mismatch");
static_assert(offsetof(MCLHMGFGEFK, LFNJPJFJMOH) == 0x8, "MCLHMGFGEFK.LFNJPJFJMOH offset mismatch");
static_assert(offsetof(MCLHMGFGEFK, JFGKMOEEMBL) == 0x10, "MCLHMGFGEFK.JFGKMOEEMBL offset mismatch");
UNITYSDK_DIAG_POP
