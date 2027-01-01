#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_BITARRAY32_CTOR_OFFSET UNITYSDK_OFFSET(0xB540)
#define UNITYENGINE_RENDERING_BITARRAY32_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3F038E0)
#define UNITYENGINE_RENDERING_BITARRAY32_GET_CAPACITY_OFFSET UNITYSDK_OFFSET(0x3F037F0)
#define UNITYENGINE_RENDERING_BITARRAY32_GET_ALLFALSE_OFFSET UNITYSDK_OFFSET(0x1096B0)
#define UNITYENGINE_RENDERING_BITARRAY32_GET_ALLTRUE_OFFSET UNITYSDK_OFFSET(0x3F03800)
#define UNITYENGINE_RENDERING_BITARRAY32_GET_HUMANIZEDVERSION_OFFSET UNITYSDK_OFFSET(0x3F03810)
#define UNITYENGINE_RENDERING_BITARRAY32_GET_HUMANIZEDDATA_OFFSET UNITYSDK_OFFSET(0x3F038B0)
#define UNITYENGINE_RENDERING_BITARRAY32_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x31A3050)
#define UNITYENGINE_RENDERING_BITARRAY32_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x3F038C0)
#define UNITYENGINE_RENDERING_BITARRAY32_BITAND_OFFSET UNITYSDK_OFFSET(0x3F03950)
#define UNITYENGINE_RENDERING_BITARRAY32_BITOR_OFFSET UNITYSDK_OFFSET(0x3F03A10)
#define UNITYENGINE_RENDERING_BITARRAY32_BITNOT_OFFSET UNITYSDK_OFFSET(0x3F03AD0)
#define UNITYENGINE_RENDERING_BITARRAY32_OP_ONESCOMPLEMENT_OFFSET UNITYSDK_OFFSET(0x214503B0)
#define UNITYENGINE_RENDERING_BITARRAY32_OP_BITWISEOR_OFFSET UNITYSDK_OFFSET(0x21450350)
#define UNITYENGINE_RENDERING_BITARRAY32_OP_BITWISEAND_OFFSET UNITYSDK_OFFSET(0x21450280)
#define UNITYENGINE_RENDERING_BITARRAY32_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x214503C0)
#define UNITYENGINE_RENDERING_BITARRAY32_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x214503D0)
#define UNITYENGINE_RENDERING_BITARRAY32_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F03B20)
#define UNITYENGINE_RENDERING_BITARRAY32_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F03B80)

namespace UnityEngine::Rendering {
namespace offsets {
struct BitArray32_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37277u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_data = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB540u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3F038E0u;
    static constexpr ::std::uintptr_t kRva_get_capacity = 0x3F037F0u;
    static constexpr int kSlot_get_capacity = 4;
    static constexpr ::std::uintptr_t kRva_get_allFalse = 0x1096B0u;
    static constexpr int kSlot_get_allFalse = 5;
    static constexpr ::std::uintptr_t kRva_get_allTrue = 0x3F03800u;
    static constexpr int kSlot_get_allTrue = 6;
    static constexpr ::std::uintptr_t kRva_get_humanizedVersion = 0x3F03810u;
    static constexpr ::std::uintptr_t kRva_get_humanizedData = 0x3F038B0u;
    static constexpr int kSlot_get_humanizedData = 9;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x31A3050u;
    static constexpr int kSlot_get_Item = 7;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x3F038C0u;
    static constexpr int kSlot_set_Item = 8;
    static constexpr ::std::uintptr_t kRva_BitAnd = 0x3F03950u;
    static constexpr int kSlot_BitAnd = 10;
    static constexpr ::std::uintptr_t kRva_BitOr = 0x3F03A10u;
    static constexpr int kSlot_BitOr = 11;
    static constexpr ::std::uintptr_t kRva_BitNot = 0x3F03AD0u;
    static constexpr int kSlot_BitNot = 12;
    static constexpr ::std::uintptr_t kRva_op_OnesComplement = 0x214503B0u;
    static constexpr ::std::uintptr_t kRva_op_BitwiseOr = 0x21450350u;
    static constexpr ::std::uintptr_t kRva_op_BitwiseAnd = 0x21450280u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x214503C0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x214503D0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F03B20u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F03B80u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BitArray32_TypeDefinitionIndex = 37277u;
#pragma pack(push, 1)
struct BitArray32 {
    ::System::UInt32 data; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BITARRAY32_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BITARRAY32_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3F038E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BITARRAY32_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BITARRAY32_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_capacity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_capacity { static constexpr ::std::uintptr_t rva = 0x3F037F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_capacity"; using Fn = Fn_get_capacity; };
    ::System::UInt32 get_capacity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BITARRAY32_GET_CAPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BITARRAY32_GET_CAPACITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_capacity() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_allFalse = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_allFalse { static constexpr ::std::uintptr_t rva = 0x1096B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_allFalse"; using Fn = Fn_get_allFalse; };
    ::System::Boolean get_allFalse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BITARRAY32_GET_ALLFALSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BITARRAY32_GET_ALLFALSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_allFalse() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_allTrue = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_allTrue { static constexpr ::std::uintptr_t rva = 0x3F03800u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_allTrue"; using Fn = Fn_get_allTrue; };
    ::System::Boolean get_allTrue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BITARRAY32_GET_ALLTRUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BITARRAY32_GET_ALLTRUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_allTrue() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_humanizedVersion = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_humanizedVersion { static constexpr ::std::uintptr_t rva = 0x3F03810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_humanizedVersion"; using Fn = Fn_get_humanizedVersion; };
    ::System::String* get_humanizedVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BITARRAY32_GET_HUMANIZEDVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BITARRAY32_GET_HUMANIZEDVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_humanizedData = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_humanizedData { static constexpr ::std::uintptr_t rva = 0x3F038B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_humanizedData"; using Fn = Fn_get_humanizedData; };
    ::System::String* get_humanizedData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BITARRAY32_GET_HUMANIZEDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BITARRAY32_GET_HUMANIZEDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_humanizedData() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_Item = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x31A3050u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::System::Boolean get_Item(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BITARRAY32_GET_ITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BITARRAY32_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_Item(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x3F038C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BITARRAY32_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BITARRAY32_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Item(::System::UInt32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_BitAnd = ::UnityEngine::Rendering::IBitArray* (*)(void*, ::UnityEngine::Rendering::IBitArray*, const ::MethodInfo*);
    struct Hook_BitAnd { static constexpr ::std::uintptr_t rva = 0x3F03950u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BitAnd"; using Fn = Fn_BitAnd; };
    ::UnityEngine::Rendering::IBitArray* BitAnd(::UnityEngine::Rendering::IBitArray* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BITARRAY32_BITAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::IBitArray* (*)(void*, ::UnityEngine::Rendering::IBitArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BITARRAY32_BITAND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Rendering::IBitArray* CallVirtual_BitAnd(::UnityEngine::Rendering::IBitArray* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Rendering::IBitArray*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_BitOr = ::UnityEngine::Rendering::IBitArray* (*)(void*, ::UnityEngine::Rendering::IBitArray*, const ::MethodInfo*);
    struct Hook_BitOr { static constexpr ::std::uintptr_t rva = 0x3F03A10u; static constexpr int slot = 11; static constexpr ::std::string_view name = "BitOr"; using Fn = Fn_BitOr; };
    ::UnityEngine::Rendering::IBitArray* BitOr(::UnityEngine::Rendering::IBitArray* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BITARRAY32_BITOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::IBitArray* (*)(void*, ::UnityEngine::Rendering::IBitArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BITARRAY32_BITOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Rendering::IBitArray* CallVirtual_BitOr(::UnityEngine::Rendering::IBitArray* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Rendering::IBitArray*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_BitNot = ::UnityEngine::Rendering::IBitArray* (*)(void*, const ::MethodInfo*);
    struct Hook_BitNot { static constexpr ::std::uintptr_t rva = 0x3F03AD0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "BitNot"; using Fn = Fn_BitNot; };
    ::UnityEngine::Rendering::IBitArray* BitNot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BITARRAY32_BITNOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::IBitArray* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BITARRAY32_BITNOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Rendering::IBitArray* CallVirtual_BitNot() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Rendering::IBitArray*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_op_OnesComplement = ::UnityEngine::Rendering::BitArray32 (*)(::UnityEngine::Rendering::BitArray32, const ::MethodInfo*);
    struct Hook_op_OnesComplement { static constexpr ::std::uintptr_t rva = 0x214503B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_OnesComplement"; using Fn = Fn_op_OnesComplement; };
    static ::UnityEngine::Rendering::BitArray32 op_OnesComplement(::UnityEngine::Rendering::BitArray32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BITARRAY32_OP_ONESCOMPLEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::BitArray32 (*)(::UnityEngine::Rendering::BitArray32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BITARRAY32_OP_ONESCOMPLEMENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_BitwiseOr = ::UnityEngine::Rendering::BitArray32 (*)(::UnityEngine::Rendering::BitArray32, ::UnityEngine::Rendering::BitArray32, const ::MethodInfo*);
    struct Hook_op_BitwiseOr { static constexpr ::std::uintptr_t rva = 0x21450350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_BitwiseOr"; using Fn = Fn_op_BitwiseOr; };
    static ::UnityEngine::Rendering::BitArray32 op_BitwiseOr(::UnityEngine::Rendering::BitArray32 a1, ::UnityEngine::Rendering::BitArray32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BITARRAY32_OP_BITWISEOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::BitArray32 (*)(::UnityEngine::Rendering::BitArray32, ::UnityEngine::Rendering::BitArray32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BITARRAY32_OP_BITWISEOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_BitwiseAnd = ::UnityEngine::Rendering::BitArray32 (*)(::UnityEngine::Rendering::BitArray32, ::UnityEngine::Rendering::BitArray32, const ::MethodInfo*);
    struct Hook_op_BitwiseAnd { static constexpr ::std::uintptr_t rva = 0x21450280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_BitwiseAnd"; using Fn = Fn_op_BitwiseAnd; };
    static ::UnityEngine::Rendering::BitArray32 op_BitwiseAnd(::UnityEngine::Rendering::BitArray32 a1, ::UnityEngine::Rendering::BitArray32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BITARRAY32_OP_BITWISEAND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::BitArray32 (*)(::UnityEngine::Rendering::BitArray32, ::UnityEngine::Rendering::BitArray32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BITARRAY32_OP_BITWISEAND_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::UnityEngine::Rendering::BitArray32, ::UnityEngine::Rendering::BitArray32, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x214503C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::UnityEngine::Rendering::BitArray32 a1, ::UnityEngine::Rendering::BitArray32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BITARRAY32_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rendering::BitArray32, ::UnityEngine::Rendering::BitArray32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BITARRAY32_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::UnityEngine::Rendering::BitArray32, ::UnityEngine::Rendering::BitArray32, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x214503D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::UnityEngine::Rendering::BitArray32 a1, ::UnityEngine::Rendering::BitArray32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BITARRAY32_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rendering::BitArray32, ::UnityEngine::Rendering::BitArray32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BITARRAY32_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F03B20u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BITARRAY32_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BITARRAY32_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F03B80u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BITARRAY32_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BITARRAY32_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BitArray32) == 0x4, "BitArray32 size mismatch");
static_assert(offsetof(BitArray32, data) == 0x0, "BitArray32.data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
