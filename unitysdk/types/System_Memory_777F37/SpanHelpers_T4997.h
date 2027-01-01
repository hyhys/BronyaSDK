#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Memory_777F37/NUInt.h"

#define SYSTEM_SPANHELPERS_T4997_INDEXOF_OFFSET UNITYSDK_OFFSET(0x20FF2020)
#define SYSTEM_SPANHELPERS_T4997_INDEXOF_OFFSET_2 UNITYSDK_OFFSET(0x20FF20C0)
#define SYSTEM_SPANHELPERS_T4997_SEQUENCEEQUAL_OFFSET UNITYSDK_OFFSET(0x20FF21B0)
#define SYSTEM_SPANHELPERS_T4997_LOCATEFIRSTFOUNDBYTE_OFFSET UNITYSDK_OFFSET(0x20FF22D0)
#define SYSTEM_SPANHELPERS_T4997_SEQUENCECOMPARETO_OFFSET UNITYSDK_OFFSET(0x20FF2410)
#define SYSTEM_SPANHELPERS_T4997_LOCATEFIRSTFOUNDBYTE_OFFSET_2 UNITYSDK_OFFSET(0x20FF2520)
#define SYSTEM_SPANHELPERS_T4997_GETVECTOR_OFFSET UNITYSDK_OFFSET(0x20FF2540)
#define SYSTEM_SPANHELPERS_T4997_SEQUENCECOMPARETO_OFFSET_2 UNITYSDK_OFFSET(0x20FF25D0)
#define SYSTEM_SPANHELPERS_T4997_INDEXOF_OFFSET_3 UNITYSDK_OFFSET(0x20FF26E0)
#define SYSTEM_SPANHELPERS_T4997_LOCATEFIRSTFOUNDCHAR_OFFSET UNITYSDK_OFFSET(0x20FF2770)
#define SYSTEM_SPANHELPERS_T4997_LOCATEFIRSTFOUNDCHAR_OFFSET_2 UNITYSDK_OFFSET(0x20FF28B0)
#define SYSTEM_SPANHELPERS_T4997_ISREFERENCEORCONTAINSREFERENCESCORE_OFFSET UNITYSDK_OFFSET(0x20FF28D0)
#define SYSTEM_SPANHELPERS_T4997_CLEARLESSTHANPOINTERSIZED_OFFSET UNITYSDK_OFFSET(0x20FF3180)
#define SYSTEM_SPANHELPERS_T4997_CLEARLESSTHANPOINTERSIZED_OFFSET_2 UNITYSDK_OFFSET(0x20FF3210)
#define SYSTEM_SPANHELPERS_T4997_CLEARPOINTERSIZEDWITHOUTREFERENCES_OFFSET UNITYSDK_OFFSET(0x20FF32A0)
#define SYSTEM_SPANHELPERS_T4997_CLEARPOINTERSIZEDWITHREFERENCES_OFFSET UNITYSDK_OFFSET(0x20FF3470)
#define SYSTEM_SPANHELPERS_T4997_LESSTHANEQUAL_OFFSET UNITYSDK_OFFSET(0x20FF3590)

namespace System {
namespace offsets {
struct SpanHelpers_T4997_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4997u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IndexOf = 0x20FF2020u;
    static constexpr ::std::uintptr_t kRva_IndexOf_2 = 0x20FF20C0u;
    static constexpr ::std::uintptr_t kRva_SequenceEqual = 0x20FF21B0u;
    static constexpr ::std::uintptr_t kRva_LocateFirstFoundByte = 0x20FF22D0u;
    static constexpr ::std::uintptr_t kRva_SequenceCompareTo = 0x20FF2410u;
    static constexpr ::std::uintptr_t kRva_LocateFirstFoundByte_2 = 0x20FF2520u;
    static constexpr ::std::uintptr_t kRva_GetVector = 0x20FF2540u;
    static constexpr ::std::uintptr_t kRva_SequenceCompareTo_2 = 0x20FF25D0u;
    static constexpr ::std::uintptr_t kRva_IndexOf_3 = 0x20FF26E0u;
    static constexpr ::std::uintptr_t kRva_LocateFirstFoundChar = 0x20FF2770u;
    static constexpr ::std::uintptr_t kRva_LocateFirstFoundChar_2 = 0x20FF28B0u;
    static constexpr ::std::uintptr_t kRva_IsReferenceOrContainsReferencesCore = 0x20FF28D0u;
    static constexpr ::std::uintptr_t kRva_ClearLessThanPointerSized = 0x20FF3180u;
    static constexpr ::std::uintptr_t kRva_ClearLessThanPointerSized_2 = 0x20FF3210u;
    static constexpr ::std::uintptr_t kRva_ClearPointerSizedWithoutReferences = 0x20FF32A0u;
    static constexpr ::std::uintptr_t kRva_ClearPointerSizedWithReferences = 0x20FF3470u;
    static constexpr ::std::uintptr_t kRva_LessThanEqual = 0x20FF3590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpanHelpers_T4997_TypeDefinitionIndex = 4997u;
#pragma pack(push, 1)
class SpanHelpers_T4997 : public ::Il2CppObject {
public:
    using Reg64 = ::System::SpanHelpers__Reg64;
    using Reg32 = ::System::SpanHelpers__Reg32;
    using Reg16 = ::System::SpanHelpers__Reg16;
    using PerTypeValues_1 = ::System::SpanHelpers__PerTypeValues_1_T5001;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IndexOf = ::System::Int32 (*)(::System::Byte*, ::System::Int32, ::System::Byte*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IndexOf { static constexpr ::std::uintptr_t rva = 0x20FF2020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOf"; using Fn = Fn_IndexOf; };
    static ::System::Int32 IndexOf(::System::Byte* a1, ::System::Int32 a2, ::System::Byte* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SPANHELPERS_T4997_INDEXOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Byte*, ::System::Int32, ::System::Byte*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SPANHELPERS_T4997_INDEXOF_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IndexOf_2 = ::System::Int32 (*)(::System::Byte*, ::System::Byte, ::System::Int32, const ::MethodInfo*);
    struct Hook_IndexOf_2 { static constexpr ::std::uintptr_t rva = 0x20FF20C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOf"; using Fn = Fn_IndexOf_2; };
    static ::System::Int32 IndexOf_2(::System::Byte* a1, ::System::Byte a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SPANHELPERS_T4997_INDEXOF_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Byte*, ::System::Byte, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SPANHELPERS_T4997_INDEXOF_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SequenceEqual = ::System::Boolean (*)(::System::Byte*, ::System::Byte*, ::System::NUInt, const ::MethodInfo*);
    struct Hook_SequenceEqual { static constexpr ::std::uintptr_t rva = 0x20FF21B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SequenceEqual"; using Fn = Fn_SequenceEqual; };
    static ::System::Boolean SequenceEqual(::System::Byte* a1, ::System::Byte* a2, ::System::NUInt a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SPANHELPERS_T4997_SEQUENCEEQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Byte*, ::System::Byte*, ::System::NUInt, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SPANHELPERS_T4997_SEQUENCEEQUAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LocateFirstFoundByte = ::System::Int32 (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LocateFirstFoundByte { static constexpr ::std::uintptr_t rva = 0x20FF22D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LocateFirstFoundByte"; using Fn = Fn_LocateFirstFoundByte; };
    static ::System::Int32 LocateFirstFoundByte(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SPANHELPERS_T4997_LOCATEFIRSTFOUNDBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SPANHELPERS_T4997_LOCATEFIRSTFOUNDBYTE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SequenceCompareTo = ::System::Int32 (*)(::System::Byte*, ::System::Int32, ::System::Byte*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SequenceCompareTo { static constexpr ::std::uintptr_t rva = 0x20FF2410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SequenceCompareTo"; using Fn = Fn_SequenceCompareTo; };
    static ::System::Int32 SequenceCompareTo(::System::Byte* a1, ::System::Int32 a2, ::System::Byte* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SPANHELPERS_T4997_SEQUENCECOMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Byte*, ::System::Int32, ::System::Byte*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SPANHELPERS_T4997_SEQUENCECOMPARETO_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LocateFirstFoundByte_2 = ::System::Int32 (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_LocateFirstFoundByte_2 { static constexpr ::std::uintptr_t rva = 0x20FF2520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LocateFirstFoundByte"; using Fn = Fn_LocateFirstFoundByte_2; };
    static ::System::Int32 LocateFirstFoundByte_2(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SPANHELPERS_T4997_LOCATEFIRSTFOUNDBYTE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SPANHELPERS_T4997_LOCATEFIRSTFOUNDBYTE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetVector = ::Il2CppObject* (*)(::System::Byte, const ::MethodInfo*);
    struct Hook_GetVector { static constexpr ::std::uintptr_t rva = 0x20FF2540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVector"; using Fn = Fn_GetVector; };
    static ::Il2CppObject* GetVector(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SPANHELPERS_T4997_GETVECTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SPANHELPERS_T4997_GETVECTOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SequenceCompareTo_2 = ::System::Int32 (*)(::System::Char*, ::System::Int32, ::System::Char*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SequenceCompareTo_2 { static constexpr ::std::uintptr_t rva = 0x20FF25D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SequenceCompareTo"; using Fn = Fn_SequenceCompareTo_2; };
    static ::System::Int32 SequenceCompareTo_2(::System::Char* a1, ::System::Int32 a2, ::System::Char* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SPANHELPERS_T4997_SEQUENCECOMPARETO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Char*, ::System::Int32, ::System::Char*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SPANHELPERS_T4997_SEQUENCECOMPARETO_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IndexOf_3 = ::System::Int32 (*)(::System::Char*, ::System::Char, ::System::Int32, const ::MethodInfo*);
    struct Hook_IndexOf_3 { static constexpr ::std::uintptr_t rva = 0x20FF26E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOf"; using Fn = Fn_IndexOf_3; };
    static ::System::Int32 IndexOf_3(::System::Char* a1, ::System::Char a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SPANHELPERS_T4997_INDEXOF_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Char*, ::System::Char, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SPANHELPERS_T4997_INDEXOF_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LocateFirstFoundChar = ::System::Int32 (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LocateFirstFoundChar { static constexpr ::std::uintptr_t rva = 0x20FF2770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LocateFirstFoundChar"; using Fn = Fn_LocateFirstFoundChar; };
    static ::System::Int32 LocateFirstFoundChar(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SPANHELPERS_T4997_LOCATEFIRSTFOUNDCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SPANHELPERS_T4997_LOCATEFIRSTFOUNDCHAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LocateFirstFoundChar_2 = ::System::Int32 (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_LocateFirstFoundChar_2 { static constexpr ::std::uintptr_t rva = 0x20FF28B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LocateFirstFoundChar"; using Fn = Fn_LocateFirstFoundChar_2; };
    static ::System::Int32 LocateFirstFoundChar_2(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SPANHELPERS_T4997_LOCATEFIRSTFOUNDCHAR_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SPANHELPERS_T4997_LOCATEFIRSTFOUNDCHAR_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsReferenceOrContainsReferencesCore = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsReferenceOrContainsReferencesCore { static constexpr ::std::uintptr_t rva = 0x20FF28D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsReferenceOrContainsReferencesCore"; using Fn = Fn_IsReferenceOrContainsReferencesCore; };
    static ::System::Boolean IsReferenceOrContainsReferencesCore(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SPANHELPERS_T4997_ISREFERENCEORCONTAINSREFERENCESCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SPANHELPERS_T4997_ISREFERENCEORCONTAINSREFERENCESCORE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClearLessThanPointerSized = ::System::Void (*)(::System::Byte*, ::System::UIntPtr, const ::MethodInfo*);
    struct Hook_ClearLessThanPointerSized { static constexpr ::std::uintptr_t rva = 0x20FF3180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearLessThanPointerSized"; using Fn = Fn_ClearLessThanPointerSized; };
    static ::System::Void ClearLessThanPointerSized(::System::Byte* a1, ::System::UIntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SPANHELPERS_T4997_CLEARLESSTHANPOINTERSIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte*, ::System::UIntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SPANHELPERS_T4997_CLEARLESSTHANPOINTERSIZED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ClearLessThanPointerSized_2 = ::System::Void (*)(::System::Byte*, ::System::UIntPtr, const ::MethodInfo*);
    struct Hook_ClearLessThanPointerSized_2 { static constexpr ::std::uintptr_t rva = 0x20FF3210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearLessThanPointerSized"; using Fn = Fn_ClearLessThanPointerSized_2; };
    static ::System::Void ClearLessThanPointerSized_2(::System::Byte* a1, ::System::UIntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SPANHELPERS_T4997_CLEARLESSTHANPOINTERSIZED_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte*, ::System::UIntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SPANHELPERS_T4997_CLEARLESSTHANPOINTERSIZED_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ClearPointerSizedWithoutReferences = ::System::Void (*)(::System::Byte*, ::System::UIntPtr, const ::MethodInfo*);
    struct Hook_ClearPointerSizedWithoutReferences { static constexpr ::std::uintptr_t rva = 0x20FF32A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearPointerSizedWithoutReferences"; using Fn = Fn_ClearPointerSizedWithoutReferences; };
    static ::System::Void ClearPointerSizedWithoutReferences(::System::Byte* a1, ::System::UIntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SPANHELPERS_T4997_CLEARPOINTERSIZEDWITHOUTREFERENCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte*, ::System::UIntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SPANHELPERS_T4997_CLEARPOINTERSIZEDWITHOUTREFERENCES_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ClearPointerSizedWithReferences = ::System::Void (*)(::System::IntPtr*, ::System::UIntPtr, const ::MethodInfo*);
    struct Hook_ClearPointerSizedWithReferences { static constexpr ::std::uintptr_t rva = 0x20FF3470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearPointerSizedWithReferences"; using Fn = Fn_ClearPointerSizedWithReferences; };
    static ::System::Void ClearPointerSizedWithReferences(::System::IntPtr* a1, ::System::UIntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SPANHELPERS_T4997_CLEARPOINTERSIZEDWITHREFERENCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr*, ::System::UIntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SPANHELPERS_T4997_CLEARPOINTERSIZEDWITHREFERENCES_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LessThanEqual = ::System::Boolean (*)(::System::IntPtr, ::System::UIntPtr, const ::MethodInfo*);
    struct Hook_LessThanEqual { static constexpr ::std::uintptr_t rva = 0x20FF3590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LessThanEqual"; using Fn = Fn_LessThanEqual; };
    static ::System::Boolean LessThanEqual(::System::IntPtr a1, ::System::UIntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SPANHELPERS_T4997_LESSTHANEQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::UIntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SPANHELPERS_T4997_LESSTHANEQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpanHelpers_T4997) == 0x10, "SpanHelpers_T4997 size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
