#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BCADAPOHGKB_CTOR_OFFSET UNITYSDK_OFFSET(0x20A92E60)
#define BCADAPOHGKB_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20A92E70)
#define BCADAPOHGKB_CCTOR_OFFSET UNITYSDK_OFFSET(0x20A93640)
#define BCADAPOHGKB_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20A92E20)
#define BCADAPOHGKB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20A92E50)
#define BCADAPOHGKB_CLONE_OFFSET UNITYSDK_OFFSET(0x20A92EB0)
#define BCADAPOHGKB_MDKGBLIFECN_OFFSET UNITYSDK_OFFSET(0x20A92F00)
#define BCADAPOHGKB_HOPNOJMGCOD_OFFSET UNITYSDK_OFFSET(0x20A92F10)
#define BCADAPOHGKB_CMFGFDOOFFI_OFFSET UNITYSDK_OFFSET(0x20A92F20)
#define BCADAPOHGKB_MEIGHCDGBDI_OFFSET UNITYSDK_OFFSET(0x20A92F30)
#define BCADAPOHGKB_HFNKNOLMOAG_OFFSET UNITYSDK_OFFSET(0x20A92F40)
#define BCADAPOHGKB_PMNNGMDEDIB_OFFSET UNITYSDK_OFFSET(0x20A92F50)
#define BCADAPOHGKB_EQUALS_OFFSET UNITYSDK_OFFSET(0x20A92F60)
#define BCADAPOHGKB_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20A93050)
#define BCADAPOHGKB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20A93130)
#define BCADAPOHGKB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20A93160)
#define BCADAPOHGKB_WRITETO_OFFSET UNITYSDK_OFFSET(0x20A931C0)
#define BCADAPOHGKB_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20A93330)
#define BCADAPOHGKB_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20A93450)
#define BCADAPOHGKB_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20A934A0)

namespace offsets {
struct BCADAPOHGKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28032u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_IKKLADEKOON = 0x18u;
    static constexpr ::std::size_t kField_DNKADAFBILN = 0x1Cu;
    static constexpr ::std::size_t kField_PCALNBBLDLG = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x394A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20A92E60u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20A92E70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20A93640u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20A92E20u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20A92E50u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20A92EB0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_MDKGBLIFECN = 0x20A92F00u;
    static constexpr ::std::uintptr_t kRva_HOPNOJMGCOD = 0x20A92F10u;
    static constexpr ::std::uintptr_t kRva_CMFGFDOOFFI = 0x20A92F20u;
    static constexpr ::std::uintptr_t kRva_MEIGHCDGBDI = 0x20A92F30u;
    static constexpr ::std::uintptr_t kRva_HFNKNOLMOAG = 0x20A92F40u;
    static constexpr ::std::uintptr_t kRva_PMNNGMDEDIB = 0x20A92F50u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20A92F60u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20A93050u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20A93130u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20A93160u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20A931C0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20A93330u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20A93450u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20A934A0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCADAPOHGKB_TypeDefinitionIndex = 28032u;
#pragma pack(push, 1)
class BCADAPOHGKB : public ::Il2CppObject {
public:
    using u_u_c = ::BCADAPOHGKB__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 IKKLADEKOON; // 0x18
    ::System::UInt32 DNKADAFBILN; // 0x1C
    ::System::Boolean PCALNBBLDLG; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BCADAPOHGKB_TypeDefinitionIndex, 0x394A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20A92E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCADAPOHGKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCADAPOHGKB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BCADAPOHGKB*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20A92E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BCADAPOHGKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCADAPOHGKB_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCADAPOHGKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCADAPOHGKB_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20A93640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCADAPOHGKB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCADAPOHGKB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20A92E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCADAPOHGKB_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCADAPOHGKB_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20A92E50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCADAPOHGKB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCADAPOHGKB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::BCADAPOHGKB* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20A92EB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::BCADAPOHGKB* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCADAPOHGKB_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCADAPOHGKB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCADAPOHGKB_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BCADAPOHGKB* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::BCADAPOHGKB*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MDKGBLIFECN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MDKGBLIFECN { static constexpr ::std::uintptr_t rva = 0x20A92F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDKGBLIFECN"; using Fn = Fn_MDKGBLIFECN; };
    ::System::Boolean MDKGBLIFECN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCADAPOHGKB_MDKGBLIFECN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCADAPOHGKB_MDKGBLIFECN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HOPNOJMGCOD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HOPNOJMGCOD { static constexpr ::std::uintptr_t rva = 0x20A92F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOPNOJMGCOD"; using Fn = Fn_HOPNOJMGCOD; };
    ::System::Void HOPNOJMGCOD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCADAPOHGKB_HOPNOJMGCOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCADAPOHGKB_HOPNOJMGCOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMFGFDOOFFI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CMFGFDOOFFI { static constexpr ::std::uintptr_t rva = 0x20A92F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMFGFDOOFFI"; using Fn = Fn_CMFGFDOOFFI; };
    ::System::UInt32 CMFGFDOOFFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCADAPOHGKB_CMFGFDOOFFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCADAPOHGKB_CMFGFDOOFFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MEIGHCDGBDI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MEIGHCDGBDI { static constexpr ::std::uintptr_t rva = 0x20A92F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEIGHCDGBDI"; using Fn = Fn_MEIGHCDGBDI; };
    ::System::Void MEIGHCDGBDI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCADAPOHGKB_MEIGHCDGBDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCADAPOHGKB_MEIGHCDGBDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFNKNOLMOAG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HFNKNOLMOAG { static constexpr ::std::uintptr_t rva = 0x20A92F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFNKNOLMOAG"; using Fn = Fn_HFNKNOLMOAG; };
    ::System::UInt32 HFNKNOLMOAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCADAPOHGKB_HFNKNOLMOAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCADAPOHGKB_HFNKNOLMOAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PMNNGMDEDIB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PMNNGMDEDIB { static constexpr ::std::uintptr_t rva = 0x20A92F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMNNGMDEDIB"; using Fn = Fn_PMNNGMDEDIB; };
    ::System::Void PMNNGMDEDIB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCADAPOHGKB_PMNNGMDEDIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCADAPOHGKB_PMNNGMDEDIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20A92F60u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCADAPOHGKB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCADAPOHGKB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BCADAPOHGKB*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20A93050u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BCADAPOHGKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCADAPOHGKB_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BCADAPOHGKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCADAPOHGKB_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BCADAPOHGKB* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20A93130u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCADAPOHGKB_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCADAPOHGKB_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20A93160u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCADAPOHGKB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCADAPOHGKB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20A931C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCADAPOHGKB_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCADAPOHGKB_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20A93330u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCADAPOHGKB_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCADAPOHGKB_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::BCADAPOHGKB*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20A93450u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::BCADAPOHGKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCADAPOHGKB_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCADAPOHGKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCADAPOHGKB_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::BCADAPOHGKB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20A934A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCADAPOHGKB_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCADAPOHGKB_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCADAPOHGKB) == 0x28, "BCADAPOHGKB size mismatch");
static_assert(offsetof(BCADAPOHGKB, DHHIJOGAOFI) == 0x10, "BCADAPOHGKB.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(BCADAPOHGKB, IKKLADEKOON) == 0x18, "BCADAPOHGKB.IKKLADEKOON offset mismatch");
static_assert(offsetof(BCADAPOHGKB, DNKADAFBILN) == 0x1C, "BCADAPOHGKB.DNKADAFBILN offset mismatch");
static_assert(offsetof(BCADAPOHGKB, PCALNBBLDLG) == 0x20, "BCADAPOHGKB.PCALNBBLDLG offset mismatch");
UNITYSDK_DIAG_POP
