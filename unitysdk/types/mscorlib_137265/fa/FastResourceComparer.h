#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RESOURCES_FASTRESOURCECOMPARER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2795B0)
#define SYSTEM_RESOURCES_FASTRESOURCECOMPARER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E2795C0)
#define SYSTEM_RESOURCES_FASTRESOURCECOMPARER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E278EF0)
#define SYSTEM_RESOURCES_FASTRESOURCECOMPARER_GETHASHCODE_OFFSET_2 UNITYSDK_OFFSET(0x1E279120)
#define SYSTEM_RESOURCES_FASTRESOURCECOMPARER_HASHFUNCTION_OFFSET UNITYSDK_OFFSET(0x1E279040)
#define SYSTEM_RESOURCES_FASTRESOURCECOMPARER_COMPARE_OFFSET UNITYSDK_OFFSET(0x1E279260)
#define SYSTEM_RESOURCES_FASTRESOURCECOMPARER_COMPARE_OFFSET_2 UNITYSDK_OFFSET(0x1E2792E0)
#define SYSTEM_RESOURCES_FASTRESOURCECOMPARER_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E279320)
#define SYSTEM_RESOURCES_FASTRESOURCECOMPARER_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1E279350)
#define SYSTEM_RESOURCES_FASTRESOURCECOMPARER_COMPAREORDINAL_OFFSET UNITYSDK_OFFSET(0x1E2793C0)
#define SYSTEM_RESOURCES_FASTRESOURCECOMPARER_COMPAREORDINAL_OFFSET_2 UNITYSDK_OFFSET(0x1E279450)
#define SYSTEM_RESOURCES_FASTRESOURCECOMPARER_COMPAREORDINAL_OFFSET_3 UNITYSDK_OFFSET(0x1E279540)

namespace System::Resources {
namespace offsets {
struct FastResourceComparer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 516u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Default = 0x1B5D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2795B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E2795C0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E278EF0u;
    static constexpr int kSlot_GetHashCode = 6;
    static constexpr ::std::uintptr_t kRva_GetHashCode_2 = 0x1E279120u;
    static constexpr int kSlot_GetHashCode_2 = 9;
    static constexpr ::std::uintptr_t kRva_HashFunction = 0x1E279040u;
    static constexpr ::std::uintptr_t kRva_Compare = 0x1E279260u;
    static constexpr int kSlot_Compare = 4;
    static constexpr ::std::uintptr_t kRva_Compare_2 = 0x1E2792E0u;
    static constexpr int kSlot_Compare_2 = 7;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E279320u;
    static constexpr int kSlot_Equals = 8;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1E279350u;
    static constexpr int kSlot_Equals_2 = 5;
    static constexpr ::std::uintptr_t kRva_CompareOrdinal = 0x1E2793C0u;
    static constexpr ::std::uintptr_t kRva_CompareOrdinal_2 = 0x1E279450u;
    static constexpr ::std::uintptr_t kRva_CompareOrdinal_3 = 0x1E279540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FastResourceComparer_TypeDefinitionIndex = 516u;
#pragma pack(push, 1)
class FastResourceComparer : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Resources::FastResourceComparer** StaticGet_Default() noexcept {
        return reinterpret_cast<::System::Resources::FastResourceComparer**>(::Il2CppClass::GetStaticFieldFromIndex(FastResourceComparer_TypeDefinitionIndex, 0x1B5D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2795B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_FASTRESOURCECOMPARER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_FASTRESOURCECOMPARER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E2795C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_FASTRESOURCECOMPARER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_FASTRESOURCECOMPARER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E278EF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_FASTRESOURCECOMPARER_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_FASTRESOURCECOMPARER_GETHASHCODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetHashCode_2 = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetHashCode_2 { static constexpr ::std::uintptr_t rva = 0x1E279120u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode_2; };
    ::System::Int32 GetHashCode_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_FASTRESOURCECOMPARER_GETHASHCODE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_FASTRESOURCECOMPARER_GETHASHCODE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_HashFunction = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HashFunction { static constexpr ::std::uintptr_t rva = 0x1E279040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HashFunction"; using Fn = Fn_HashFunction; };
    static ::System::Int32 HashFunction(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_FASTRESOURCECOMPARER_HASHFUNCTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_FASTRESOURCECOMPARER_HASHFUNCTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x1E279260u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_FASTRESOURCECOMPARER_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_FASTRESOURCECOMPARER_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare(::Il2CppObject* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Compare_2 = ::System::Int32 (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Compare_2 { static constexpr ::std::uintptr_t rva = 0x1E2792E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare_2; };
    ::System::Int32 Compare_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_FASTRESOURCECOMPARER_COMPARE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_FASTRESOURCECOMPARER_COMPARE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare_2(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E279320u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_FASTRESOURCECOMPARER_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_FASTRESOURCECOMPARER_EQUALS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1E279350u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_FASTRESOURCECOMPARER_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_FASTRESOURCECOMPARER_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_CompareOrdinal = ::System::Int32 (*)(::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CompareOrdinal { static constexpr ::std::uintptr_t rva = 0x1E2793C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareOrdinal"; using Fn = Fn_CompareOrdinal; };
    static ::System::Int32 CompareOrdinal(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_FASTRESOURCECOMPARER_COMPAREORDINAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_FASTRESOURCECOMPARER_COMPAREORDINAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CompareOrdinal_2 = ::System::Int32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_CompareOrdinal_2 { static constexpr ::std::uintptr_t rva = 0x1E279450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareOrdinal"; using Fn = Fn_CompareOrdinal_2; };
    static ::System::Int32 CompareOrdinal_2(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_FASTRESOURCECOMPARER_COMPAREORDINAL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_FASTRESOURCECOMPARER_COMPAREORDINAL_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CompareOrdinal_3 = ::System::Int32 (*)(::System::Byte*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_CompareOrdinal_3 { static constexpr ::std::uintptr_t rva = 0x1E279540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareOrdinal"; using Fn = Fn_CompareOrdinal_3; };
    static ::System::Int32 CompareOrdinal_3(::System::Byte* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_FASTRESOURCECOMPARER_COMPAREORDINAL_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Byte*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_FASTRESOURCECOMPARER_COMPAREORDINAL_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FastResourceComparer) == 0x10, "FastResourceComparer size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Resources
