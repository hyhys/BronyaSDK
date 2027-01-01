#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PMPCIBGILIE_CTOR_OFFSET UNITYSDK_OFFSET(0x2012A130)
#define PMPCIBGILIE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2012A140)
#define PMPCIBGILIE_CCTOR_OFFSET UNITYSDK_OFFSET(0x2012AB40)
#define PMPCIBGILIE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2012A0C0)
#define PMPCIBGILIE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2012A120)
#define PMPCIBGILIE_CLONE_OFFSET UNITYSDK_OFFSET(0x2012A180)
#define PMPCIBGILIE_AENLBGLIBJL_OFFSET UNITYSDK_OFFSET(0x2012A200)
#define PMPCIBGILIE_AIMMOANBDCA_OFFSET UNITYSDK_OFFSET(0x2012A210)
#define PMPCIBGILIE_PJLEOJKPGAJ_OFFSET UNITYSDK_OFFSET(0x2012A220)
#define PMPCIBGILIE_GNBIPGJGOAJ_OFFSET UNITYSDK_OFFSET(0x2012A230)
#define PMPCIBGILIE_IEAOGELJPBD_OFFSET UNITYSDK_OFFSET(0x2012A240)
#define PMPCIBGILIE_IDMNDCDLOGJ_OFFSET UNITYSDK_OFFSET(0x2012A250)
#define PMPCIBGILIE_EQUALS_OFFSET UNITYSDK_OFFSET(0x2012A260)
#define PMPCIBGILIE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2012A2C0)
#define PMPCIBGILIE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2012A4C0)
#define PMPCIBGILIE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2012A5E0)
#define PMPCIBGILIE_WRITETO_OFFSET UNITYSDK_OFFSET(0x2012A640)
#define PMPCIBGILIE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2012A7A0)
#define PMPCIBGILIE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2012A8D0)
#define PMPCIBGILIE_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2012A930)

namespace offsets {
struct PMPCIBGILIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26804u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_LJDBCGPFFDH = 0x18u;
    static constexpr ::std::size_t kField_DAOHIMDOFME = 0x1Cu;
    static constexpr ::std::size_t kField_BCLKCLDFMOA = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x26250u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2012A130u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2012A140u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2012AB40u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2012A0C0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2012A120u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2012A180u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_AENLBGLIBJL = 0x2012A200u;
    static constexpr ::std::uintptr_t kRva_AIMMOANBDCA = 0x2012A210u;
    static constexpr ::std::uintptr_t kRva_PJLEOJKPGAJ = 0x2012A220u;
    static constexpr ::std::uintptr_t kRva_GNBIPGJGOAJ = 0x2012A230u;
    static constexpr ::std::uintptr_t kRva_IEAOGELJPBD = 0x2012A240u;
    static constexpr ::std::uintptr_t kRva_IDMNDCDLOGJ = 0x2012A250u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2012A260u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2012A2C0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2012A4C0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2012A5E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2012A640u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2012A7A0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2012A8D0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2012A930u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMPCIBGILIE_TypeDefinitionIndex = 26804u;
#pragma pack(push, 1)
class PMPCIBGILIE : public ::Il2CppObject {
public:
    using u_u_c = ::PMPCIBGILIE__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 LJDBCGPFFDH; // 0x18
    ::System::UInt32 DAOHIMDOFME; // 0x1C
    ::System::Double BCLKCLDFMOA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PMPCIBGILIE_TypeDefinitionIndex, 0x26250u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2012A130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMPCIBGILIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMPCIBGILIE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PMPCIBGILIE*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2012A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PMPCIBGILIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMPCIBGILIE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMPCIBGILIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMPCIBGILIE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2012AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMPCIBGILIE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMPCIBGILIE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2012A0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMPCIBGILIE_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMPCIBGILIE_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2012A120u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMPCIBGILIE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMPCIBGILIE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::PMPCIBGILIE* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2012A180u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::PMPCIBGILIE* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMPCIBGILIE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMPCIBGILIE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMPCIBGILIE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PMPCIBGILIE* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::PMPCIBGILIE*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AENLBGLIBJL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AENLBGLIBJL { static constexpr ::std::uintptr_t rva = 0x2012A200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AENLBGLIBJL"; using Fn = Fn_AENLBGLIBJL; };
    ::System::UInt32 AENLBGLIBJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMPCIBGILIE_AENLBGLIBJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMPCIBGILIE_AENLBGLIBJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AIMMOANBDCA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AIMMOANBDCA { static constexpr ::std::uintptr_t rva = 0x2012A210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIMMOANBDCA"; using Fn = Fn_AIMMOANBDCA; };
    ::System::Void AIMMOANBDCA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMPCIBGILIE_AIMMOANBDCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMPCIBGILIE_AIMMOANBDCA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJLEOJKPGAJ = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_PJLEOJKPGAJ { static constexpr ::std::uintptr_t rva = 0x2012A220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJLEOJKPGAJ"; using Fn = Fn_PJLEOJKPGAJ; };
    ::System::Double PJLEOJKPGAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMPCIBGILIE_PJLEOJKPGAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMPCIBGILIE_PJLEOJKPGAJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GNBIPGJGOAJ = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_GNBIPGJGOAJ { static constexpr ::std::uintptr_t rva = 0x2012A230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNBIPGJGOAJ"; using Fn = Fn_GNBIPGJGOAJ; };
    ::System::Void GNBIPGJGOAJ(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMPCIBGILIE_GNBIPGJGOAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMPCIBGILIE_GNBIPGJGOAJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IEAOGELJPBD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IEAOGELJPBD { static constexpr ::std::uintptr_t rva = 0x2012A240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEAOGELJPBD"; using Fn = Fn_IEAOGELJPBD; };
    ::System::UInt32 IEAOGELJPBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMPCIBGILIE_IEAOGELJPBD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMPCIBGILIE_IEAOGELJPBD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IDMNDCDLOGJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IDMNDCDLOGJ { static constexpr ::std::uintptr_t rva = 0x2012A250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDMNDCDLOGJ"; using Fn = Fn_IDMNDCDLOGJ; };
    ::System::Void IDMNDCDLOGJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMPCIBGILIE_IDMNDCDLOGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMPCIBGILIE_IDMNDCDLOGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2012A260u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMPCIBGILIE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMPCIBGILIE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PMPCIBGILIE*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2012A2C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PMPCIBGILIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMPCIBGILIE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PMPCIBGILIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMPCIBGILIE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PMPCIBGILIE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2012A4C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMPCIBGILIE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMPCIBGILIE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2012A5E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMPCIBGILIE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMPCIBGILIE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2012A640u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMPCIBGILIE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMPCIBGILIE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2012A7A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMPCIBGILIE_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMPCIBGILIE_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::PMPCIBGILIE*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2012A8D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::PMPCIBGILIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMPCIBGILIE_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMPCIBGILIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMPCIBGILIE_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::PMPCIBGILIE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2012A930u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMPCIBGILIE_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMPCIBGILIE_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMPCIBGILIE) == 0x28, "PMPCIBGILIE size mismatch");
static_assert(offsetof(PMPCIBGILIE, DHHIJOGAOFI) == 0x10, "PMPCIBGILIE.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(PMPCIBGILIE, LJDBCGPFFDH) == 0x18, "PMPCIBGILIE.LJDBCGPFFDH offset mismatch");
static_assert(offsetof(PMPCIBGILIE, DAOHIMDOFME) == 0x1C, "PMPCIBGILIE.DAOHIMDOFME offset mismatch");
static_assert(offsetof(PMPCIBGILIE, BCLKCLDFMOA) == 0x20, "PMPCIBGILIE.BCLKCLDFMOA offset mismatch");
UNITYSDK_DIAG_POP
