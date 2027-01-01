#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GEPAFBJBGBH_CTOR_OFFSET UNITYSDK_OFFSET(0x2061D030)
#define GEPAFBJBGBH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2061D040)
#define GEPAFBJBGBH_CCTOR_OFFSET UNITYSDK_OFFSET(0x2061D740)
#define GEPAFBJBGBH_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2061CFC0)
#define GEPAFBJBGBH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2061D020)
#define GEPAFBJBGBH_CLONE_OFFSET UNITYSDK_OFFSET(0x2061D070)
#define GEPAFBJBGBH_ABKABICLHFB_OFFSET UNITYSDK_OFFSET(0x2061D0E0)
#define GEPAFBJBGBH_KAFJFPMMCDJ_OFFSET UNITYSDK_OFFSET(0x2061D0F0)
#define GEPAFBJBGBH_FJNIJBIIFGO_OFFSET UNITYSDK_OFFSET(0x2061D100)
#define GEPAFBJBGBH_NGCIBAOKDNB_OFFSET UNITYSDK_OFFSET(0x2061D110)
#define GEPAFBJBGBH_EQUALS_OFFSET UNITYSDK_OFFSET(0x2061D120)
#define GEPAFBJBGBH_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2061D230)
#define GEPAFBJBGBH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2061D300)
#define GEPAFBJBGBH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2061D330)
#define GEPAFBJBGBH_WRITETO_OFFSET UNITYSDK_OFFSET(0x2061D390)
#define GEPAFBJBGBH_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2061D470)
#define GEPAFBJBGBH_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2061D580)
#define GEPAFBJBGBH_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2061D5C0)

namespace offsets {
struct GEPAFBJBGBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30488u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_FCECPDKBJBB = 0x18u;
    static constexpr ::std::size_t kField_NDFIDCNNGMJ = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x68520u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2061D030u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2061D040u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2061D740u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2061CFC0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2061D020u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2061D070u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_ABKABICLHFB = 0x2061D0E0u;
    static constexpr ::std::uintptr_t kRva_KAFJFPMMCDJ = 0x2061D0F0u;
    static constexpr ::std::uintptr_t kRva_FJNIJBIIFGO = 0x2061D100u;
    static constexpr ::std::uintptr_t kRva_NGCIBAOKDNB = 0x2061D110u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2061D120u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2061D230u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2061D300u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2061D330u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2061D390u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2061D470u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2061D580u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2061D5C0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEPAFBJBGBH_TypeDefinitionIndex = 30488u;
#pragma pack(push, 1)
class GEPAFBJBGBH : public ::Il2CppObject {
public:
    using u_u_c = ::GEPAFBJBGBH__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 FCECPDKBJBB; // 0x18
    ::System::UInt32 NDFIDCNNGMJ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GEPAFBJBGBH_TypeDefinitionIndex, 0x68520u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2061D030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEPAFBJBGBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEPAFBJBGBH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GEPAFBJBGBH*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2061D040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GEPAFBJBGBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEPAFBJBGBH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GEPAFBJBGBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEPAFBJBGBH_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2061D740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEPAFBJBGBH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEPAFBJBGBH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2061CFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEPAFBJBGBH_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEPAFBJBGBH_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2061D020u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEPAFBJBGBH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEPAFBJBGBH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::GEPAFBJBGBH* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2061D070u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::GEPAFBJBGBH* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEPAFBJBGBH_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GEPAFBJBGBH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEPAFBJBGBH_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GEPAFBJBGBH* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::GEPAFBJBGBH*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ABKABICLHFB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ABKABICLHFB { static constexpr ::std::uintptr_t rva = 0x2061D0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKABICLHFB"; using Fn = Fn_ABKABICLHFB; };
    ::System::UInt32 ABKABICLHFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEPAFBJBGBH_ABKABICLHFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEPAFBJBGBH_ABKABICLHFB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KAFJFPMMCDJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KAFJFPMMCDJ { static constexpr ::std::uintptr_t rva = 0x2061D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAFJFPMMCDJ"; using Fn = Fn_KAFJFPMMCDJ; };
    ::System::Void KAFJFPMMCDJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEPAFBJBGBH_KAFJFPMMCDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEPAFBJBGBH_KAFJFPMMCDJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FJNIJBIIFGO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FJNIJBIIFGO { static constexpr ::std::uintptr_t rva = 0x2061D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJNIJBIIFGO"; using Fn = Fn_FJNIJBIIFGO; };
    ::System::UInt32 FJNIJBIIFGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEPAFBJBGBH_FJNIJBIIFGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEPAFBJBGBH_FJNIJBIIFGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NGCIBAOKDNB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NGCIBAOKDNB { static constexpr ::std::uintptr_t rva = 0x2061D110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGCIBAOKDNB"; using Fn = Fn_NGCIBAOKDNB; };
    ::System::Void NGCIBAOKDNB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEPAFBJBGBH_NGCIBAOKDNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEPAFBJBGBH_NGCIBAOKDNB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2061D120u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEPAFBJBGBH_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEPAFBJBGBH_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GEPAFBJBGBH*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2061D230u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GEPAFBJBGBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEPAFBJBGBH_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GEPAFBJBGBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEPAFBJBGBH_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GEPAFBJBGBH* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2061D300u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEPAFBJBGBH_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEPAFBJBGBH_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2061D330u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEPAFBJBGBH_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEPAFBJBGBH_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2061D390u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEPAFBJBGBH_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEPAFBJBGBH_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2061D470u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEPAFBJBGBH_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEPAFBJBGBH_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::GEPAFBJBGBH*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2061D580u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::GEPAFBJBGBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEPAFBJBGBH_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GEPAFBJBGBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEPAFBJBGBH_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::GEPAFBJBGBH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2061D5C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEPAFBJBGBH_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEPAFBJBGBH_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEPAFBJBGBH) == 0x20, "GEPAFBJBGBH size mismatch");
static_assert(offsetof(GEPAFBJBGBH, DHHIJOGAOFI) == 0x10, "GEPAFBJBGBH.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(GEPAFBJBGBH, FCECPDKBJBB) == 0x18, "GEPAFBJBGBH.FCECPDKBJBB offset mismatch");
static_assert(offsetof(GEPAFBJBGBH, NDFIDCNNGMJ) == 0x1C, "GEPAFBJBGBH.NDFIDCNNGMJ offset mismatch");
UNITYSDK_DIAG_POP
