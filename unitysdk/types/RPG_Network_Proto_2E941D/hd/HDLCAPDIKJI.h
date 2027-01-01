#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDLCAPDIKJI_CTOR_OFFSET UNITYSDK_OFFSET(0x2071D330)
#define HDLCAPDIKJI_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2071D340)
#define HDLCAPDIKJI_CCTOR_OFFSET UNITYSDK_OFFSET(0x2071DA40)
#define HDLCAPDIKJI_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2071D2C0)
#define HDLCAPDIKJI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2071D320)
#define HDLCAPDIKJI_CLONE_OFFSET UNITYSDK_OFFSET(0x2071D370)
#define HDLCAPDIKJI_FPJLEGMCENK_OFFSET UNITYSDK_OFFSET(0x2071D3E0)
#define HDLCAPDIKJI_PMPGMADMADA_OFFSET UNITYSDK_OFFSET(0x2071D3F0)
#define HDLCAPDIKJI_HIDEJDELEEB_OFFSET UNITYSDK_OFFSET(0x2071D400)
#define HDLCAPDIKJI_AEACNOLJFLF_OFFSET UNITYSDK_OFFSET(0x2071D410)
#define HDLCAPDIKJI_EQUALS_OFFSET UNITYSDK_OFFSET(0x2071D420)
#define HDLCAPDIKJI_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2071D530)
#define HDLCAPDIKJI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2071D600)
#define HDLCAPDIKJI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2071D630)
#define HDLCAPDIKJI_WRITETO_OFFSET UNITYSDK_OFFSET(0x2071D690)
#define HDLCAPDIKJI_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2071D770)
#define HDLCAPDIKJI_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2071D880)
#define HDLCAPDIKJI_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2071D8C0)

namespace offsets {
struct HDLCAPDIKJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26917u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_BFOBOOGAHKB = 0x18u;
    static constexpr ::std::size_t kField_DBDCJHECJOO = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x10BF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2071D330u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2071D340u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2071DA40u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2071D2C0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2071D320u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2071D370u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_FPJLEGMCENK = 0x2071D3E0u;
    static constexpr ::std::uintptr_t kRva_PMPGMADMADA = 0x2071D3F0u;
    static constexpr ::std::uintptr_t kRva_HIDEJDELEEB = 0x2071D400u;
    static constexpr ::std::uintptr_t kRva_AEACNOLJFLF = 0x2071D410u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2071D420u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2071D530u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2071D600u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2071D630u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2071D690u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2071D770u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2071D880u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2071D8C0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDLCAPDIKJI_TypeDefinitionIndex = 26917u;
#pragma pack(push, 1)
class HDLCAPDIKJI : public ::Il2CppObject {
public:
    using u_u_c = ::HDLCAPDIKJI__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 BFOBOOGAHKB; // 0x18
    ::System::UInt32 DBDCJHECJOO; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HDLCAPDIKJI_TypeDefinitionIndex, 0x10BF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2071D330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLCAPDIKJI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLCAPDIKJI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HDLCAPDIKJI*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2071D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HDLCAPDIKJI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLCAPDIKJI_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HDLCAPDIKJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLCAPDIKJI_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2071DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLCAPDIKJI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLCAPDIKJI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2071D2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLCAPDIKJI_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLCAPDIKJI_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2071D320u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLCAPDIKJI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLCAPDIKJI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HDLCAPDIKJI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2071D370u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HDLCAPDIKJI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLCAPDIKJI_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HDLCAPDIKJI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLCAPDIKJI_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HDLCAPDIKJI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HDLCAPDIKJI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FPJLEGMCENK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FPJLEGMCENK { static constexpr ::std::uintptr_t rva = 0x2071D3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPJLEGMCENK"; using Fn = Fn_FPJLEGMCENK; };
    ::System::UInt32 FPJLEGMCENK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLCAPDIKJI_FPJLEGMCENK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLCAPDIKJI_FPJLEGMCENK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PMPGMADMADA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PMPGMADMADA { static constexpr ::std::uintptr_t rva = 0x2071D3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMPGMADMADA"; using Fn = Fn_PMPGMADMADA; };
    ::System::Void PMPGMADMADA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLCAPDIKJI_PMPGMADMADA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLCAPDIKJI_PMPGMADMADA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIDEJDELEEB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIDEJDELEEB { static constexpr ::std::uintptr_t rva = 0x2071D400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIDEJDELEEB"; using Fn = Fn_HIDEJDELEEB; };
    ::System::UInt32 HIDEJDELEEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLCAPDIKJI_HIDEJDELEEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLCAPDIKJI_HIDEJDELEEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AEACNOLJFLF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AEACNOLJFLF { static constexpr ::std::uintptr_t rva = 0x2071D410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEACNOLJFLF"; using Fn = Fn_AEACNOLJFLF; };
    ::System::Void AEACNOLJFLF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLCAPDIKJI_AEACNOLJFLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLCAPDIKJI_AEACNOLJFLF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2071D420u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLCAPDIKJI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLCAPDIKJI_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HDLCAPDIKJI*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2071D530u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HDLCAPDIKJI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLCAPDIKJI_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HDLCAPDIKJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLCAPDIKJI_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HDLCAPDIKJI* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2071D600u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLCAPDIKJI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLCAPDIKJI_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2071D630u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLCAPDIKJI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLCAPDIKJI_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2071D690u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLCAPDIKJI_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLCAPDIKJI_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2071D770u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLCAPDIKJI_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLCAPDIKJI_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HDLCAPDIKJI*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2071D880u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HDLCAPDIKJI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLCAPDIKJI_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HDLCAPDIKJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLCAPDIKJI_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HDLCAPDIKJI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2071D8C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLCAPDIKJI_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLCAPDIKJI_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDLCAPDIKJI) == 0x20, "HDLCAPDIKJI size mismatch");
static_assert(offsetof(HDLCAPDIKJI, DHHIJOGAOFI) == 0x10, "HDLCAPDIKJI.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(HDLCAPDIKJI, BFOBOOGAHKB) == 0x18, "HDLCAPDIKJI.BFOBOOGAHKB offset mismatch");
static_assert(offsetof(HDLCAPDIKJI, DBDCJHECJOO) == 0x1C, "HDLCAPDIKJI.DBDCJHECJOO offset mismatch");
UNITYSDK_DIAG_POP
