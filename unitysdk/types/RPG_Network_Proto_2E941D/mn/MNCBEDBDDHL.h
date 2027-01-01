#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNCBEDBDDHL_CTOR_OFFSET UNITYSDK_OFFSET(0x20CA2910)
#define MNCBEDBDDHL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20CACFD0)
#define MNCBEDBDDHL_CCTOR_OFFSET UNITYSDK_OFFSET(0x20CAD870)
#define MNCBEDBDDHL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20CACF90)
#define MNCBEDBDDHL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20CACFC0)
#define MNCBEDBDDHL_CLONE_OFFSET UNITYSDK_OFFSET(0x20C9F8F0)
#define MNCBEDBDDHL_MJHNKGJCJHP_OFFSET UNITYSDK_OFFSET(0x20CAD0C0)
#define MNCBEDBDDHL_IFHOJPAPNKH_OFFSET UNITYSDK_OFFSET(0x20CAD0D0)
#define MNCBEDBDDHL_LCHNNPONADI_OFFSET UNITYSDK_OFFSET(0x20CAD0E0)
#define MNCBEDBDDHL_PHOHOEKEIDE_OFFSET UNITYSDK_OFFSET(0x20CAD0F0)
#define MNCBEDBDDHL_CKEKMNFFBOC_OFFSET UNITYSDK_OFFSET(0x20CAD100)
#define MNCBEDBDDHL_EQUALS_OFFSET UNITYSDK_OFFSET(0x20CAD110)
#define MNCBEDBDDHL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20CAD140)
#define MNCBEDBDDHL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20CA0600)
#define MNCBEDBDDHL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20CAD320)
#define MNCBEDBDDHL_WRITETO_OFFSET UNITYSDK_OFFSET(0x20CAD380)
#define MNCBEDBDDHL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20CAD520)
#define MNCBEDBDDHL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20CA2950)
#define MNCBEDBDDHL_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20CAD620)

namespace offsets {
struct MNCBEDBDDHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26502u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_KODDFEIHCDN = 0x18u;
    static constexpr ::std::size_t kField_IPDJEFAFDNA = 0x20u;
    static constexpr ::std::size_t kField_JADCILGHJKN = 0x28u;
    static constexpr ::std::uint32_t kStatic_FLKLPNILEFA = 0x3DC90u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x3DC98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20CA2910u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20CACFD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20CAD870u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20CACF90u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20CACFC0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20C9F8F0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_MJHNKGJCJHP = 0x20CAD0C0u;
    static constexpr ::std::uintptr_t kRva_IFHOJPAPNKH = 0x20CAD0D0u;
    static constexpr ::std::uintptr_t kRva_LCHNNPONADI = 0x20CAD0E0u;
    static constexpr ::std::uintptr_t kRva_PHOHOEKEIDE = 0x20CAD0F0u;
    static constexpr ::std::uintptr_t kRva_CKEKMNFFBOC = 0x20CAD100u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20CAD110u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20CAD140u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20CA0600u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20CAD320u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20CAD380u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20CAD520u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20CA2950u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20CAD620u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNCBEDBDDHL_TypeDefinitionIndex = 26502u;
#pragma pack(push, 1)
class MNCBEDBDDHL : public ::Il2CppObject {
public:
    using u_u_c = ::MNCBEDBDDHL__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* KODDFEIHCDN; // 0x18
    ::KHADHDLCNOI* IPDJEFAFDNA; // 0x20
    ::System::Boolean JADCILGHJKN; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_FLKLPNILEFA() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MNCBEDBDDHL_TypeDefinitionIndex, 0x3DC90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MNCBEDBDDHL_TypeDefinitionIndex, 0x3DC98u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20CA2910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCBEDBDDHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCBEDBDDHL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MNCBEDBDDHL*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20CACFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MNCBEDBDDHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCBEDBDDHL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNCBEDBDDHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCBEDBDDHL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20CAD870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCBEDBDDHL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCBEDBDDHL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20CACF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCBEDBDDHL_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCBEDBDDHL_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20CACFC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCBEDBDDHL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCBEDBDDHL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::MNCBEDBDDHL* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20C9F8F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::MNCBEDBDDHL* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCBEDBDDHL_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MNCBEDBDDHL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCBEDBDDHL_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MNCBEDBDDHL* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::MNCBEDBDDHL*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MJHNKGJCJHP = ::KHADHDLCNOI* (*)(void*, const ::MethodInfo*);
    struct Hook_MJHNKGJCJHP { static constexpr ::std::uintptr_t rva = 0x20CAD0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJHNKGJCJHP"; using Fn = Fn_MJHNKGJCJHP; };
    ::KHADHDLCNOI* MJHNKGJCJHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCBEDBDDHL_MJHNKGJCJHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHADHDLCNOI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCBEDBDDHL_MJHNKGJCJHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IFHOJPAPNKH = ::System::Void (*)(void*, ::KHADHDLCNOI*, const ::MethodInfo*);
    struct Hook_IFHOJPAPNKH { static constexpr ::std::uintptr_t rva = 0x20CAD0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFHOJPAPNKH"; using Fn = Fn_IFHOJPAPNKH; };
    ::System::Void IFHOJPAPNKH(::KHADHDLCNOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCBEDBDDHL_IFHOJPAPNKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHADHDLCNOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCBEDBDDHL_IFHOJPAPNKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCHNNPONADI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LCHNNPONADI { static constexpr ::std::uintptr_t rva = 0x20CAD0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCHNNPONADI"; using Fn = Fn_LCHNNPONADI; };
    ::Il2CppObject* LCHNNPONADI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCBEDBDDHL_LCHNNPONADI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCBEDBDDHL_LCHNNPONADI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PHOHOEKEIDE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PHOHOEKEIDE { static constexpr ::std::uintptr_t rva = 0x20CAD0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHOHOEKEIDE"; using Fn = Fn_PHOHOEKEIDE; };
    ::System::Boolean PHOHOEKEIDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCBEDBDDHL_PHOHOEKEIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCBEDBDDHL_PHOHOEKEIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CKEKMNFFBOC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CKEKMNFFBOC { static constexpr ::std::uintptr_t rva = 0x20CAD100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKEKMNFFBOC"; using Fn = Fn_CKEKMNFFBOC; };
    ::System::Void CKEKMNFFBOC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCBEDBDDHL_CKEKMNFFBOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCBEDBDDHL_CKEKMNFFBOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20CAD110u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCBEDBDDHL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCBEDBDDHL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::MNCBEDBDDHL*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20CAD140u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::MNCBEDBDDHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCBEDBDDHL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MNCBEDBDDHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCBEDBDDHL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::MNCBEDBDDHL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20CA0600u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCBEDBDDHL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCBEDBDDHL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20CAD320u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCBEDBDDHL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCBEDBDDHL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20CAD380u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCBEDBDDHL_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCBEDBDDHL_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20CAD520u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCBEDBDDHL_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCBEDBDDHL_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::MNCBEDBDDHL*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20CA2950u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::MNCBEDBDDHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCBEDBDDHL_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNCBEDBDDHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCBEDBDDHL_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::MNCBEDBDDHL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20CAD620u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCBEDBDDHL_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCBEDBDDHL_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNCBEDBDDHL) == 0x30, "MNCBEDBDDHL size mismatch");
static_assert(offsetof(MNCBEDBDDHL, DHHIJOGAOFI) == 0x10, "MNCBEDBDDHL.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(MNCBEDBDDHL, KODDFEIHCDN) == 0x18, "MNCBEDBDDHL.KODDFEIHCDN offset mismatch");
static_assert(offsetof(MNCBEDBDDHL, IPDJEFAFDNA) == 0x20, "MNCBEDBDDHL.IPDJEFAFDNA offset mismatch");
static_assert(offsetof(MNCBEDBDDHL, JADCILGHJKN) == 0x28, "MNCBEDBDDHL.JADCILGHJKN offset mismatch");
UNITYSDK_DIAG_POP
