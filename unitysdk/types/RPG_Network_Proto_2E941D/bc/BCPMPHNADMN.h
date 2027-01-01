#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BCPMPHNADMN_CTOR_OFFSET UNITYSDK_OFFSET(0x20AA2D10)
#define BCPMPHNADMN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20AA2D60)
#define BCPMPHNADMN_CCTOR_OFFSET UNITYSDK_OFFSET(0x20AA35E0)
#define BCPMPHNADMN_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20AA2CA0)
#define BCPMPHNADMN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20AA2D00)
#define BCPMPHNADMN_CLONE_OFFSET UNITYSDK_OFFSET(0x20AA2DF0)
#define BCPMPHNADMN_IODKHIJDFCO_OFFSET UNITYSDK_OFFSET(0x20AA2E40)
#define BCPMPHNADMN_FKKNIJKCEDP_OFFSET UNITYSDK_OFFSET(0x20AA2E50)
#define BCPMPHNADMN_IOCDFGNDHCI_OFFSET UNITYSDK_OFFSET(0x20AA2E60)
#define BCPMPHNADMN_PIHGNEMCLDH_OFFSET UNITYSDK_OFFSET(0x20AA2E70)
#define BCPMPHNADMN_OEJOIGKEBLJ_OFFSET UNITYSDK_OFFSET(0x20AA2E80)
#define BCPMPHNADMN_EQUALS_OFFSET UNITYSDK_OFFSET(0x20AA2E90)
#define BCPMPHNADMN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20AA2F30)
#define BCPMPHNADMN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20AA3030)
#define BCPMPHNADMN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20AA3130)
#define BCPMPHNADMN_WRITETO_OFFSET UNITYSDK_OFFSET(0x20AA3190)
#define BCPMPHNADMN_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20AA32F0)
#define BCPMPHNADMN_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20AA3490)
#define BCPMPHNADMN_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20AA34F0)

namespace offsets {
struct BCPMPHNADMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36054u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AGEGEALGFFP = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_CGMGJFNEFHL = 0x20u;
    static constexpr ::std::size_t kField_GPLGCCONJPL = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x3AB10u;
    static constexpr ::std::uint32_t kStatic_LOGCHOPMMPJ = 0x3AB18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20AA2D10u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20AA2D60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20AA35E0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20AA2CA0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20AA2D00u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20AA2DF0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_IODKHIJDFCO = 0x20AA2E40u;
    static constexpr ::std::uintptr_t kRva_FKKNIJKCEDP = 0x20AA2E50u;
    static constexpr ::std::uintptr_t kRva_IOCDFGNDHCI = 0x20AA2E60u;
    static constexpr ::std::uintptr_t kRva_PIHGNEMCLDH = 0x20AA2E70u;
    static constexpr ::std::uintptr_t kRva_OEJOIGKEBLJ = 0x20AA2E80u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20AA2E90u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20AA2F30u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20AA3030u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20AA3130u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20AA3190u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20AA32F0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20AA3490u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20AA34F0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCPMPHNADMN_TypeDefinitionIndex = 36054u;
#pragma pack(push, 1)
class BCPMPHNADMN : public ::Il2CppObject {
public:
    using u_u_c = ::BCPMPHNADMN__u_u_c;
    ::Il2CppObject* AGEGEALGFFP; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 CGMGJFNEFHL; // 0x20
    ::System::UInt32 GPLGCCONJPL; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BCPMPHNADMN_TypeDefinitionIndex, 0x3AB10u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_LOGCHOPMMPJ() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BCPMPHNADMN_TypeDefinitionIndex, 0x3AB18u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20AA2D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCPMPHNADMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCPMPHNADMN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BCPMPHNADMN*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20AA2D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BCPMPHNADMN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCPMPHNADMN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCPMPHNADMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCPMPHNADMN_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20AA35E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCPMPHNADMN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCPMPHNADMN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20AA2CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCPMPHNADMN_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCPMPHNADMN_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20AA2D00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCPMPHNADMN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCPMPHNADMN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::BCPMPHNADMN* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20AA2DF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::BCPMPHNADMN* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCPMPHNADMN_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCPMPHNADMN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCPMPHNADMN_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BCPMPHNADMN* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::BCPMPHNADMN*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IODKHIJDFCO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IODKHIJDFCO { static constexpr ::std::uintptr_t rva = 0x20AA2E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IODKHIJDFCO"; using Fn = Fn_IODKHIJDFCO; };
    ::Il2CppObject* IODKHIJDFCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCPMPHNADMN_IODKHIJDFCO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCPMPHNADMN_IODKHIJDFCO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FKKNIJKCEDP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FKKNIJKCEDP { static constexpr ::std::uintptr_t rva = 0x20AA2E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKKNIJKCEDP"; using Fn = Fn_FKKNIJKCEDP; };
    ::System::UInt32 FKKNIJKCEDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCPMPHNADMN_FKKNIJKCEDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCPMPHNADMN_FKKNIJKCEDP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IOCDFGNDHCI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IOCDFGNDHCI { static constexpr ::std::uintptr_t rva = 0x20AA2E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOCDFGNDHCI"; using Fn = Fn_IOCDFGNDHCI; };
    ::System::Void IOCDFGNDHCI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCPMPHNADMN_IOCDFGNDHCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCPMPHNADMN_IOCDFGNDHCI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PIHGNEMCLDH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PIHGNEMCLDH { static constexpr ::std::uintptr_t rva = 0x20AA2E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIHGNEMCLDH"; using Fn = Fn_PIHGNEMCLDH; };
    ::System::UInt32 PIHGNEMCLDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCPMPHNADMN_PIHGNEMCLDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCPMPHNADMN_PIHGNEMCLDH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OEJOIGKEBLJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OEJOIGKEBLJ { static constexpr ::std::uintptr_t rva = 0x20AA2E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEJOIGKEBLJ"; using Fn = Fn_OEJOIGKEBLJ; };
    ::System::Void OEJOIGKEBLJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCPMPHNADMN_OEJOIGKEBLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCPMPHNADMN_OEJOIGKEBLJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20AA2E90u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCPMPHNADMN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCPMPHNADMN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BCPMPHNADMN*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20AA2F30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BCPMPHNADMN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCPMPHNADMN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BCPMPHNADMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCPMPHNADMN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BCPMPHNADMN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20AA3030u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCPMPHNADMN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCPMPHNADMN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20AA3130u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCPMPHNADMN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCPMPHNADMN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20AA3190u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCPMPHNADMN_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCPMPHNADMN_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20AA32F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCPMPHNADMN_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCPMPHNADMN_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::BCPMPHNADMN*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20AA3490u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::BCPMPHNADMN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCPMPHNADMN_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCPMPHNADMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCPMPHNADMN_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::BCPMPHNADMN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20AA34F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCPMPHNADMN_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCPMPHNADMN_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCPMPHNADMN) == 0x28, "BCPMPHNADMN size mismatch");
static_assert(offsetof(BCPMPHNADMN, AGEGEALGFFP) == 0x10, "BCPMPHNADMN.AGEGEALGFFP offset mismatch");
static_assert(offsetof(BCPMPHNADMN, DHHIJOGAOFI) == 0x18, "BCPMPHNADMN.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(BCPMPHNADMN, CGMGJFNEFHL) == 0x20, "BCPMPHNADMN.CGMGJFNEFHL offset mismatch");
static_assert(offsetof(BCPMPHNADMN, GPLGCCONJPL) == 0x24, "BCPMPHNADMN.GPLGCCONJPL offset mismatch");
UNITYSDK_DIAG_POP
