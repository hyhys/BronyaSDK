#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDLMAPACKNH_CTOR_OFFSET UNITYSDK_OFFSET(0x2071E780)
#define HDLMAPACKNH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2071E790)
#define HDLMAPACKNH_CCTOR_OFFSET UNITYSDK_OFFSET(0x2071EE90)
#define HDLMAPACKNH_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2071E710)
#define HDLMAPACKNH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2071E770)
#define HDLMAPACKNH_CLONE_OFFSET UNITYSDK_OFFSET(0x2071E7C0)
#define HDLMAPACKNH_GDLJPPOCGCJ_OFFSET UNITYSDK_OFFSET(0x2071E830)
#define HDLMAPACKNH_CFGFHOOPCID_OFFSET UNITYSDK_OFFSET(0x2071E840)
#define HDLMAPACKNH_JFNOFCOJAIO_OFFSET UNITYSDK_OFFSET(0x2071E850)
#define HDLMAPACKNH_EIDPADKFHOA_OFFSET UNITYSDK_OFFSET(0x2071E860)
#define HDLMAPACKNH_EQUALS_OFFSET UNITYSDK_OFFSET(0x2071E870)
#define HDLMAPACKNH_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2071E980)
#define HDLMAPACKNH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2071EA50)
#define HDLMAPACKNH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2071EA80)
#define HDLMAPACKNH_WRITETO_OFFSET UNITYSDK_OFFSET(0x2071EAE0)
#define HDLMAPACKNH_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2071EBC0)
#define HDLMAPACKNH_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2071ECD0)
#define HDLMAPACKNH_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2071ED10)

namespace offsets {
struct HDLMAPACKNH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28497u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_BJDPMGOJABL = 0x18u;
    static constexpr ::std::size_t kField_MAHGKMNGHAM = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x112C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2071E780u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2071E790u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2071EE90u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2071E710u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2071E770u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2071E7C0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_GDLJPPOCGCJ = 0x2071E830u;
    static constexpr ::std::uintptr_t kRva_CFGFHOOPCID = 0x2071E840u;
    static constexpr ::std::uintptr_t kRva_JFNOFCOJAIO = 0x2071E850u;
    static constexpr ::std::uintptr_t kRva_EIDPADKFHOA = 0x2071E860u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2071E870u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2071E980u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2071EA50u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2071EA80u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2071EAE0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2071EBC0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2071ECD0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2071ED10u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDLMAPACKNH_TypeDefinitionIndex = 28497u;
#pragma pack(push, 1)
class HDLMAPACKNH : public ::Il2CppObject {
public:
    using u_u_c = ::HDLMAPACKNH__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 BJDPMGOJABL; // 0x18
    ::System::UInt32 MAHGKMNGHAM; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HDLMAPACKNH_TypeDefinitionIndex, 0x112C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2071E780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLMAPACKNH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLMAPACKNH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HDLMAPACKNH*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2071E790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HDLMAPACKNH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLMAPACKNH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HDLMAPACKNH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLMAPACKNH_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2071EE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLMAPACKNH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLMAPACKNH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2071E710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLMAPACKNH_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLMAPACKNH_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2071E770u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLMAPACKNH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLMAPACKNH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HDLMAPACKNH* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2071E7C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HDLMAPACKNH* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLMAPACKNH_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HDLMAPACKNH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLMAPACKNH_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HDLMAPACKNH* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HDLMAPACKNH*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GDLJPPOCGCJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GDLJPPOCGCJ { static constexpr ::std::uintptr_t rva = 0x2071E830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDLJPPOCGCJ"; using Fn = Fn_GDLJPPOCGCJ; };
    ::System::UInt32 GDLJPPOCGCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLMAPACKNH_GDLJPPOCGCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLMAPACKNH_GDLJPPOCGCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CFGFHOOPCID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CFGFHOOPCID { static constexpr ::std::uintptr_t rva = 0x2071E840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFGFHOOPCID"; using Fn = Fn_CFGFHOOPCID; };
    ::System::Void CFGFHOOPCID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLMAPACKNH_CFGFHOOPCID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLMAPACKNH_CFGFHOOPCID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFNOFCOJAIO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JFNOFCOJAIO { static constexpr ::std::uintptr_t rva = 0x2071E850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFNOFCOJAIO"; using Fn = Fn_JFNOFCOJAIO; };
    ::System::UInt32 JFNOFCOJAIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLMAPACKNH_JFNOFCOJAIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLMAPACKNH_JFNOFCOJAIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EIDPADKFHOA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EIDPADKFHOA { static constexpr ::std::uintptr_t rva = 0x2071E860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIDPADKFHOA"; using Fn = Fn_EIDPADKFHOA; };
    ::System::Void EIDPADKFHOA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLMAPACKNH_EIDPADKFHOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLMAPACKNH_EIDPADKFHOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2071E870u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLMAPACKNH_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLMAPACKNH_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HDLMAPACKNH*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2071E980u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HDLMAPACKNH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLMAPACKNH_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HDLMAPACKNH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLMAPACKNH_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HDLMAPACKNH* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2071EA50u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLMAPACKNH_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLMAPACKNH_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2071EA80u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLMAPACKNH_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLMAPACKNH_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2071EAE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLMAPACKNH_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLMAPACKNH_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2071EBC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLMAPACKNH_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLMAPACKNH_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HDLMAPACKNH*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2071ECD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HDLMAPACKNH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLMAPACKNH_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HDLMAPACKNH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLMAPACKNH_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HDLMAPACKNH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2071ED10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLMAPACKNH_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLMAPACKNH_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDLMAPACKNH) == 0x20, "HDLMAPACKNH size mismatch");
static_assert(offsetof(HDLMAPACKNH, DHHIJOGAOFI) == 0x10, "HDLMAPACKNH.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(HDLMAPACKNH, BJDPMGOJABL) == 0x18, "HDLMAPACKNH.BJDPMGOJABL offset mismatch");
static_assert(offsetof(HDLMAPACKNH, MAHGKMNGHAM) == 0x1C, "HDLMAPACKNH.MAHGKMNGHAM offset mismatch");
UNITYSDK_DIAG_POP
