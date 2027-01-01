#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LCJMFNOJBAC_CTOR_OFFSET UNITYSDK_OFFSET(0x20B098D0)
#define LCJMFNOJBAC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20B098E0)
#define LCJMFNOJBAC_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B0A340)
#define LCJMFNOJBAC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20B09890)
#define LCJMFNOJBAC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20B098C0)
#define LCJMFNOJBAC_CLONE_OFFSET UNITYSDK_OFFSET(0x20B09950)
#define LCJMFNOJBAC_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x20B099D0)
#define LCJMFNOJBAC_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x20B099E0)
#define LCJMFNOJBAC_AMEFBODJIHJ_OFFSET UNITYSDK_OFFSET(0x20B099F0)
#define LCJMFNOJBAC_KMANAJJOLLP_OFFSET UNITYSDK_OFFSET(0x20B09A00)
#define LCJMFNOJBAC_CPCEGCCEMIM_OFFSET UNITYSDK_OFFSET(0x20B09A10)
#define LCJMFNOJBAC_FJOCHFMKIKP_OFFSET UNITYSDK_OFFSET(0x20B09A20)
#define LCJMFNOJBAC_EQUALS_OFFSET UNITYSDK_OFFSET(0x20B09A30)
#define LCJMFNOJBAC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20B09BC0)
#define LCJMFNOJBAC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20B09D50)
#define LCJMFNOJBAC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20B09DE0)
#define LCJMFNOJBAC_WRITETO_OFFSET UNITYSDK_OFFSET(0x20B09E40)
#define LCJMFNOJBAC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20B09F80)
#define LCJMFNOJBAC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20B0A0C0)
#define LCJMFNOJBAC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20B0A160)

namespace offsets {
struct LCJMFNOJBAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32446u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JDAFJANAEBG = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_AAGAKAIKGCM = 0x20u;
    static constexpr ::std::size_t kField_NAEACGPKNNH = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0xF670u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20B098D0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20B098E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20B0A340u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20B09890u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20B098C0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20B09950u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_OAPIGKOIMJL = 0x20B099D0u;
    static constexpr ::std::uintptr_t kRva_FAEKBILGPCO = 0x20B099E0u;
    static constexpr ::std::uintptr_t kRva_AMEFBODJIHJ = 0x20B099F0u;
    static constexpr ::std::uintptr_t kRva_KMANAJJOLLP = 0x20B09A00u;
    static constexpr ::std::uintptr_t kRva_CPCEGCCEMIM = 0x20B09A10u;
    static constexpr ::std::uintptr_t kRva_FJOCHFMKIKP = 0x20B09A20u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20B09A30u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20B09BC0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20B09D50u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20B09DE0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20B09E40u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20B09F80u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20B0A0C0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20B0A160u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCJMFNOJBAC_TypeDefinitionIndex = 32446u;
#pragma pack(push, 1)
class LCJMFNOJBAC : public ::Il2CppObject {
public:
    using u_u_c = ::LCJMFNOJBAC__u_u_c;
    ::Proto::ItemList* JDAFJANAEBG; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 AAGAKAIKGCM; // 0x20
    ::System::UInt32 NAEACGPKNNH; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LCJMFNOJBAC_TypeDefinitionIndex, 0xF670u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20B098D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJMFNOJBAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJMFNOJBAC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::LCJMFNOJBAC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20B098E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::LCJMFNOJBAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJMFNOJBAC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LCJMFNOJBAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJMFNOJBAC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20B0A340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJMFNOJBAC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJMFNOJBAC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20B09890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJMFNOJBAC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJMFNOJBAC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20B098C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJMFNOJBAC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJMFNOJBAC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::LCJMFNOJBAC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20B09950u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::LCJMFNOJBAC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJMFNOJBAC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LCJMFNOJBAC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJMFNOJBAC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LCJMFNOJBAC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::LCJMFNOJBAC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OAPIGKOIMJL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OAPIGKOIMJL { static constexpr ::std::uintptr_t rva = 0x20B099D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAPIGKOIMJL"; using Fn = Fn_OAPIGKOIMJL; };
    ::System::UInt32 OAPIGKOIMJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJMFNOJBAC_OAPIGKOIMJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJMFNOJBAC_OAPIGKOIMJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FAEKBILGPCO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FAEKBILGPCO { static constexpr ::std::uintptr_t rva = 0x20B099E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAEKBILGPCO"; using Fn = Fn_FAEKBILGPCO; };
    ::System::Void FAEKBILGPCO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJMFNOJBAC_FAEKBILGPCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJMFNOJBAC_FAEKBILGPCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AMEFBODJIHJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AMEFBODJIHJ { static constexpr ::std::uintptr_t rva = 0x20B099F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMEFBODJIHJ"; using Fn = Fn_AMEFBODJIHJ; };
    ::System::UInt32 AMEFBODJIHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJMFNOJBAC_AMEFBODJIHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJMFNOJBAC_AMEFBODJIHJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KMANAJJOLLP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KMANAJJOLLP { static constexpr ::std::uintptr_t rva = 0x20B09A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMANAJJOLLP"; using Fn = Fn_KMANAJJOLLP; };
    ::System::Void KMANAJJOLLP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJMFNOJBAC_KMANAJJOLLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJMFNOJBAC_KMANAJJOLLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPCEGCCEMIM = ::Proto::ItemList* (*)(void*, const ::MethodInfo*);
    struct Hook_CPCEGCCEMIM { static constexpr ::std::uintptr_t rva = 0x20B09A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPCEGCCEMIM"; using Fn = Fn_CPCEGCCEMIM; };
    ::Proto::ItemList* CPCEGCCEMIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJMFNOJBAC_CPCEGCCEMIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::ItemList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJMFNOJBAC_CPCEGCCEMIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FJOCHFMKIKP = ::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*);
    struct Hook_FJOCHFMKIKP { static constexpr ::std::uintptr_t rva = 0x20B09A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJOCHFMKIKP"; using Fn = Fn_FJOCHFMKIKP; };
    ::System::Void FJOCHFMKIKP(::Proto::ItemList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJMFNOJBAC_FJOCHFMKIKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJMFNOJBAC_FJOCHFMKIKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20B09A30u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJMFNOJBAC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJMFNOJBAC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::LCJMFNOJBAC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20B09BC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::LCJMFNOJBAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJMFNOJBAC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LCJMFNOJBAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJMFNOJBAC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::LCJMFNOJBAC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20B09D50u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJMFNOJBAC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJMFNOJBAC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20B09DE0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJMFNOJBAC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJMFNOJBAC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20B09E40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJMFNOJBAC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJMFNOJBAC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20B09F80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJMFNOJBAC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJMFNOJBAC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::LCJMFNOJBAC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20B0A0C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::LCJMFNOJBAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJMFNOJBAC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LCJMFNOJBAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJMFNOJBAC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::LCJMFNOJBAC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20B0A160u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJMFNOJBAC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJMFNOJBAC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCJMFNOJBAC) == 0x28, "LCJMFNOJBAC size mismatch");
static_assert(offsetof(LCJMFNOJBAC, JDAFJANAEBG) == 0x10, "LCJMFNOJBAC.JDAFJANAEBG offset mismatch");
static_assert(offsetof(LCJMFNOJBAC, DHHIJOGAOFI) == 0x18, "LCJMFNOJBAC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(LCJMFNOJBAC, AAGAKAIKGCM) == 0x20, "LCJMFNOJBAC.AAGAKAIKGCM offset mismatch");
static_assert(offsetof(LCJMFNOJBAC, NAEACGPKNNH) == 0x24, "LCJMFNOJBAC.NAEACGPKNNH offset mismatch");
UNITYSDK_DIAG_POP
