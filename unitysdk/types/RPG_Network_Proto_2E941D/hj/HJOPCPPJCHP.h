#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HJOPCPPJCHP_CTOR_OFFSET UNITYSDK_OFFSET(0x2077CA80)
#define HJOPCPPJCHP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2077CA90)
#define HJOPCPPJCHP_CCTOR_OFFSET UNITYSDK_OFFSET(0x2077D680)
#define HJOPCPPJCHP_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2077CA40)
#define HJOPCPPJCHP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2077CA70)
#define HJOPCPPJCHP_CLONE_OFFSET UNITYSDK_OFFSET(0x2077CB20)
#define HJOPCPPJCHP_CAEHAPGJBIP_OFFSET UNITYSDK_OFFSET(0x2077CBC0)
#define HJOPCPPJCHP_ALHMOJMJOKN_OFFSET UNITYSDK_OFFSET(0x2077CBD0)
#define HJOPCPPJCHP_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x2077CBE0)
#define HJOPCPPJCHP_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x2077CBF0)
#define HJOPCPPJCHP_GLPCHDFCIJF_OFFSET UNITYSDK_OFFSET(0x2077CC00)
#define HJOPCPPJCHP_IKHJKFLOFKI_OFFSET UNITYSDK_OFFSET(0x2077CC10)
#define HJOPCPPJCHP_EQUALS_OFFSET UNITYSDK_OFFSET(0x2077CC20)
#define HJOPCPPJCHP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2077CE50)
#define HJOPCPPJCHP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2077D080)
#define HJOPCPPJCHP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2077D120)
#define HJOPCPPJCHP_WRITETO_OFFSET UNITYSDK_OFFSET(0x2077D180)
#define HJOPCPPJCHP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2077D2C0)
#define HJOPCPPJCHP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2077D3D0)
#define HJOPCPPJCHP_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2077D4B0)

namespace offsets {
struct HJOPCPPJCHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28590u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGOINBLCEJK = 0x10u;
    static constexpr ::std::size_t kField_JEFEMOPFJOP = 0x18u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x20u;
    static constexpr ::std::size_t kField_NAEACGPKNNH = 0x28u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x20470u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2077CA80u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2077CA90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2077D680u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2077CA40u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2077CA70u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2077CB20u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_CAEHAPGJBIP = 0x2077CBC0u;
    static constexpr ::std::uintptr_t kRva_ALHMOJMJOKN = 0x2077CBD0u;
    static constexpr ::std::uintptr_t kRva_OAPIGKOIMJL = 0x2077CBE0u;
    static constexpr ::std::uintptr_t kRva_FAEKBILGPCO = 0x2077CBF0u;
    static constexpr ::std::uintptr_t kRva_GLPCHDFCIJF = 0x2077CC00u;
    static constexpr ::std::uintptr_t kRva_IKHJKFLOFKI = 0x2077CC10u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2077CC20u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2077CE50u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2077D080u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2077D120u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2077D180u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2077D2C0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2077D3D0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2077D4B0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJOPCPPJCHP_TypeDefinitionIndex = 28590u;
#pragma pack(push, 1)
class HJOPCPPJCHP : public ::Il2CppObject {
public:
    using u_u_c = ::HJOPCPPJCHP__u_u_c;
    ::MANINNKMFHG* FGOINBLCEJK; // 0x10
    ::DJEKEGMEHLK* JEFEMOPFJOP; // 0x18
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x20
    ::System::UInt32 NAEACGPKNNH; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HJOPCPPJCHP_TypeDefinitionIndex, 0x20470u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2077CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJOPCPPJCHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJOPCPPJCHP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HJOPCPPJCHP*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2077CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HJOPCPPJCHP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJOPCPPJCHP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJOPCPPJCHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJOPCPPJCHP_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2077D680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJOPCPPJCHP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJOPCPPJCHP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2077CA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJOPCPPJCHP_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJOPCPPJCHP_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2077CA70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJOPCPPJCHP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJOPCPPJCHP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HJOPCPPJCHP* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2077CB20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HJOPCPPJCHP* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJOPCPPJCHP_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HJOPCPPJCHP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJOPCPPJCHP_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HJOPCPPJCHP* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HJOPCPPJCHP*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CAEHAPGJBIP = ::MANINNKMFHG* (*)(void*, const ::MethodInfo*);
    struct Hook_CAEHAPGJBIP { static constexpr ::std::uintptr_t rva = 0x2077CBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAEHAPGJBIP"; using Fn = Fn_CAEHAPGJBIP; };
    ::MANINNKMFHG* CAEHAPGJBIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJOPCPPJCHP_CAEHAPGJBIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MANINNKMFHG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJOPCPPJCHP_CAEHAPGJBIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ALHMOJMJOKN = ::System::Void (*)(void*, ::MANINNKMFHG*, const ::MethodInfo*);
    struct Hook_ALHMOJMJOKN { static constexpr ::std::uintptr_t rva = 0x2077CBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALHMOJMJOKN"; using Fn = Fn_ALHMOJMJOKN; };
    ::System::Void ALHMOJMJOKN(::MANINNKMFHG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJOPCPPJCHP_ALHMOJMJOKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MANINNKMFHG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJOPCPPJCHP_ALHMOJMJOKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OAPIGKOIMJL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OAPIGKOIMJL { static constexpr ::std::uintptr_t rva = 0x2077CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAPIGKOIMJL"; using Fn = Fn_OAPIGKOIMJL; };
    ::System::UInt32 OAPIGKOIMJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJOPCPPJCHP_OAPIGKOIMJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJOPCPPJCHP_OAPIGKOIMJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FAEKBILGPCO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FAEKBILGPCO { static constexpr ::std::uintptr_t rva = 0x2077CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAEKBILGPCO"; using Fn = Fn_FAEKBILGPCO; };
    ::System::Void FAEKBILGPCO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJOPCPPJCHP_FAEKBILGPCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJOPCPPJCHP_FAEKBILGPCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLPCHDFCIJF = ::DJEKEGMEHLK* (*)(void*, const ::MethodInfo*);
    struct Hook_GLPCHDFCIJF { static constexpr ::std::uintptr_t rva = 0x2077CC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLPCHDFCIJF"; using Fn = Fn_GLPCHDFCIJF; };
    ::DJEKEGMEHLK* GLPCHDFCIJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJOPCPPJCHP_GLPCHDFCIJF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DJEKEGMEHLK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJOPCPPJCHP_GLPCHDFCIJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IKHJKFLOFKI = ::System::Void (*)(void*, ::DJEKEGMEHLK*, const ::MethodInfo*);
    struct Hook_IKHJKFLOFKI { static constexpr ::std::uintptr_t rva = 0x2077CC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKHJKFLOFKI"; using Fn = Fn_IKHJKFLOFKI; };
    ::System::Void IKHJKFLOFKI(::DJEKEGMEHLK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJOPCPPJCHP_IKHJKFLOFKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DJEKEGMEHLK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJOPCPPJCHP_IKHJKFLOFKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2077CC20u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJOPCPPJCHP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJOPCPPJCHP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HJOPCPPJCHP*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2077CE50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HJOPCPPJCHP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJOPCPPJCHP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HJOPCPPJCHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJOPCPPJCHP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HJOPCPPJCHP* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2077D080u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJOPCPPJCHP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJOPCPPJCHP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2077D120u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJOPCPPJCHP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJOPCPPJCHP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2077D180u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJOPCPPJCHP_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJOPCPPJCHP_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2077D2C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJOPCPPJCHP_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJOPCPPJCHP_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HJOPCPPJCHP*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2077D3D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HJOPCPPJCHP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJOPCPPJCHP_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJOPCPPJCHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJOPCPPJCHP_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HJOPCPPJCHP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2077D4B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJOPCPPJCHP_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJOPCPPJCHP_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJOPCPPJCHP) == 0x30, "HJOPCPPJCHP size mismatch");
static_assert(offsetof(HJOPCPPJCHP, FGOINBLCEJK) == 0x10, "HJOPCPPJCHP.FGOINBLCEJK offset mismatch");
static_assert(offsetof(HJOPCPPJCHP, JEFEMOPFJOP) == 0x18, "HJOPCPPJCHP.JEFEMOPFJOP offset mismatch");
static_assert(offsetof(HJOPCPPJCHP, DHHIJOGAOFI) == 0x20, "HJOPCPPJCHP.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(HJOPCPPJCHP, NAEACGPKNNH) == 0x28, "HJOPCPPJCHP.NAEACGPKNNH offset mismatch");
UNITYSDK_DIAG_POP
