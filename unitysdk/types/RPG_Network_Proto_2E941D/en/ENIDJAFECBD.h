#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENIDJAFECBD_CTOR_OFFSET UNITYSDK_OFFSET(0x204A47E0)
#define ENIDJAFECBD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x204A47F0)
#define ENIDJAFECBD_CCTOR_OFFSET UNITYSDK_OFFSET(0x204A4E80)
#define ENIDJAFECBD_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x204A47A0)
#define ENIDJAFECBD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x204A47D0)
#define ENIDJAFECBD_CLONE_OFFSET UNITYSDK_OFFSET(0x204A4830)
#define ENIDJAFECBD_KHEHIJFJMIH_OFFSET UNITYSDK_OFFSET(0x204A4880)
#define ENIDJAFECBD_IFMBKPGIIOJ_OFFSET UNITYSDK_OFFSET(0x204A4890)
#define ENIDJAFECBD_KHBGONMDCPI_OFFSET UNITYSDK_OFFSET(0x204A48A0)
#define ENIDJAFECBD_LNCKJIDOBPA_OFFSET UNITYSDK_OFFSET(0x204A48B0)
#define ENIDJAFECBD_EQUALS_OFFSET UNITYSDK_OFFSET(0x204A48C0)
#define ENIDJAFECBD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x204A49A0)
#define ENIDJAFECBD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x204A4A80)
#define ENIDJAFECBD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x204A4AB0)
#define ENIDJAFECBD_WRITETO_OFFSET UNITYSDK_OFFSET(0x204A4B10)
#define ENIDJAFECBD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x204A4C20)
#define ENIDJAFECBD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x204A4CC0)
#define ENIDJAFECBD_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x204A4D00)

namespace offsets {
struct ENIDJAFECBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31495u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_OEIJJLNNBHF = 0x18u;
    static constexpr ::std::size_t kField_DHAHNCEMJJE = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x3CF30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x204A47E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x204A47F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x204A4E80u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x204A47A0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x204A47D0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x204A4830u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_KHEHIJFJMIH = 0x204A4880u;
    static constexpr ::std::uintptr_t kRva_IFMBKPGIIOJ = 0x204A4890u;
    static constexpr ::std::uintptr_t kRva_KHBGONMDCPI = 0x204A48A0u;
    static constexpr ::std::uintptr_t kRva_LNCKJIDOBPA = 0x204A48B0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x204A48C0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x204A49A0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x204A4A80u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x204A4AB0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x204A4B10u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x204A4C20u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x204A4CC0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x204A4D00u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENIDJAFECBD_TypeDefinitionIndex = 31495u;
#pragma pack(push, 1)
class ENIDJAFECBD : public ::Il2CppObject {
public:
    using u_u_c = ::ENIDJAFECBD__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 OEIJJLNNBHF; // 0x18
    ::System::Boolean DHAHNCEMJJE; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ENIDJAFECBD_TypeDefinitionIndex, 0x3CF30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x204A47E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENIDJAFECBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENIDJAFECBD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::ENIDJAFECBD*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x204A47F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::ENIDJAFECBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENIDJAFECBD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ENIDJAFECBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENIDJAFECBD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x204A4E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENIDJAFECBD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENIDJAFECBD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x204A47A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENIDJAFECBD_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENIDJAFECBD_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x204A47D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENIDJAFECBD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENIDJAFECBD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::ENIDJAFECBD* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x204A4830u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::ENIDJAFECBD* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENIDJAFECBD_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ENIDJAFECBD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENIDJAFECBD_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ENIDJAFECBD* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::ENIDJAFECBD*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KHEHIJFJMIH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KHEHIJFJMIH { static constexpr ::std::uintptr_t rva = 0x204A4880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHEHIJFJMIH"; using Fn = Fn_KHEHIJFJMIH; };
    ::System::UInt32 KHEHIJFJMIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENIDJAFECBD_KHEHIJFJMIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENIDJAFECBD_KHEHIJFJMIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IFMBKPGIIOJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IFMBKPGIIOJ { static constexpr ::std::uintptr_t rva = 0x204A4890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFMBKPGIIOJ"; using Fn = Fn_IFMBKPGIIOJ; };
    ::System::Void IFMBKPGIIOJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENIDJAFECBD_IFMBKPGIIOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENIDJAFECBD_IFMBKPGIIOJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHBGONMDCPI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KHBGONMDCPI { static constexpr ::std::uintptr_t rva = 0x204A48A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHBGONMDCPI"; using Fn = Fn_KHBGONMDCPI; };
    ::System::Boolean KHBGONMDCPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENIDJAFECBD_KHBGONMDCPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENIDJAFECBD_KHBGONMDCPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LNCKJIDOBPA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LNCKJIDOBPA { static constexpr ::std::uintptr_t rva = 0x204A48B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNCKJIDOBPA"; using Fn = Fn_LNCKJIDOBPA; };
    ::System::Void LNCKJIDOBPA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENIDJAFECBD_LNCKJIDOBPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENIDJAFECBD_LNCKJIDOBPA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x204A48C0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENIDJAFECBD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENIDJAFECBD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::ENIDJAFECBD*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x204A49A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::ENIDJAFECBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENIDJAFECBD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ENIDJAFECBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENIDJAFECBD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::ENIDJAFECBD* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x204A4A80u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENIDJAFECBD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENIDJAFECBD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x204A4AB0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENIDJAFECBD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENIDJAFECBD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x204A4B10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENIDJAFECBD_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENIDJAFECBD_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x204A4C20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENIDJAFECBD_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENIDJAFECBD_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::ENIDJAFECBD*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x204A4CC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::ENIDJAFECBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENIDJAFECBD_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ENIDJAFECBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENIDJAFECBD_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::ENIDJAFECBD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x204A4D00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENIDJAFECBD_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENIDJAFECBD_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENIDJAFECBD) == 0x20, "ENIDJAFECBD size mismatch");
static_assert(offsetof(ENIDJAFECBD, DHHIJOGAOFI) == 0x10, "ENIDJAFECBD.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(ENIDJAFECBD, OEIJJLNNBHF) == 0x18, "ENIDJAFECBD.OEIJJLNNBHF offset mismatch");
static_assert(offsetof(ENIDJAFECBD, DHAHNCEMJJE) == 0x1C, "ENIDJAFECBD.DHAHNCEMJJE offset mismatch");
UNITYSDK_DIAG_POP
