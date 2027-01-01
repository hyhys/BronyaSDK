#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KMLOMKCMGHD_CTOR_OFFSET UNITYSDK_OFFSET(0x20AB3A10)
#define KMLOMKCMGHD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20AB3A20)
#define KMLOMKCMGHD_CCTOR_OFFSET UNITYSDK_OFFSET(0x20AB4120)
#define KMLOMKCMGHD_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20AB39A0)
#define KMLOMKCMGHD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20AB3A00)
#define KMLOMKCMGHD_CLONE_OFFSET UNITYSDK_OFFSET(0x20AB3A50)
#define KMLOMKCMGHD_OHIBCKPKBNP_OFFSET UNITYSDK_OFFSET(0x20AB3AC0)
#define KMLOMKCMGHD_OINEFBFNHGG_OFFSET UNITYSDK_OFFSET(0x20AB3AD0)
#define KMLOMKCMGHD_EAKCCEICCJD_OFFSET UNITYSDK_OFFSET(0x20AB3AE0)
#define KMLOMKCMGHD_BLKJCBBAFLH_OFFSET UNITYSDK_OFFSET(0x20AB3AF0)
#define KMLOMKCMGHD_EQUALS_OFFSET UNITYSDK_OFFSET(0x20AB3B00)
#define KMLOMKCMGHD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20AB3C10)
#define KMLOMKCMGHD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20AB3CE0)
#define KMLOMKCMGHD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20AB3D10)
#define KMLOMKCMGHD_WRITETO_OFFSET UNITYSDK_OFFSET(0x20AB3D70)
#define KMLOMKCMGHD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20AB3E50)
#define KMLOMKCMGHD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20AB3F60)
#define KMLOMKCMGHD_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20AB3FA0)

namespace offsets {
struct KMLOMKCMGHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29714u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_OLEIMCPJICA = 0x18u;
    static constexpr ::std::size_t kField_IAAJNAKLDGK = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x3090u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20AB3A10u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20AB3A20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20AB4120u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20AB39A0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20AB3A00u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20AB3A50u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_OHIBCKPKBNP = 0x20AB3AC0u;
    static constexpr ::std::uintptr_t kRva_OINEFBFNHGG = 0x20AB3AD0u;
    static constexpr ::std::uintptr_t kRva_EAKCCEICCJD = 0x20AB3AE0u;
    static constexpr ::std::uintptr_t kRva_BLKJCBBAFLH = 0x20AB3AF0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20AB3B00u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20AB3C10u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20AB3CE0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20AB3D10u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20AB3D70u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20AB3E50u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20AB3F60u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20AB3FA0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMLOMKCMGHD_TypeDefinitionIndex = 29714u;
#pragma pack(push, 1)
class KMLOMKCMGHD : public ::Il2CppObject {
public:
    using u_u_c = ::KMLOMKCMGHD__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 OLEIMCPJICA; // 0x18
    ::System::UInt32 IAAJNAKLDGK; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KMLOMKCMGHD_TypeDefinitionIndex, 0x3090u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20AB3A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMLOMKCMGHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMLOMKCMGHD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::KMLOMKCMGHD*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20AB3A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::KMLOMKCMGHD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMLOMKCMGHD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KMLOMKCMGHD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMLOMKCMGHD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20AB4120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMLOMKCMGHD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMLOMKCMGHD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20AB39A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMLOMKCMGHD_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMLOMKCMGHD_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20AB3A00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMLOMKCMGHD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMLOMKCMGHD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::KMLOMKCMGHD* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20AB3A50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::KMLOMKCMGHD* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMLOMKCMGHD_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KMLOMKCMGHD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMLOMKCMGHD_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KMLOMKCMGHD* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::KMLOMKCMGHD*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OHIBCKPKBNP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OHIBCKPKBNP { static constexpr ::std::uintptr_t rva = 0x20AB3AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHIBCKPKBNP"; using Fn = Fn_OHIBCKPKBNP; };
    ::System::UInt32 OHIBCKPKBNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMLOMKCMGHD_OHIBCKPKBNP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMLOMKCMGHD_OHIBCKPKBNP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OINEFBFNHGG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OINEFBFNHGG { static constexpr ::std::uintptr_t rva = 0x20AB3AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINEFBFNHGG"; using Fn = Fn_OINEFBFNHGG; };
    ::System::Void OINEFBFNHGG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMLOMKCMGHD_OINEFBFNHGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMLOMKCMGHD_OINEFBFNHGG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EAKCCEICCJD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EAKCCEICCJD { static constexpr ::std::uintptr_t rva = 0x20AB3AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAKCCEICCJD"; using Fn = Fn_EAKCCEICCJD; };
    ::System::UInt32 EAKCCEICCJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMLOMKCMGHD_EAKCCEICCJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMLOMKCMGHD_EAKCCEICCJD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BLKJCBBAFLH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BLKJCBBAFLH { static constexpr ::std::uintptr_t rva = 0x20AB3AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLKJCBBAFLH"; using Fn = Fn_BLKJCBBAFLH; };
    ::System::Void BLKJCBBAFLH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMLOMKCMGHD_BLKJCBBAFLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMLOMKCMGHD_BLKJCBBAFLH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20AB3B00u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMLOMKCMGHD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMLOMKCMGHD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::KMLOMKCMGHD*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20AB3C10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::KMLOMKCMGHD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMLOMKCMGHD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KMLOMKCMGHD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMLOMKCMGHD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::KMLOMKCMGHD* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20AB3CE0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMLOMKCMGHD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMLOMKCMGHD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20AB3D10u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMLOMKCMGHD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMLOMKCMGHD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20AB3D70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMLOMKCMGHD_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMLOMKCMGHD_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20AB3E50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMLOMKCMGHD_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMLOMKCMGHD_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::KMLOMKCMGHD*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20AB3F60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::KMLOMKCMGHD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMLOMKCMGHD_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KMLOMKCMGHD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMLOMKCMGHD_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::KMLOMKCMGHD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20AB3FA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMLOMKCMGHD_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMLOMKCMGHD_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMLOMKCMGHD) == 0x20, "KMLOMKCMGHD size mismatch");
static_assert(offsetof(KMLOMKCMGHD, DHHIJOGAOFI) == 0x10, "KMLOMKCMGHD.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(KMLOMKCMGHD, OLEIMCPJICA) == 0x18, "KMLOMKCMGHD.OLEIMCPJICA offset mismatch");
static_assert(offsetof(KMLOMKCMGHD, IAAJNAKLDGK) == 0x1C, "KMLOMKCMGHD.IAAJNAKLDGK offset mismatch");
UNITYSDK_DIAG_POP
