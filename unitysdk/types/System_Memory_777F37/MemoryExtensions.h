#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_MEMORYEXTENSIONS_CCTOR_OFFSET UNITYSDK_OFFSET(0x20FF0AC0)
#define SYSTEM_MEMORYEXTENSIONS_EQUALS_OFFSET UNITYSDK_OFFSET(0x20FEFFA0)
#define SYSTEM_MEMORYEXTENSIONS_EQUALSORDINALIGNORECASE_OFFSET UNITYSDK_OFFSET(0x20FF01B0)
#define SYSTEM_MEMORYEXTENSIONS_COMPARETO_OFFSET UNITYSDK_OFFSET(0x20FF03F0)
#define SYSTEM_MEMORYEXTENSIONS_COMPARETOORDINALIGNORECASE_OFFSET UNITYSDK_OFFSET(0x20FF0250)
#define SYSTEM_MEMORYEXTENSIONS_ENDSWITH_OFFSET_2 UNITYSDK_OFFSET(0x20FF0560)
#define SYSTEM_MEMORYEXTENSIONS_ASSPAN_OFFSET_6 UNITYSDK_OFFSET(0x20FF07A0)
#define SYSTEM_MEMORYEXTENSIONS_ASSPAN_OFFSET_7 UNITYSDK_OFFSET(0x20FF0800)
#define SYSTEM_MEMORYEXTENSIONS_ASMEMORY_OFFSET_4 UNITYSDK_OFFSET(0x20FF0930)
#define SYSTEM_MEMORYEXTENSIONS_ASMEMORY_OFFSET_5 UNITYSDK_OFFSET(0x20FF0950)
#define SYSTEM_MEMORYEXTENSIONS_ASMEMORY_OFFSET_6 UNITYSDK_OFFSET(0x20FF09F0)
#define SYSTEM_MEMORYEXTENSIONS_MEASURESTRINGADJUSTMENT_OFFSET UNITYSDK_OFFSET(0x20FF0AA0)

namespace System {
namespace offsets {
struct MemoryExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4985u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_StringAdjustment = 0x110u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20FF0AC0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20FEFFA0u;
    static constexpr ::std::uintptr_t kRva_EqualsOrdinalIgnoreCase = 0x20FF01B0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x20FF03F0u;
    static constexpr ::std::uintptr_t kRva_CompareToOrdinalIgnoreCase = 0x20FF0250u;
    static constexpr ::std::uintptr_t kRva_EndsWith_2 = 0x20FF0560u;
    static constexpr ::std::uintptr_t kRva_AsSpan_6 = 0x20FF07A0u;
    static constexpr ::std::uintptr_t kRva_AsSpan_7 = 0x20FF0800u;
    static constexpr ::std::uintptr_t kRva_AsMemory_4 = 0x20FF0930u;
    static constexpr ::std::uintptr_t kRva_AsMemory_5 = 0x20FF0950u;
    static constexpr ::std::uintptr_t kRva_AsMemory_6 = 0x20FF09F0u;
    static constexpr ::std::uintptr_t kRva_MeasureStringAdjustment = 0x20FF0AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MemoryExtensions_TypeDefinitionIndex = 4985u;
#pragma pack(push, 1)
class MemoryExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::IntPtr* StaticGet_StringAdjustment() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(MemoryExtensions_TypeDefinitionIndex, 0x110u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20FF0AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MEMORYEXTENSIONS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MEMORYEXTENSIONS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, ::System::StringComparison, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20FEFFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    static ::System::Boolean Equals(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::StringComparison a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MEMORYEXTENSIONS_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, ::System::StringComparison, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MEMORYEXTENSIONS_EQUALS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EqualsOrdinalIgnoreCase = ::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EqualsOrdinalIgnoreCase { static constexpr ::std::uintptr_t rva = 0x20FF01B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EqualsOrdinalIgnoreCase"; using Fn = Fn_EqualsOrdinalIgnoreCase; };
    static ::System::Boolean EqualsOrdinalIgnoreCase(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MEMORYEXTENSIONS_EQUALSORDINALIGNORECASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MEMORYEXTENSIONS_EQUALSORDINALIGNORECASE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(::Il2CppObject*, ::Il2CppObject*, ::System::StringComparison, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x20FF03F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    static ::System::Int32 CompareTo(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::StringComparison a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MEMORYEXTENSIONS_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, ::Il2CppObject*, ::System::StringComparison, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MEMORYEXTENSIONS_COMPARETO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CompareToOrdinalIgnoreCase = ::System::Int32 (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CompareToOrdinalIgnoreCase { static constexpr ::std::uintptr_t rva = 0x20FF0250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareToOrdinalIgnoreCase"; using Fn = Fn_CompareToOrdinalIgnoreCase; };
    static ::System::Int32 CompareToOrdinalIgnoreCase(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MEMORYEXTENSIONS_COMPARETOORDINALIGNORECASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MEMORYEXTENSIONS_COMPARETOORDINALIGNORECASE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EndsWith_2 = ::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, ::System::StringComparison, const ::MethodInfo*);
    struct Hook_EndsWith_2 { static constexpr ::std::uintptr_t rva = 0x20FF0560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndsWith"; using Fn = Fn_EndsWith_2; };
    static ::System::Boolean EndsWith_2(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::StringComparison a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MEMORYEXTENSIONS_ENDSWITH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, ::System::StringComparison, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MEMORYEXTENSIONS_ENDSWITH_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AsSpan_6 = ::Il2CppObject* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AsSpan_6 { static constexpr ::std::uintptr_t rva = 0x20FF07A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsSpan"; using Fn = Fn_AsSpan_6; };
    static ::Il2CppObject* AsSpan_6(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MEMORYEXTENSIONS_ASSPAN_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MEMORYEXTENSIONS_ASSPAN_OFFSET_6);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AsSpan_7 = ::Il2CppObject* (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_AsSpan_7 { static constexpr ::std::uintptr_t rva = 0x20FF0800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsSpan"; using Fn = Fn_AsSpan_7; };
    static ::Il2CppObject* AsSpan_7(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MEMORYEXTENSIONS_ASSPAN_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MEMORYEXTENSIONS_ASSPAN_OFFSET_7);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AsMemory_4 = ::Il2CppObject* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AsMemory_4 { static constexpr ::std::uintptr_t rva = 0x20FF0930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsMemory"; using Fn = Fn_AsMemory_4; };
    static ::Il2CppObject* AsMemory_4(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MEMORYEXTENSIONS_ASMEMORY_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MEMORYEXTENSIONS_ASMEMORY_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AsMemory_5 = ::Il2CppObject* (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AsMemory_5 { static constexpr ::std::uintptr_t rva = 0x20FF0950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsMemory"; using Fn = Fn_AsMemory_5; };
    static ::Il2CppObject* AsMemory_5(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MEMORYEXTENSIONS_ASMEMORY_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MEMORYEXTENSIONS_ASMEMORY_OFFSET_5);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AsMemory_6 = ::Il2CppObject* (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_AsMemory_6 { static constexpr ::std::uintptr_t rva = 0x20FF09F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsMemory"; using Fn = Fn_AsMemory_6; };
    static ::Il2CppObject* AsMemory_6(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MEMORYEXTENSIONS_ASMEMORY_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MEMORYEXTENSIONS_ASMEMORY_OFFSET_6);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MeasureStringAdjustment = ::System::IntPtr (*)(const ::MethodInfo*);
    struct Hook_MeasureStringAdjustment { static constexpr ::std::uintptr_t rva = 0x20FF0AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MeasureStringAdjustment"; using Fn = Fn_MeasureStringAdjustment; };
    static ::System::IntPtr MeasureStringAdjustment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MEMORYEXTENSIONS_MEASURESTRINGADJUSTMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MEMORYEXTENSIONS_MEASURESTRINGADJUSTMENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MemoryExtensions) == 0x10, "MemoryExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
