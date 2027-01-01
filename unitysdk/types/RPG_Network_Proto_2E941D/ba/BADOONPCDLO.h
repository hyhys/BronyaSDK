#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BADOONPCDLO_CTOR_OFFSET UNITYSDK_OFFSET(0x209382A0)
#define BADOONPCDLO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x209382B0)
#define BADOONPCDLO_CCTOR_OFFSET UNITYSDK_OFFSET(0x20938A50)
#define BADOONPCDLO_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20938230)
#define BADOONPCDLO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20938290)
#define BADOONPCDLO_CLONE_OFFSET UNITYSDK_OFFSET(0x209382F0)
#define BADOONPCDLO_FFPAHEBJIKK_OFFSET UNITYSDK_OFFSET(0x20938370)
#define BADOONPCDLO_OHEBFCPLMGF_OFFSET UNITYSDK_OFFSET(0x20938380)
#define BADOONPCDLO_OLEJNDFFHPP_OFFSET UNITYSDK_OFFSET(0x20938390)
#define BADOONPCDLO_KFFMBNFGJOB_OFFSET UNITYSDK_OFFSET(0x209383A0)
#define BADOONPCDLO_OIAHHJKDNLI_OFFSET UNITYSDK_OFFSET(0x209383B0)
#define BADOONPCDLO_NDEPKGLHIOD_OFFSET UNITYSDK_OFFSET(0x209383C0)
#define BADOONPCDLO_EQUALS_OFFSET UNITYSDK_OFFSET(0x209383D0)
#define BADOONPCDLO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20938460)
#define BADOONPCDLO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20938540)
#define BADOONPCDLO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20938570)
#define BADOONPCDLO_WRITETO_OFFSET UNITYSDK_OFFSET(0x209385D0)
#define BADOONPCDLO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20938740)
#define BADOONPCDLO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20938860)
#define BADOONPCDLO_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x209388B0)

namespace offsets {
struct BADOONPCDLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33142u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_OPPNMFMNMGC = 0x18u;
    static constexpr ::std::size_t kField_PFPNMIEPLEN = 0x1Cu;
    static constexpr ::std::size_t kField_HHCEMNIBHIE = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x363B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x209382A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x209382B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20938A50u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20938230u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20938290u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x209382F0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_FFPAHEBJIKK = 0x20938370u;
    static constexpr ::std::uintptr_t kRva_OHEBFCPLMGF = 0x20938380u;
    static constexpr ::std::uintptr_t kRva_OLEJNDFFHPP = 0x20938390u;
    static constexpr ::std::uintptr_t kRva_KFFMBNFGJOB = 0x209383A0u;
    static constexpr ::std::uintptr_t kRva_OIAHHJKDNLI = 0x209383B0u;
    static constexpr ::std::uintptr_t kRva_NDEPKGLHIOD = 0x209383C0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x209383D0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20938460u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20938540u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20938570u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x209385D0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20938740u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20938860u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x209388B0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BADOONPCDLO_TypeDefinitionIndex = 33142u;
#pragma pack(push, 1)
class BADOONPCDLO : public ::Il2CppObject {
public:
    using u_u_c = ::BADOONPCDLO__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 OPPNMFMNMGC; // 0x18
    ::System::Boolean PFPNMIEPLEN; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 HHCEMNIBHIE; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BADOONPCDLO_TypeDefinitionIndex, 0x363B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x209382A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADOONPCDLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADOONPCDLO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BADOONPCDLO*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x209382B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BADOONPCDLO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADOONPCDLO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BADOONPCDLO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADOONPCDLO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20938A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADOONPCDLO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADOONPCDLO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20938230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADOONPCDLO_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADOONPCDLO_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20938290u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADOONPCDLO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADOONPCDLO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::BADOONPCDLO* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x209382F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::BADOONPCDLO* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADOONPCDLO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BADOONPCDLO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADOONPCDLO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BADOONPCDLO* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::BADOONPCDLO*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FFPAHEBJIKK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FFPAHEBJIKK { static constexpr ::std::uintptr_t rva = 0x20938370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFPAHEBJIKK"; using Fn = Fn_FFPAHEBJIKK; };
    ::System::UInt32 FFPAHEBJIKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADOONPCDLO_FFPAHEBJIKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADOONPCDLO_FFPAHEBJIKK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OHEBFCPLMGF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OHEBFCPLMGF { static constexpr ::std::uintptr_t rva = 0x20938380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHEBFCPLMGF"; using Fn = Fn_OHEBFCPLMGF; };
    ::System::Void OHEBFCPLMGF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADOONPCDLO_OHEBFCPLMGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADOONPCDLO_OHEBFCPLMGF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OLEJNDFFHPP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OLEJNDFFHPP { static constexpr ::std::uintptr_t rva = 0x20938390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLEJNDFFHPP"; using Fn = Fn_OLEJNDFFHPP; };
    ::System::UInt32 OLEJNDFFHPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADOONPCDLO_OLEJNDFFHPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADOONPCDLO_OLEJNDFFHPP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KFFMBNFGJOB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KFFMBNFGJOB { static constexpr ::std::uintptr_t rva = 0x209383A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFFMBNFGJOB"; using Fn = Fn_KFFMBNFGJOB; };
    ::System::Void KFFMBNFGJOB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADOONPCDLO_KFFMBNFGJOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADOONPCDLO_KFFMBNFGJOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OIAHHJKDNLI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OIAHHJKDNLI { static constexpr ::std::uintptr_t rva = 0x209383B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIAHHJKDNLI"; using Fn = Fn_OIAHHJKDNLI; };
    ::System::Boolean OIAHHJKDNLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADOONPCDLO_OIAHHJKDNLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADOONPCDLO_OIAHHJKDNLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NDEPKGLHIOD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NDEPKGLHIOD { static constexpr ::std::uintptr_t rva = 0x209383C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDEPKGLHIOD"; using Fn = Fn_NDEPKGLHIOD; };
    ::System::Void NDEPKGLHIOD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADOONPCDLO_NDEPKGLHIOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADOONPCDLO_NDEPKGLHIOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x209383D0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADOONPCDLO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADOONPCDLO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BADOONPCDLO*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20938460u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BADOONPCDLO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADOONPCDLO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BADOONPCDLO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADOONPCDLO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BADOONPCDLO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20938540u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADOONPCDLO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADOONPCDLO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20938570u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADOONPCDLO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADOONPCDLO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x209385D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADOONPCDLO_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADOONPCDLO_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20938740u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADOONPCDLO_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADOONPCDLO_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::BADOONPCDLO*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20938860u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::BADOONPCDLO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADOONPCDLO_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BADOONPCDLO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADOONPCDLO_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::BADOONPCDLO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x209388B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADOONPCDLO_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADOONPCDLO_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BADOONPCDLO) == 0x28, "BADOONPCDLO size mismatch");
static_assert(offsetof(BADOONPCDLO, DHHIJOGAOFI) == 0x10, "BADOONPCDLO.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(BADOONPCDLO, OPPNMFMNMGC) == 0x18, "BADOONPCDLO.OPPNMFMNMGC offset mismatch");
static_assert(offsetof(BADOONPCDLO, PFPNMIEPLEN) == 0x1C, "BADOONPCDLO.PFPNMIEPLEN offset mismatch");
static_assert(offsetof(BADOONPCDLO, HHCEMNIBHIE) == 0x20, "BADOONPCDLO.HHCEMNIBHIE offset mismatch");
UNITYSDK_DIAG_POP
