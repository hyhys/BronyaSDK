#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ILKADBIDKAA_CTOR_OFFSET UNITYSDK_OFFSET(0x2088ED50)
#define ILKADBIDKAA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2088ED60)
#define ILKADBIDKAA_CCTOR_OFFSET UNITYSDK_OFFSET(0x2088F3F0)
#define ILKADBIDKAA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2088ED10)
#define ILKADBIDKAA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2088ED40)
#define ILKADBIDKAA_CLONE_OFFSET UNITYSDK_OFFSET(0x2088EDA0)
#define ILKADBIDKAA_GKEEEPODBJP_OFFSET UNITYSDK_OFFSET(0x2088EDF0)
#define ILKADBIDKAA_MHLEHGCBKOD_OFFSET UNITYSDK_OFFSET(0x2088EE00)
#define ILKADBIDKAA_PKFNPIHFAME_OFFSET UNITYSDK_OFFSET(0x2088EE10)
#define ILKADBIDKAA_EPKNBMOGDIF_OFFSET UNITYSDK_OFFSET(0x2088EE20)
#define ILKADBIDKAA_EQUALS_OFFSET UNITYSDK_OFFSET(0x2088EE30)
#define ILKADBIDKAA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2088EF10)
#define ILKADBIDKAA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2088EFF0)
#define ILKADBIDKAA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2088F020)
#define ILKADBIDKAA_WRITETO_OFFSET UNITYSDK_OFFSET(0x2088F080)
#define ILKADBIDKAA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2088F190)
#define ILKADBIDKAA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2088F230)
#define ILKADBIDKAA_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2088F270)

namespace offsets {
struct ILKADBIDKAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36209u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_PFMACMAPMFP = 0x18u;
    static constexpr ::std::size_t kField_NKDIPABDIIO = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x3AA30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2088ED50u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2088ED60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2088F3F0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2088ED10u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2088ED40u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2088EDA0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_GKEEEPODBJP = 0x2088EDF0u;
    static constexpr ::std::uintptr_t kRva_MHLEHGCBKOD = 0x2088EE00u;
    static constexpr ::std::uintptr_t kRva_PKFNPIHFAME = 0x2088EE10u;
    static constexpr ::std::uintptr_t kRva_EPKNBMOGDIF = 0x2088EE20u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2088EE30u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2088EF10u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2088EFF0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2088F020u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2088F080u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2088F190u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2088F230u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2088F270u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILKADBIDKAA_TypeDefinitionIndex = 36209u;
#pragma pack(push, 1)
class ILKADBIDKAA : public ::Il2CppObject {
public:
    using u_u_c = ::ILKADBIDKAA__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 PFMACMAPMFP; // 0x18
    ::System::Boolean NKDIPABDIIO; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ILKADBIDKAA_TypeDefinitionIndex, 0x3AA30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2088ED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILKADBIDKAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILKADBIDKAA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::ILKADBIDKAA*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2088ED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::ILKADBIDKAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILKADBIDKAA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ILKADBIDKAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILKADBIDKAA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2088F3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILKADBIDKAA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILKADBIDKAA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2088ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILKADBIDKAA_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILKADBIDKAA_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2088ED40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILKADBIDKAA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILKADBIDKAA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::ILKADBIDKAA* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2088EDA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::ILKADBIDKAA* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILKADBIDKAA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ILKADBIDKAA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILKADBIDKAA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ILKADBIDKAA* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::ILKADBIDKAA*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GKEEEPODBJP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GKEEEPODBJP { static constexpr ::std::uintptr_t rva = 0x2088EDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKEEEPODBJP"; using Fn = Fn_GKEEEPODBJP; };
    ::System::UInt32 GKEEEPODBJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILKADBIDKAA_GKEEEPODBJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILKADBIDKAA_GKEEEPODBJP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MHLEHGCBKOD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MHLEHGCBKOD { static constexpr ::std::uintptr_t rva = 0x2088EE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHLEHGCBKOD"; using Fn = Fn_MHLEHGCBKOD; };
    ::System::Void MHLEHGCBKOD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILKADBIDKAA_MHLEHGCBKOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILKADBIDKAA_MHLEHGCBKOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKFNPIHFAME = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PKFNPIHFAME { static constexpr ::std::uintptr_t rva = 0x2088EE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKFNPIHFAME"; using Fn = Fn_PKFNPIHFAME; };
    ::System::Boolean PKFNPIHFAME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILKADBIDKAA_PKFNPIHFAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILKADBIDKAA_PKFNPIHFAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EPKNBMOGDIF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EPKNBMOGDIF { static constexpr ::std::uintptr_t rva = 0x2088EE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPKNBMOGDIF"; using Fn = Fn_EPKNBMOGDIF; };
    ::System::Void EPKNBMOGDIF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILKADBIDKAA_EPKNBMOGDIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILKADBIDKAA_EPKNBMOGDIF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2088EE30u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILKADBIDKAA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILKADBIDKAA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::ILKADBIDKAA*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2088EF10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::ILKADBIDKAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILKADBIDKAA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ILKADBIDKAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILKADBIDKAA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::ILKADBIDKAA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2088EFF0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILKADBIDKAA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILKADBIDKAA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2088F020u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILKADBIDKAA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILKADBIDKAA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2088F080u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILKADBIDKAA_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILKADBIDKAA_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2088F190u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILKADBIDKAA_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILKADBIDKAA_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::ILKADBIDKAA*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2088F230u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::ILKADBIDKAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILKADBIDKAA_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ILKADBIDKAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILKADBIDKAA_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::ILKADBIDKAA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2088F270u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILKADBIDKAA_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILKADBIDKAA_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILKADBIDKAA) == 0x20, "ILKADBIDKAA size mismatch");
static_assert(offsetof(ILKADBIDKAA, DHHIJOGAOFI) == 0x10, "ILKADBIDKAA.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(ILKADBIDKAA, PFMACMAPMFP) == 0x18, "ILKADBIDKAA.PFMACMAPMFP offset mismatch");
static_assert(offsetof(ILKADBIDKAA, NKDIPABDIIO) == 0x1C, "ILKADBIDKAA.NKDIPABDIIO offset mismatch");
UNITYSDK_DIAG_POP
