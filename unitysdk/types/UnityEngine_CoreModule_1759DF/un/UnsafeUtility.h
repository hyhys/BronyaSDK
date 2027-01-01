#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_GETFIELDOFFSETINSTRUCT_OFFSET UNITYSDK_OFFSET(0x215743A0)
#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_GETFIELDOFFSETINCLASS_OFFSET UNITYSDK_OFFSET(0x215743B0)
#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_GETFIELDOFFSET_OFFSET UNITYSDK_OFFSET(0x215743C0)
#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_PINGCOBJECTANDGETADDRESS_OFFSET UNITYSDK_OFFSET(0x21574590)
#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_PINGCARRAYANDGETDATAADDRESS_OFFSET UNITYSDK_OFFSET(0x215745B0)
#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_PINSYSTEMARRAYANDGETADDRESS_OFFSET UNITYSDK_OFFSET(0x215745C0)
#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_PINSYSTEMOBJECTANDGETADDRESS_OFFSET UNITYSDK_OFFSET(0x215745A0)
#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_RELEASEGCOBJECT_OFFSET UNITYSDK_OFFSET(0x215745D0)
#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_MALLOC_OFFSET UNITYSDK_OFFSET(0x215745E0)
#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_FREE_OFFSET UNITYSDK_OFFSET(0x215745F0)
#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_MEMCPY_OFFSET UNITYSDK_OFFSET(0x21574600)
#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_MEMCPYSTRIDE_OFFSET UNITYSDK_OFFSET(0x21574610)
#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_MEMSET_OFFSET UNITYSDK_OFFSET(0x21574620)
#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_MEMCLEAR_OFFSET UNITYSDK_OFFSET(0x21574630)
#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_MEMCMP_OFFSET UNITYSDK_OFFSET(0x21574640)
#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_SIZEOF_OFFSET UNITYSDK_OFFSET(0x21574650)
#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_ISBLITTABLE_OFFSET_2 UNITYSDK_OFFSET(0x21574660)
#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_ISBLITTABLEVALUETYPE_OFFSET UNITYSDK_OFFSET(0x21574670)
#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_GETREASONFORTYPENONBLITTABLEIMPL_OFFSET UNITYSDK_OFFSET(0x21574710)
#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_ISARRAYBLITTABLE_OFFSET UNITYSDK_OFFSET(0x21574BE0)
#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_GETREASONFORARRAYNONBLITTABLE_OFFSET UNITYSDK_OFFSET(0x21574D10)

namespace Unity::Collections::LowLevel::Unsafe {
namespace offsets {
struct UnsafeUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4006u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetFieldOffsetInStruct = 0x215743A0u;
    static constexpr ::std::uintptr_t kRva_GetFieldOffsetInClass = 0x215743B0u;
    static constexpr ::std::uintptr_t kRva_GetFieldOffset = 0x215743C0u;
    static constexpr ::std::uintptr_t kRva_PinGCObjectAndGetAddress = 0x21574590u;
    static constexpr ::std::uintptr_t kRva_PinGCArrayAndGetDataAddress = 0x215745B0u;
    static constexpr ::std::uintptr_t kRva_PinSystemArrayAndGetAddress = 0x215745C0u;
    static constexpr ::std::uintptr_t kRva_PinSystemObjectAndGetAddress = 0x215745A0u;
    static constexpr ::std::uintptr_t kRva_ReleaseGCObject = 0x215745D0u;
    static constexpr ::std::uintptr_t kRva_Malloc = 0x215745E0u;
    static constexpr ::std::uintptr_t kRva_Free = 0x215745F0u;
    static constexpr ::std::uintptr_t kRva_MemCpy = 0x21574600u;
    static constexpr ::std::uintptr_t kRva_MemCpyStride = 0x21574610u;
    static constexpr ::std::uintptr_t kRva_MemSet = 0x21574620u;
    static constexpr ::std::uintptr_t kRva_MemClear = 0x21574630u;
    static constexpr ::std::uintptr_t kRva_MemCmp = 0x21574640u;
    static constexpr ::std::uintptr_t kRva_SizeOf = 0x21574650u;
    static constexpr ::std::uintptr_t kRva_IsBlittable_2 = 0x21574660u;
    static constexpr ::std::uintptr_t kRva_IsBlittableValueType = 0x21574670u;
    static constexpr ::std::uintptr_t kRva_GetReasonForTypeNonBlittableImpl = 0x21574710u;
    static constexpr ::std::uintptr_t kRva_IsArrayBlittable = 0x21574BE0u;
    static constexpr ::std::uintptr_t kRva_GetReasonForArrayNonBlittable = 0x21574D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnsafeUtility_TypeDefinitionIndex = 4006u;
#pragma pack(push, 1)
class UnsafeUtility : public ::Il2CppObject {
public:
    using AlignOfHelper_1 = ::Unity::Collections::LowLevel::Unsafe::UnsafeUtility__AlignOfHelper_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetFieldOffsetInStruct = ::System::Int32 (*)(::System::Reflection::FieldInfo*, const ::MethodInfo*);
    struct Hook_GetFieldOffsetInStruct { static constexpr ::std::uintptr_t rva = 0x215743A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFieldOffsetInStruct"; using Fn = Fn_GetFieldOffsetInStruct; };
    static ::System::Int32 GetFieldOffsetInStruct(::System::Reflection::FieldInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_GETFIELDOFFSETINSTRUCT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Reflection::FieldInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_GETFIELDOFFSETINSTRUCT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFieldOffsetInClass = ::System::Int32 (*)(::System::Reflection::FieldInfo*, const ::MethodInfo*);
    struct Hook_GetFieldOffsetInClass { static constexpr ::std::uintptr_t rva = 0x215743B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFieldOffsetInClass"; using Fn = Fn_GetFieldOffsetInClass; };
    static ::System::Int32 GetFieldOffsetInClass(::System::Reflection::FieldInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_GETFIELDOFFSETINCLASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Reflection::FieldInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_GETFIELDOFFSETINCLASS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFieldOffset = ::System::Int32 (*)(::System::Reflection::FieldInfo*, const ::MethodInfo*);
    struct Hook_GetFieldOffset { static constexpr ::std::uintptr_t rva = 0x215743C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFieldOffset"; using Fn = Fn_GetFieldOffset; };
    static ::System::Int32 GetFieldOffset(::System::Reflection::FieldInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_GETFIELDOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Reflection::FieldInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_GETFIELDOFFSET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PinGCObjectAndGetAddress = void* (*)(::Il2CppObject*, ::System::UInt64*, const ::MethodInfo*);
    struct Hook_PinGCObjectAndGetAddress { static constexpr ::std::uintptr_t rva = 0x21574590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PinGCObjectAndGetAddress"; using Fn = Fn_PinGCObjectAndGetAddress; };
    static void* PinGCObjectAndGetAddress(::Il2CppObject* a1, ::System::UInt64* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_PINGCOBJECTANDGETADDRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<void* (*)(::Il2CppObject*, ::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_PINGCOBJECTANDGETADDRESS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PinGCArrayAndGetDataAddress = void* (*)(::System::Array*, ::System::UInt64*, const ::MethodInfo*);
    struct Hook_PinGCArrayAndGetDataAddress { static constexpr ::std::uintptr_t rva = 0x215745B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PinGCArrayAndGetDataAddress"; using Fn = Fn_PinGCArrayAndGetDataAddress; };
    static void* PinGCArrayAndGetDataAddress(::System::Array* a1, ::System::UInt64* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_PINGCARRAYANDGETDATAADDRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<void* (*)(::System::Array*, ::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_PINGCARRAYANDGETDATAADDRESS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PinSystemArrayAndGetAddress = void* (*)(::Il2CppObject*, ::System::UInt64*, const ::MethodInfo*);
    struct Hook_PinSystemArrayAndGetAddress { static constexpr ::std::uintptr_t rva = 0x215745C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PinSystemArrayAndGetAddress"; using Fn = Fn_PinSystemArrayAndGetAddress; };
    static void* PinSystemArrayAndGetAddress(::Il2CppObject* a1, ::System::UInt64* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_PINSYSTEMARRAYANDGETADDRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<void* (*)(::Il2CppObject*, ::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_PINSYSTEMARRAYANDGETADDRESS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PinSystemObjectAndGetAddress = void* (*)(::Il2CppObject*, ::System::UInt64*, const ::MethodInfo*);
    struct Hook_PinSystemObjectAndGetAddress { static constexpr ::std::uintptr_t rva = 0x215745A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PinSystemObjectAndGetAddress"; using Fn = Fn_PinSystemObjectAndGetAddress; };
    static void* PinSystemObjectAndGetAddress(::Il2CppObject* a1, ::System::UInt64* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_PINSYSTEMOBJECTANDGETADDRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<void* (*)(::Il2CppObject*, ::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_PINSYSTEMOBJECTANDGETADDRESS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReleaseGCObject = ::System::Void (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_ReleaseGCObject { static constexpr ::std::uintptr_t rva = 0x215745D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseGCObject"; using Fn = Fn_ReleaseGCObject; };
    static ::System::Void ReleaseGCObject(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_RELEASEGCOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_RELEASEGCOBJECT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Malloc = void* (*)(::System::Int64, ::System::Int32, ::Unity::Collections::Allocator, const ::MethodInfo*);
    struct Hook_Malloc { static constexpr ::std::uintptr_t rva = 0x215745E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Malloc"; using Fn = Fn_Malloc; };
    static void* Malloc(::System::Int64 a1, ::System::Int32 a2, ::Unity::Collections::Allocator a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_MALLOC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<void* (*)(::System::Int64, ::System::Int32, ::Unity::Collections::Allocator, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_MALLOC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Free = ::System::Void (*)(void*, ::Unity::Collections::Allocator, const ::MethodInfo*);
    struct Hook_Free { static constexpr ::std::uintptr_t rva = 0x215745F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Free"; using Fn = Fn_Free; };
    static ::System::Void Free(void* a1, ::Unity::Collections::Allocator a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_FREE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Unity::Collections::Allocator, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_FREE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MemCpy = ::System::Void (*)(void*, void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_MemCpy { static constexpr ::std::uintptr_t rva = 0x21574600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MemCpy"; using Fn = Fn_MemCpy; };
    static ::System::Void MemCpy(void* a1, void* a2, ::System::Int64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_MEMCPY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_MEMCPY_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MemCpyStride = ::System::Void (*)(void*, ::System::Int32, void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MemCpyStride { static constexpr ::std::uintptr_t rva = 0x21574610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MemCpyStride"; using Fn = Fn_MemCpyStride; };
    static ::System::Void MemCpyStride(void* a1, ::System::Int32 a2, void* a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_MEMCPYSTRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_MEMCPYSTRIDE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_MemSet = ::System::Void (*)(void*, ::System::Byte, ::System::Int64, const ::MethodInfo*);
    struct Hook_MemSet { static constexpr ::std::uintptr_t rva = 0x21574620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MemSet"; using Fn = Fn_MemSet; };
    static ::System::Void MemSet(void* a1, ::System::Byte a2, ::System::Int64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_MEMSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_MEMSET_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MemClear = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_MemClear { static constexpr ::std::uintptr_t rva = 0x21574630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MemClear"; using Fn = Fn_MemClear; };
    static ::System::Void MemClear(void* a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_MEMCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_MEMCLEAR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MemCmp = ::System::Int32 (*)(void*, void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_MemCmp { static constexpr ::std::uintptr_t rva = 0x21574640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MemCmp"; using Fn = Fn_MemCmp; };
    static ::System::Int32 MemCmp(void* a1, void* a2, ::System::Int64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_MEMCMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_MEMCMP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SizeOf = ::System::Int32 (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_SizeOf { static constexpr ::std::uintptr_t rva = 0x21574650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SizeOf"; using Fn = Fn_SizeOf; };
    static ::System::Int32 SizeOf(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_SIZEOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_SIZEOF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsBlittable_2 = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsBlittable_2 { static constexpr ::std::uintptr_t rva = 0x21574660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBlittable"; using Fn = Fn_IsBlittable_2; };
    static ::System::Boolean IsBlittable_2(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_ISBLITTABLE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_ISBLITTABLE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsBlittableValueType = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsBlittableValueType { static constexpr ::std::uintptr_t rva = 0x21574670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBlittableValueType"; using Fn = Fn_IsBlittableValueType; };
    static ::System::Boolean IsBlittableValueType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_ISBLITTABLEVALUETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_ISBLITTABLEVALUETYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetReasonForTypeNonBlittableImpl = ::System::String* (*)(::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetReasonForTypeNonBlittableImpl { static constexpr ::std::uintptr_t rva = 0x21574710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReasonForTypeNonBlittableImpl"; using Fn = Fn_GetReasonForTypeNonBlittableImpl; };
    static ::System::String* GetReasonForTypeNonBlittableImpl(::System::Type* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_GETREASONFORTYPENONBLITTABLEIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_GETREASONFORTYPENONBLITTABLEIMPL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsArrayBlittable = ::System::Boolean (*)(::System::Array*, const ::MethodInfo*);
    struct Hook_IsArrayBlittable { static constexpr ::std::uintptr_t rva = 0x21574BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsArrayBlittable"; using Fn = Fn_IsArrayBlittable; };
    static ::System::Boolean IsArrayBlittable(::System::Array* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_ISARRAYBLITTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Array*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_ISARRAYBLITTABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetReasonForArrayNonBlittable = ::System::String* (*)(::System::Array*, const ::MethodInfo*);
    struct Hook_GetReasonForArrayNonBlittable { static constexpr ::std::uintptr_t rva = 0x21574D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReasonForArrayNonBlittable"; using Fn = Fn_GetReasonForArrayNonBlittable; };
    static ::System::String* GetReasonForArrayNonBlittable(::System::Array* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_GETREASONFORARRAYNONBLITTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Array*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEUTILITY_GETREASONFORARRAYNONBLITTABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnsafeUtility) == 0x10, "UnsafeUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace Unity::Collections::LowLevel::Unsafe
