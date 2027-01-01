#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BICCMEPJMDO_CTOR_OFFSET UNITYSDK_OFFSET(0x200032F0)
#define BICCMEPJMDO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20003300)
#define BICCMEPJMDO_CCTOR_OFFSET UNITYSDK_OFFSET(0x20003E00)
#define BICCMEPJMDO_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20003280)
#define BICCMEPJMDO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x200032E0)
#define BICCMEPJMDO_CLONE_OFFSET UNITYSDK_OFFSET(0x200033A0)
#define BICCMEPJMDO_OAPKKAGCNNH_OFFSET UNITYSDK_OFFSET(0x20003480)
#define BICCMEPJMDO_JFIOADNMEKD_OFFSET UNITYSDK_OFFSET(0x20003490)
#define BICCMEPJMDO_NMILMADLNKN_OFFSET UNITYSDK_OFFSET(0x200034A0)
#define BICCMEPJMDO_FGHPIAJFMLP_OFFSET UNITYSDK_OFFSET(0x200034B0)
#define BICCMEPJMDO_ACOJNBBKMOE_OFFSET UNITYSDK_OFFSET(0x200034C0)
#define BICCMEPJMDO_EODGHOPFDCJ_OFFSET UNITYSDK_OFFSET(0x200034D0)
#define BICCMEPJMDO_EQUALS_OFFSET UNITYSDK_OFFSET(0x200034E0)
#define BICCMEPJMDO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20003610)
#define BICCMEPJMDO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x200037A0)
#define BICCMEPJMDO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20003800)
#define BICCMEPJMDO_WRITETO_OFFSET UNITYSDK_OFFSET(0x20003860)
#define BICCMEPJMDO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x200039D0)
#define BICCMEPJMDO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20003B50)
#define BICCMEPJMDO_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20003C30)

namespace offsets {
struct BICCMEPJMDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29894u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ADHHMDOGBJG = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_ACLNJPAIEIF = 0x20u;
    static constexpr ::std::size_t kField_NPFBAFODCBI = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x12D20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x200032F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20003300u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20003E00u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20003280u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x200032E0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x200033A0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_OAPKKAGCNNH = 0x20003480u;
    static constexpr ::std::uintptr_t kRva_JFIOADNMEKD = 0x20003490u;
    static constexpr ::std::uintptr_t kRva_NMILMADLNKN = 0x200034A0u;
    static constexpr ::std::uintptr_t kRva_FGHPIAJFMLP = 0x200034B0u;
    static constexpr ::std::uintptr_t kRva_ACOJNBBKMOE = 0x200034C0u;
    static constexpr ::std::uintptr_t kRva_EODGHOPFDCJ = 0x200034D0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x200034E0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20003610u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x200037A0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20003800u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20003860u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x200039D0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20003B50u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20003C30u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BICCMEPJMDO_TypeDefinitionIndex = 29894u;
#pragma pack(push, 1)
class BICCMEPJMDO : public ::Il2CppObject {
public:
    using u_u_c = ::BICCMEPJMDO__u_u_c;
    ::KIAKKNFLEPN* ADHHMDOGBJG; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::Int32 ACLNJPAIEIF; // 0x20
    ::System::Int32 NPFBAFODCBI; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BICCMEPJMDO_TypeDefinitionIndex, 0x12D20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x200032F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BICCMEPJMDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BICCMEPJMDO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BICCMEPJMDO*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20003300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BICCMEPJMDO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BICCMEPJMDO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BICCMEPJMDO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BICCMEPJMDO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20003E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BICCMEPJMDO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BICCMEPJMDO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20003280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BICCMEPJMDO_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BICCMEPJMDO_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x200032E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BICCMEPJMDO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BICCMEPJMDO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::BICCMEPJMDO* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x200033A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::BICCMEPJMDO* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BICCMEPJMDO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BICCMEPJMDO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BICCMEPJMDO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BICCMEPJMDO* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::BICCMEPJMDO*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OAPKKAGCNNH = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_OAPKKAGCNNH { static constexpr ::std::uintptr_t rva = 0x20003480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAPKKAGCNNH"; using Fn = Fn_OAPKKAGCNNH; };
    ::System::Int32 OAPKKAGCNNH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BICCMEPJMDO_OAPKKAGCNNH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BICCMEPJMDO_OAPKKAGCNNH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JFIOADNMEKD = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JFIOADNMEKD { static constexpr ::std::uintptr_t rva = 0x20003490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFIOADNMEKD"; using Fn = Fn_JFIOADNMEKD; };
    ::System::Void JFIOADNMEKD(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BICCMEPJMDO_JFIOADNMEKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BICCMEPJMDO_JFIOADNMEKD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMILMADLNKN = ::KIAKKNFLEPN* (*)(void*, const ::MethodInfo*);
    struct Hook_NMILMADLNKN { static constexpr ::std::uintptr_t rva = 0x200034A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMILMADLNKN"; using Fn = Fn_NMILMADLNKN; };
    ::KIAKKNFLEPN* NMILMADLNKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BICCMEPJMDO_NMILMADLNKN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KIAKKNFLEPN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BICCMEPJMDO_NMILMADLNKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FGHPIAJFMLP = ::System::Void (*)(void*, ::KIAKKNFLEPN*, const ::MethodInfo*);
    struct Hook_FGHPIAJFMLP { static constexpr ::std::uintptr_t rva = 0x200034B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGHPIAJFMLP"; using Fn = Fn_FGHPIAJFMLP; };
    ::System::Void FGHPIAJFMLP(::KIAKKNFLEPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BICCMEPJMDO_FGHPIAJFMLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KIAKKNFLEPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BICCMEPJMDO_FGHPIAJFMLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACOJNBBKMOE = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ACOJNBBKMOE { static constexpr ::std::uintptr_t rva = 0x200034C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACOJNBBKMOE"; using Fn = Fn_ACOJNBBKMOE; };
    ::System::Int32 ACOJNBBKMOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BICCMEPJMDO_ACOJNBBKMOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BICCMEPJMDO_ACOJNBBKMOE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EODGHOPFDCJ = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EODGHOPFDCJ { static constexpr ::std::uintptr_t rva = 0x200034D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EODGHOPFDCJ"; using Fn = Fn_EODGHOPFDCJ; };
    ::System::Void EODGHOPFDCJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BICCMEPJMDO_EODGHOPFDCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BICCMEPJMDO_EODGHOPFDCJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x200034E0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BICCMEPJMDO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BICCMEPJMDO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BICCMEPJMDO*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20003610u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BICCMEPJMDO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BICCMEPJMDO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BICCMEPJMDO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BICCMEPJMDO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BICCMEPJMDO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x200037A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BICCMEPJMDO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BICCMEPJMDO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20003800u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BICCMEPJMDO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BICCMEPJMDO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20003860u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BICCMEPJMDO_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BICCMEPJMDO_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x200039D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BICCMEPJMDO_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BICCMEPJMDO_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::BICCMEPJMDO*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20003B50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::BICCMEPJMDO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BICCMEPJMDO_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BICCMEPJMDO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BICCMEPJMDO_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::BICCMEPJMDO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20003C30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BICCMEPJMDO_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BICCMEPJMDO_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BICCMEPJMDO) == 0x28, "BICCMEPJMDO size mismatch");
static_assert(offsetof(BICCMEPJMDO, ADHHMDOGBJG) == 0x10, "BICCMEPJMDO.ADHHMDOGBJG offset mismatch");
static_assert(offsetof(BICCMEPJMDO, DHHIJOGAOFI) == 0x18, "BICCMEPJMDO.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(BICCMEPJMDO, ACLNJPAIEIF) == 0x20, "BICCMEPJMDO.ACLNJPAIEIF offset mismatch");
static_assert(offsetof(BICCMEPJMDO, NPFBAFODCBI) == 0x24, "BICCMEPJMDO.NPFBAFODCBI offset mismatch");
UNITYSDK_DIAG_POP
