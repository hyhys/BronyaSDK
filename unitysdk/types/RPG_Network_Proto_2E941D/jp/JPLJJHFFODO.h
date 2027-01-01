#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JPLJJHFFODO_CTOR_OFFSET UNITYSDK_OFFSET(0x209C8330)
#define JPLJJHFFODO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x209C8340)
#define JPLJJHFFODO_CCTOR_OFFSET UNITYSDK_OFFSET(0x209C8A40)
#define JPLJJHFFODO_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x209C82C0)
#define JPLJJHFFODO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x209C8320)
#define JPLJJHFFODO_CLONE_OFFSET UNITYSDK_OFFSET(0x209C8370)
#define JPLJJHFFODO_IMGJKLCIGEL_OFFSET UNITYSDK_OFFSET(0x209C83E0)
#define JPLJJHFFODO_MDGCDKHDKEB_OFFSET UNITYSDK_OFFSET(0x209C83F0)
#define JPLJJHFFODO_GEIDADIACKB_OFFSET UNITYSDK_OFFSET(0x209C8400)
#define JPLJJHFFODO_MDBKBBMLMNI_OFFSET UNITYSDK_OFFSET(0x209C8410)
#define JPLJJHFFODO_EQUALS_OFFSET UNITYSDK_OFFSET(0x209C8420)
#define JPLJJHFFODO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x209C8530)
#define JPLJJHFFODO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x209C8600)
#define JPLJJHFFODO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x209C8630)
#define JPLJJHFFODO_WRITETO_OFFSET UNITYSDK_OFFSET(0x209C8690)
#define JPLJJHFFODO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x209C8770)
#define JPLJJHFFODO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x209C8880)
#define JPLJJHFFODO_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x209C88C0)

namespace offsets {
struct JPLJJHFFODO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29426u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_BOHLIADLMJN = 0x18u;
    static constexpr ::std::size_t kField_ONPFGKIELHM = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2BE10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x209C8330u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x209C8340u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x209C8A40u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x209C82C0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x209C8320u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x209C8370u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_IMGJKLCIGEL = 0x209C83E0u;
    static constexpr ::std::uintptr_t kRva_MDGCDKHDKEB = 0x209C83F0u;
    static constexpr ::std::uintptr_t kRva_GEIDADIACKB = 0x209C8400u;
    static constexpr ::std::uintptr_t kRva_MDBKBBMLMNI = 0x209C8410u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x209C8420u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x209C8530u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x209C8600u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x209C8630u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x209C8690u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x209C8770u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x209C8880u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x209C88C0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPLJJHFFODO_TypeDefinitionIndex = 29426u;
#pragma pack(push, 1)
class JPLJJHFFODO : public ::Il2CppObject {
public:
    using u_u_c = ::JPLJJHFFODO__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 BOHLIADLMJN; // 0x18
    ::System::UInt32 ONPFGKIELHM; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JPLJJHFFODO_TypeDefinitionIndex, 0x2BE10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x209C8330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLJJHFFODO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLJJHFFODO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JPLJJHFFODO*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x209C8340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JPLJJHFFODO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLJJHFFODO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JPLJJHFFODO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLJJHFFODO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x209C8A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLJJHFFODO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLJJHFFODO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x209C82C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLJJHFFODO_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLJJHFFODO_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x209C8320u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLJJHFFODO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLJJHFFODO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JPLJJHFFODO* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x209C8370u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JPLJJHFFODO* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLJJHFFODO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JPLJJHFFODO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLJJHFFODO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JPLJJHFFODO* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JPLJJHFFODO*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IMGJKLCIGEL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IMGJKLCIGEL { static constexpr ::std::uintptr_t rva = 0x209C83E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMGJKLCIGEL"; using Fn = Fn_IMGJKLCIGEL; };
    ::System::UInt32 IMGJKLCIGEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLJJHFFODO_IMGJKLCIGEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLJJHFFODO_IMGJKLCIGEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MDGCDKHDKEB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MDGCDKHDKEB { static constexpr ::std::uintptr_t rva = 0x209C83F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDGCDKHDKEB"; using Fn = Fn_MDGCDKHDKEB; };
    ::System::Void MDGCDKHDKEB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLJJHFFODO_MDGCDKHDKEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLJJHFFODO_MDGCDKHDKEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEIDADIACKB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GEIDADIACKB { static constexpr ::std::uintptr_t rva = 0x209C8400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEIDADIACKB"; using Fn = Fn_GEIDADIACKB; };
    ::System::UInt32 GEIDADIACKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLJJHFFODO_GEIDADIACKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLJJHFFODO_GEIDADIACKB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MDBKBBMLMNI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MDBKBBMLMNI { static constexpr ::std::uintptr_t rva = 0x209C8410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDBKBBMLMNI"; using Fn = Fn_MDBKBBMLMNI; };
    ::System::Void MDBKBBMLMNI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLJJHFFODO_MDBKBBMLMNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLJJHFFODO_MDBKBBMLMNI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x209C8420u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLJJHFFODO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLJJHFFODO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JPLJJHFFODO*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x209C8530u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JPLJJHFFODO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLJJHFFODO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JPLJJHFFODO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLJJHFFODO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JPLJJHFFODO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x209C8600u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLJJHFFODO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLJJHFFODO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x209C8630u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLJJHFFODO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLJJHFFODO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x209C8690u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLJJHFFODO_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLJJHFFODO_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x209C8770u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLJJHFFODO_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLJJHFFODO_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JPLJJHFFODO*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x209C8880u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JPLJJHFFODO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLJJHFFODO_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JPLJJHFFODO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLJJHFFODO_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JPLJJHFFODO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x209C88C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLJJHFFODO_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLJJHFFODO_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPLJJHFFODO) == 0x20, "JPLJJHFFODO size mismatch");
static_assert(offsetof(JPLJJHFFODO, DHHIJOGAOFI) == 0x10, "JPLJJHFFODO.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JPLJJHFFODO, BOHLIADLMJN) == 0x18, "JPLJJHFFODO.BOHLIADLMJN offset mismatch");
static_assert(offsetof(JPLJJHFFODO, ONPFGKIELHM) == 0x1C, "JPLJJHFFODO.ONPFGKIELHM offset mismatch");
UNITYSDK_DIAG_POP
