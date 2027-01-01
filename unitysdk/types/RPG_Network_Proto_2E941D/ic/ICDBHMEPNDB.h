#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ICDBHMEPNDB_CTOR_OFFSET UNITYSDK_OFFSET(0x20810AA0)
#define ICDBHMEPNDB_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20810AB0)
#define ICDBHMEPNDB_CCTOR_OFFSET UNITYSDK_OFFSET(0x208111B0)
#define ICDBHMEPNDB_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20810A30)
#define ICDBHMEPNDB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20810A90)
#define ICDBHMEPNDB_CLONE_OFFSET UNITYSDK_OFFSET(0x20810AE0)
#define ICDBHMEPNDB_JMCIHLIBMEI_OFFSET UNITYSDK_OFFSET(0x20810B50)
#define ICDBHMEPNDB_INPAIIBHHAF_OFFSET UNITYSDK_OFFSET(0x20810B60)
#define ICDBHMEPNDB_AGFLGDOCMCB_OFFSET UNITYSDK_OFFSET(0x20810B70)
#define ICDBHMEPNDB_CKBDGCNDCJJ_OFFSET UNITYSDK_OFFSET(0x20810B80)
#define ICDBHMEPNDB_EQUALS_OFFSET UNITYSDK_OFFSET(0x20810B90)
#define ICDBHMEPNDB_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20810CA0)
#define ICDBHMEPNDB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20810D70)
#define ICDBHMEPNDB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20810DA0)
#define ICDBHMEPNDB_WRITETO_OFFSET UNITYSDK_OFFSET(0x20810E00)
#define ICDBHMEPNDB_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20810EE0)
#define ICDBHMEPNDB_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20810FF0)
#define ICDBHMEPNDB_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20811030)

namespace offsets {
struct ICDBHMEPNDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27989u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_DIODHMIDKPL = 0x18u;
    static constexpr ::std::size_t kField_DIGNEKHKOCK = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2B560u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20810AA0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20810AB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x208111B0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20810A30u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20810A90u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20810AE0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_JMCIHLIBMEI = 0x20810B50u;
    static constexpr ::std::uintptr_t kRva_INPAIIBHHAF = 0x20810B60u;
    static constexpr ::std::uintptr_t kRva_AGFLGDOCMCB = 0x20810B70u;
    static constexpr ::std::uintptr_t kRva_CKBDGCNDCJJ = 0x20810B80u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20810B90u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20810CA0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20810D70u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20810DA0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20810E00u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20810EE0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20810FF0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20811030u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICDBHMEPNDB_TypeDefinitionIndex = 27989u;
#pragma pack(push, 1)
class ICDBHMEPNDB : public ::Il2CppObject {
public:
    using u_u_c = ::ICDBHMEPNDB__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 DIODHMIDKPL; // 0x18
    ::System::UInt32 DIGNEKHKOCK; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ICDBHMEPNDB_TypeDefinitionIndex, 0x2B560u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20810AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDBHMEPNDB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDBHMEPNDB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::ICDBHMEPNDB*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20810AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::ICDBHMEPNDB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDBHMEPNDB_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICDBHMEPNDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDBHMEPNDB_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x208111B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDBHMEPNDB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDBHMEPNDB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20810A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDBHMEPNDB_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDBHMEPNDB_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20810A90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDBHMEPNDB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDBHMEPNDB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::ICDBHMEPNDB* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20810AE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::ICDBHMEPNDB* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDBHMEPNDB_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ICDBHMEPNDB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDBHMEPNDB_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ICDBHMEPNDB* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::ICDBHMEPNDB*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JMCIHLIBMEI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JMCIHLIBMEI { static constexpr ::std::uintptr_t rva = 0x20810B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMCIHLIBMEI"; using Fn = Fn_JMCIHLIBMEI; };
    ::System::UInt32 JMCIHLIBMEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDBHMEPNDB_JMCIHLIBMEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDBHMEPNDB_JMCIHLIBMEI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_INPAIIBHHAF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_INPAIIBHHAF { static constexpr ::std::uintptr_t rva = 0x20810B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INPAIIBHHAF"; using Fn = Fn_INPAIIBHHAF; };
    ::System::Void INPAIIBHHAF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDBHMEPNDB_INPAIIBHHAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDBHMEPNDB_INPAIIBHHAF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AGFLGDOCMCB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AGFLGDOCMCB { static constexpr ::std::uintptr_t rva = 0x20810B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGFLGDOCMCB"; using Fn = Fn_AGFLGDOCMCB; };
    ::System::UInt32 AGFLGDOCMCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDBHMEPNDB_AGFLGDOCMCB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDBHMEPNDB_AGFLGDOCMCB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CKBDGCNDCJJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CKBDGCNDCJJ { static constexpr ::std::uintptr_t rva = 0x20810B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKBDGCNDCJJ"; using Fn = Fn_CKBDGCNDCJJ; };
    ::System::Void CKBDGCNDCJJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDBHMEPNDB_CKBDGCNDCJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDBHMEPNDB_CKBDGCNDCJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20810B90u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDBHMEPNDB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDBHMEPNDB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::ICDBHMEPNDB*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20810CA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::ICDBHMEPNDB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDBHMEPNDB_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ICDBHMEPNDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDBHMEPNDB_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::ICDBHMEPNDB* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20810D70u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDBHMEPNDB_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDBHMEPNDB_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20810DA0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDBHMEPNDB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDBHMEPNDB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20810E00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDBHMEPNDB_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDBHMEPNDB_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20810EE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDBHMEPNDB_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDBHMEPNDB_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::ICDBHMEPNDB*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20810FF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::ICDBHMEPNDB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDBHMEPNDB_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICDBHMEPNDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDBHMEPNDB_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::ICDBHMEPNDB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20811030u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDBHMEPNDB_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDBHMEPNDB_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICDBHMEPNDB) == 0x20, "ICDBHMEPNDB size mismatch");
static_assert(offsetof(ICDBHMEPNDB, DHHIJOGAOFI) == 0x10, "ICDBHMEPNDB.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(ICDBHMEPNDB, DIODHMIDKPL) == 0x18, "ICDBHMEPNDB.DIODHMIDKPL offset mismatch");
static_assert(offsetof(ICDBHMEPNDB, DIGNEKHKOCK) == 0x1C, "ICDBHMEPNDB.DIGNEKHKOCK offset mismatch");
UNITYSDK_DIAG_POP
