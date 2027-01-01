#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_UNKNOWNFIELDSET_CTOR_OFFSET UNITYSDK_OFFSET(0x1D848A70)
#define GOOGLE_PROTOBUF_UNKNOWNFIELDSET_HASFIELD_OFFSET UNITYSDK_OFFSET(0x1D848B00)
#define GOOGLE_PROTOBUF_UNKNOWNFIELDSET_WRITETO_OFFSET UNITYSDK_OFFSET(0x1D833F60)
#define GOOGLE_PROTOBUF_UNKNOWNFIELDSET_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1D8344C0)
#define GOOGLE_PROTOBUF_UNKNOWNFIELDSET_EQUALS_OFFSET UNITYSDK_OFFSET(0x1D848C40)
#define GOOGLE_PROTOBUF_UNKNOWNFIELDSET_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1D833660)
#define GOOGLE_PROTOBUF_UNKNOWNFIELDSET_GETORADDFIELD_OFFSET UNITYSDK_OFFSET(0x1D8494C0)
#define GOOGLE_PROTOBUF_UNKNOWNFIELDSET_ADDORREPLACEFIELD_OFFSET UNITYSDK_OFFSET(0x1D849670)
#define GOOGLE_PROTOBUF_UNKNOWNFIELDSET_MERGEFIELDFROM_OFFSET UNITYSDK_OFFSET(0x1D849800)
#define GOOGLE_PROTOBUF_UNKNOWNFIELDSET_MERGEFIELDFROM_OFFSET_2 UNITYSDK_OFFSET(0x1D834EF0)
#define GOOGLE_PROTOBUF_UNKNOWNFIELDSET_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1D849B20)
#define GOOGLE_PROTOBUF_UNKNOWNFIELDSET_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1D834C90)
#define GOOGLE_PROTOBUF_UNKNOWNFIELDSET_MERGEFIELD_OFFSET UNITYSDK_OFFSET(0x1D849FD0)
#define GOOGLE_PROTOBUF_UNKNOWNFIELDSET_CLONE_OFFSET UNITYSDK_OFFSET(0x1D832D70)

namespace Google::Protobuf {
namespace offsets {
struct UnknownFieldSet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5431u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lastField = 0x10u;
    static constexpr ::std::size_t kField_fields = 0x18u;
    static constexpr ::std::size_t kField_lastFieldNumber = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D848A70u;
    static constexpr ::std::uintptr_t kRva_HasField = 0x1D848B00u;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1D833F60u;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1D8344C0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1D848C40u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1D833660u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_GetOrAddField = 0x1D8494C0u;
    static constexpr ::std::uintptr_t kRva_AddOrReplaceField = 0x1D849670u;
    static constexpr ::std::uintptr_t kRva_MergeFieldFrom = 0x1D849800u;
    static constexpr ::std::uintptr_t kRva_MergeFieldFrom_2 = 0x1D834EF0u;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1D849B20u;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1D834C90u;
    static constexpr ::std::uintptr_t kRva_MergeField = 0x1D849FD0u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1D832D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnknownFieldSet_TypeDefinitionIndex = 5431u;
#pragma pack(push, 1)
class UnknownFieldSet : public ::Il2CppObject {
public:
    ::Google::Protobuf::UnknownField* lastField; // 0x10
    ::Il2CppObject* fields; // 0x18
    ::System::Int32 lastFieldNumber; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D848A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_UNKNOWNFIELDSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_UNKNOWNFIELDSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasField = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HasField { static constexpr ::std::uintptr_t rva = 0x1D848B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasField"; using Fn = Fn_HasField; };
    ::System::Boolean HasField(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_UNKNOWNFIELDSET_HASFIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_UNKNOWNFIELDSET_HASFIELD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1D833F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_UNKNOWNFIELDSET_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_UNKNOWNFIELDSET_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1D8344C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_UNKNOWNFIELDSET_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_UNKNOWNFIELDSET_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1D848C40u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_UNKNOWNFIELDSET_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_UNKNOWNFIELDSET_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1D833660u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_UNKNOWNFIELDSET_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_UNKNOWNFIELDSET_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_GetOrAddField = ::Google::Protobuf::UnknownField* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetOrAddField { static constexpr ::std::uintptr_t rva = 0x1D8494C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOrAddField"; using Fn = Fn_GetOrAddField; };
    ::Google::Protobuf::UnknownField* GetOrAddField(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_UNKNOWNFIELDSET_GETORADDFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::UnknownField* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_UNKNOWNFIELDSET_GETORADDFIELD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddOrReplaceField = ::Google::Protobuf::UnknownFieldSet* (*)(void*, ::System::Int32, ::Google::Protobuf::UnknownField*, const ::MethodInfo*);
    struct Hook_AddOrReplaceField { static constexpr ::std::uintptr_t rva = 0x1D849670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOrReplaceField"; using Fn = Fn_AddOrReplaceField; };
    ::Google::Protobuf::UnknownFieldSet* AddOrReplaceField(::System::Int32 a1, ::Google::Protobuf::UnknownField* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_UNKNOWNFIELDSET_ADDORREPLACEFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::UnknownFieldSet* (*)(void*, ::System::Int32, ::Google::Protobuf::UnknownField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_UNKNOWNFIELDSET_ADDORREPLACEFIELD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MergeFieldFrom = ::System::Boolean (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFieldFrom { static constexpr ::std::uintptr_t rva = 0x1D849800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MergeFieldFrom"; using Fn = Fn_MergeFieldFrom; };
    ::System::Boolean MergeFieldFrom(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_UNKNOWNFIELDSET_MERGEFIELDFROM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_UNKNOWNFIELDSET_MERGEFIELDFROM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MergeFieldFrom_2 = ::Google::Protobuf::UnknownFieldSet* (*)(::Google::Protobuf::UnknownFieldSet*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFieldFrom_2 { static constexpr ::std::uintptr_t rva = 0x1D834EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MergeFieldFrom"; using Fn = Fn_MergeFieldFrom_2; };
    static ::Google::Protobuf::UnknownFieldSet* MergeFieldFrom_2(::Google::Protobuf::UnknownFieldSet* a1, ::Google::Protobuf::CodedInputStream* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_UNKNOWNFIELDSET_MERGEFIELDFROM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::UnknownFieldSet* (*)(::Google::Protobuf::UnknownFieldSet*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_UNKNOWNFIELDSET_MERGEFIELDFROM_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MergeFrom = ::Google::Protobuf::UnknownFieldSet* (*)(void*, ::Google::Protobuf::UnknownFieldSet*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1D849B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::Google::Protobuf::UnknownFieldSet* MergeFrom(::Google::Protobuf::UnknownFieldSet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_UNKNOWNFIELDSET_MERGEFROM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::UnknownFieldSet* (*)(void*, ::Google::Protobuf::UnknownFieldSet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_UNKNOWNFIELDSET_MERGEFROM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MergeFrom_2 = ::Google::Protobuf::UnknownFieldSet* (*)(::Google::Protobuf::UnknownFieldSet*, ::Google::Protobuf::UnknownFieldSet*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1D834C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    static ::Google::Protobuf::UnknownFieldSet* MergeFrom_2(::Google::Protobuf::UnknownFieldSet* a1, ::Google::Protobuf::UnknownFieldSet* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_UNKNOWNFIELDSET_MERGEFROM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::UnknownFieldSet* (*)(::Google::Protobuf::UnknownFieldSet*, ::Google::Protobuf::UnknownFieldSet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_UNKNOWNFIELDSET_MERGEFROM_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MergeField = ::Google::Protobuf::UnknownFieldSet* (*)(void*, ::System::Int32, ::Google::Protobuf::UnknownField*, const ::MethodInfo*);
    struct Hook_MergeField { static constexpr ::std::uintptr_t rva = 0x1D849FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MergeField"; using Fn = Fn_MergeField; };
    ::Google::Protobuf::UnknownFieldSet* MergeField(::System::Int32 a1, ::Google::Protobuf::UnknownField* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_UNKNOWNFIELDSET_MERGEFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::UnknownFieldSet* (*)(void*, ::System::Int32, ::Google::Protobuf::UnknownField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_UNKNOWNFIELDSET_MERGEFIELD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clone = ::Google::Protobuf::UnknownFieldSet* (*)(::Google::Protobuf::UnknownFieldSet*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1D832D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    static ::Google::Protobuf::UnknownFieldSet* Clone(::Google::Protobuf::UnknownFieldSet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_UNKNOWNFIELDSET_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::UnknownFieldSet* (*)(::Google::Protobuf::UnknownFieldSet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_UNKNOWNFIELDSET_CLONE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnknownFieldSet) == 0x28, "UnknownFieldSet size mismatch");
static_assert(offsetof(UnknownFieldSet, lastField) == 0x10, "UnknownFieldSet.lastField offset mismatch");
static_assert(offsetof(UnknownFieldSet, fields) == 0x18, "UnknownFieldSet.fields offset mismatch");
static_assert(offsetof(UnknownFieldSet, lastFieldNumber) == 0x20, "UnknownFieldSet.lastFieldNumber offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf
