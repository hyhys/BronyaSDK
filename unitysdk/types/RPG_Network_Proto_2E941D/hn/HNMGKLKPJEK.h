#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HNMGKLKPJEK_CTOR_OFFSET UNITYSDK_OFFSET(0x207B2DC0)
#define HNMGKLKPJEK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x207B2DD0)
#define HNMGKLKPJEK_CCTOR_OFFSET UNITYSDK_OFFSET(0x207B34D0)
#define HNMGKLKPJEK_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x207B2D50)
#define HNMGKLKPJEK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x207B2DB0)
#define HNMGKLKPJEK_CLONE_OFFSET UNITYSDK_OFFSET(0x207B2E00)
#define HNMGKLKPJEK_LJOEJHAHADJ_OFFSET UNITYSDK_OFFSET(0x207B2E70)
#define HNMGKLKPJEK_OMJICKCBCPB_OFFSET UNITYSDK_OFFSET(0x207B2E80)
#define HNMGKLKPJEK_EJDIMEGMAKG_OFFSET UNITYSDK_OFFSET(0x207B2E90)
#define HNMGKLKPJEK_GOIACKBBPOD_OFFSET UNITYSDK_OFFSET(0x207B2EA0)
#define HNMGKLKPJEK_EQUALS_OFFSET UNITYSDK_OFFSET(0x207B2EB0)
#define HNMGKLKPJEK_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x207B2FC0)
#define HNMGKLKPJEK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x207B3090)
#define HNMGKLKPJEK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x207B30C0)
#define HNMGKLKPJEK_WRITETO_OFFSET UNITYSDK_OFFSET(0x207B3120)
#define HNMGKLKPJEK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x207B3200)
#define HNMGKLKPJEK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x207B3310)
#define HNMGKLKPJEK_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x207B3350)

namespace offsets {
struct HNMGKLKPJEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26343u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_EMHBAOIIKLC = 0x18u;
    static constexpr ::std::size_t kField_JOIBGPPABFH = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x261B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x207B2DC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x207B2DD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x207B34D0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x207B2D50u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x207B2DB0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x207B2E00u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_LJOEJHAHADJ = 0x207B2E70u;
    static constexpr ::std::uintptr_t kRva_OMJICKCBCPB = 0x207B2E80u;
    static constexpr ::std::uintptr_t kRva_EJDIMEGMAKG = 0x207B2E90u;
    static constexpr ::std::uintptr_t kRva_GOIACKBBPOD = 0x207B2EA0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x207B2EB0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x207B2FC0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x207B3090u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x207B30C0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x207B3120u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x207B3200u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x207B3310u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x207B3350u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNMGKLKPJEK_TypeDefinitionIndex = 26343u;
#pragma pack(push, 1)
class HNMGKLKPJEK : public ::Il2CppObject {
public:
    using u_u_c = ::HNMGKLKPJEK__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 EMHBAOIIKLC; // 0x18
    ::System::UInt32 JOIBGPPABFH; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HNMGKLKPJEK_TypeDefinitionIndex, 0x261B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x207B2DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNMGKLKPJEK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNMGKLKPJEK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HNMGKLKPJEK*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x207B2DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HNMGKLKPJEK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNMGKLKPJEK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNMGKLKPJEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNMGKLKPJEK_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x207B34D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNMGKLKPJEK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNMGKLKPJEK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x207B2D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNMGKLKPJEK_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNMGKLKPJEK_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x207B2DB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNMGKLKPJEK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNMGKLKPJEK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HNMGKLKPJEK* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x207B2E00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HNMGKLKPJEK* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNMGKLKPJEK_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HNMGKLKPJEK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNMGKLKPJEK_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HNMGKLKPJEK* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HNMGKLKPJEK*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LJOEJHAHADJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LJOEJHAHADJ { static constexpr ::std::uintptr_t rva = 0x207B2E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJOEJHAHADJ"; using Fn = Fn_LJOEJHAHADJ; };
    ::System::UInt32 LJOEJHAHADJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNMGKLKPJEK_LJOEJHAHADJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNMGKLKPJEK_LJOEJHAHADJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OMJICKCBCPB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OMJICKCBCPB { static constexpr ::std::uintptr_t rva = 0x207B2E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMJICKCBCPB"; using Fn = Fn_OMJICKCBCPB; };
    ::System::Void OMJICKCBCPB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNMGKLKPJEK_OMJICKCBCPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNMGKLKPJEK_OMJICKCBCPB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EJDIMEGMAKG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EJDIMEGMAKG { static constexpr ::std::uintptr_t rva = 0x207B2E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJDIMEGMAKG"; using Fn = Fn_EJDIMEGMAKG; };
    ::System::UInt32 EJDIMEGMAKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNMGKLKPJEK_EJDIMEGMAKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNMGKLKPJEK_EJDIMEGMAKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GOIACKBBPOD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GOIACKBBPOD { static constexpr ::std::uintptr_t rva = 0x207B2EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOIACKBBPOD"; using Fn = Fn_GOIACKBBPOD; };
    ::System::Void GOIACKBBPOD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNMGKLKPJEK_GOIACKBBPOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNMGKLKPJEK_GOIACKBBPOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x207B2EB0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNMGKLKPJEK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNMGKLKPJEK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HNMGKLKPJEK*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x207B2FC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HNMGKLKPJEK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNMGKLKPJEK_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HNMGKLKPJEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNMGKLKPJEK_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HNMGKLKPJEK* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x207B3090u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNMGKLKPJEK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNMGKLKPJEK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x207B30C0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNMGKLKPJEK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNMGKLKPJEK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x207B3120u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNMGKLKPJEK_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNMGKLKPJEK_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x207B3200u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNMGKLKPJEK_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNMGKLKPJEK_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HNMGKLKPJEK*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x207B3310u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HNMGKLKPJEK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNMGKLKPJEK_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNMGKLKPJEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNMGKLKPJEK_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HNMGKLKPJEK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x207B3350u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNMGKLKPJEK_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNMGKLKPJEK_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNMGKLKPJEK) == 0x20, "HNMGKLKPJEK size mismatch");
static_assert(offsetof(HNMGKLKPJEK, DHHIJOGAOFI) == 0x10, "HNMGKLKPJEK.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(HNMGKLKPJEK, EMHBAOIIKLC) == 0x18, "HNMGKLKPJEK.EMHBAOIIKLC offset mismatch");
static_assert(offsetof(HNMGKLKPJEK, JOIBGPPABFH) == 0x1C, "HNMGKLKPJEK.JOIBGPPABFH offset mismatch");
UNITYSDK_DIAG_POP
