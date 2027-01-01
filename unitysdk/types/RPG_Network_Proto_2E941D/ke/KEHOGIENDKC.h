#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/mm/MMLAPDEBFJM.h"

#define KEHOGIENDKC_CTOR_OFFSET UNITYSDK_OFFSET(0x209FB660)
#define KEHOGIENDKC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x209FB670)
#define KEHOGIENDKC_CCTOR_OFFSET UNITYSDK_OFFSET(0x209FBE90)
#define KEHOGIENDKC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x209FB5F0)
#define KEHOGIENDKC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x209FB650)
#define KEHOGIENDKC_CLONE_OFFSET UNITYSDK_OFFSET(0x209FB6B0)
#define KEHOGIENDKC_EOFNEJIAOJI_OFFSET UNITYSDK_OFFSET(0x209FB730)
#define KEHOGIENDKC_JLOHFHNNCBJ_OFFSET UNITYSDK_OFFSET(0x209FB740)
#define KEHOGIENDKC_GCDCAALLHHL_OFFSET UNITYSDK_OFFSET(0x209FB750)
#define KEHOGIENDKC_KPMOLDNDPDN_OFFSET UNITYSDK_OFFSET(0x209FB760)
#define KEHOGIENDKC_GCFAEAPPIBP_OFFSET UNITYSDK_OFFSET(0x209FB770)
#define KEHOGIENDKC_KIOKMHAIIKI_OFFSET UNITYSDK_OFFSET(0x209FB780)
#define KEHOGIENDKC_EQUALS_OFFSET UNITYSDK_OFFSET(0x209FB790)
#define KEHOGIENDKC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x209FB810)
#define KEHOGIENDKC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x209FB8E0)
#define KEHOGIENDKC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x209FB910)
#define KEHOGIENDKC_WRITETO_OFFSET UNITYSDK_OFFSET(0x209FB970)
#define KEHOGIENDKC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x209FBAC0)
#define KEHOGIENDKC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x209FBC90)
#define KEHOGIENDKC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x209FBCE0)

namespace offsets {
struct KEHOGIENDKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33884u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_PPJPIACOHMF = 0x18u;
    static constexpr ::std::size_t kField_BHHCNHCDDMA = 0x1Cu;
    static constexpr ::std::size_t kField_JPBNOBHKPJC = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0xDEF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x209FB660u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x209FB670u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x209FBE90u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x209FB5F0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x209FB650u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x209FB6B0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EOFNEJIAOJI = 0x209FB730u;
    static constexpr ::std::uintptr_t kRva_JLOHFHNNCBJ = 0x209FB740u;
    static constexpr ::std::uintptr_t kRva_GCDCAALLHHL = 0x209FB750u;
    static constexpr ::std::uintptr_t kRva_KPMOLDNDPDN = 0x209FB760u;
    static constexpr ::std::uintptr_t kRva_GCFAEAPPIBP = 0x209FB770u;
    static constexpr ::std::uintptr_t kRva_KIOKMHAIIKI = 0x209FB780u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x209FB790u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x209FB810u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x209FB8E0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x209FB910u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x209FB970u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x209FBAC0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x209FBC90u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x209FBCE0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KEHOGIENDKC_TypeDefinitionIndex = 33884u;
#pragma pack(push, 1)
class KEHOGIENDKC : public ::Il2CppObject {
public:
    using u_u_c = ::KEHOGIENDKC__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 PPJPIACOHMF; // 0x18
    ::MMLAPDEBFJM BHHCNHCDDMA; // 0x1C
    ::System::UInt32 JPBNOBHKPJC; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KEHOGIENDKC_TypeDefinitionIndex, 0xDEF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x209FB660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEHOGIENDKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEHOGIENDKC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::KEHOGIENDKC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x209FB670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::KEHOGIENDKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEHOGIENDKC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KEHOGIENDKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEHOGIENDKC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x209FBE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEHOGIENDKC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEHOGIENDKC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x209FB5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEHOGIENDKC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEHOGIENDKC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x209FB650u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEHOGIENDKC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEHOGIENDKC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::KEHOGIENDKC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x209FB6B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::KEHOGIENDKC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEHOGIENDKC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KEHOGIENDKC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEHOGIENDKC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KEHOGIENDKC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::KEHOGIENDKC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EOFNEJIAOJI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EOFNEJIAOJI { static constexpr ::std::uintptr_t rva = 0x209FB730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOFNEJIAOJI"; using Fn = Fn_EOFNEJIAOJI; };
    ::System::UInt32 EOFNEJIAOJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEHOGIENDKC_EOFNEJIAOJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEHOGIENDKC_EOFNEJIAOJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLOHFHNNCBJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JLOHFHNNCBJ { static constexpr ::std::uintptr_t rva = 0x209FB740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLOHFHNNCBJ"; using Fn = Fn_JLOHFHNNCBJ; };
    ::System::Void JLOHFHNNCBJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEHOGIENDKC_JLOHFHNNCBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEHOGIENDKC_JLOHFHNNCBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCDCAALLHHL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GCDCAALLHHL { static constexpr ::std::uintptr_t rva = 0x209FB750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCDCAALLHHL"; using Fn = Fn_GCDCAALLHHL; };
    ::System::UInt32 GCDCAALLHHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEHOGIENDKC_GCDCAALLHHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEHOGIENDKC_GCDCAALLHHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPMOLDNDPDN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KPMOLDNDPDN { static constexpr ::std::uintptr_t rva = 0x209FB760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPMOLDNDPDN"; using Fn = Fn_KPMOLDNDPDN; };
    ::System::Void KPMOLDNDPDN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEHOGIENDKC_KPMOLDNDPDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEHOGIENDKC_KPMOLDNDPDN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCFAEAPPIBP = ::MMLAPDEBFJM (*)(void*, const ::MethodInfo*);
    struct Hook_GCFAEAPPIBP { static constexpr ::std::uintptr_t rva = 0x209FB770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCFAEAPPIBP"; using Fn = Fn_GCFAEAPPIBP; };
    ::MMLAPDEBFJM GCFAEAPPIBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEHOGIENDKC_GCFAEAPPIBP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MMLAPDEBFJM (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEHOGIENDKC_GCFAEAPPIBP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KIOKMHAIIKI = ::System::Void (*)(void*, ::MMLAPDEBFJM, const ::MethodInfo*);
    struct Hook_KIOKMHAIIKI { static constexpr ::std::uintptr_t rva = 0x209FB780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIOKMHAIIKI"; using Fn = Fn_KIOKMHAIIKI; };
    ::System::Void KIOKMHAIIKI(::MMLAPDEBFJM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEHOGIENDKC_KIOKMHAIIKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MMLAPDEBFJM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEHOGIENDKC_KIOKMHAIIKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x209FB790u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEHOGIENDKC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEHOGIENDKC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::KEHOGIENDKC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x209FB810u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::KEHOGIENDKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEHOGIENDKC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KEHOGIENDKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEHOGIENDKC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::KEHOGIENDKC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x209FB8E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEHOGIENDKC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEHOGIENDKC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x209FB910u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEHOGIENDKC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEHOGIENDKC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x209FB970u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEHOGIENDKC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEHOGIENDKC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x209FBAC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEHOGIENDKC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEHOGIENDKC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::KEHOGIENDKC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x209FBC90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::KEHOGIENDKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEHOGIENDKC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KEHOGIENDKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEHOGIENDKC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::KEHOGIENDKC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x209FBCE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEHOGIENDKC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEHOGIENDKC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KEHOGIENDKC) == 0x28, "KEHOGIENDKC size mismatch");
static_assert(offsetof(KEHOGIENDKC, DHHIJOGAOFI) == 0x10, "KEHOGIENDKC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(KEHOGIENDKC, PPJPIACOHMF) == 0x18, "KEHOGIENDKC.PPJPIACOHMF offset mismatch");
static_assert(offsetof(KEHOGIENDKC, BHHCNHCDDMA) == 0x1C, "KEHOGIENDKC.BHHCNHCDDMA offset mismatch");
static_assert(offsetof(KEHOGIENDKC, JPBNOBHKPJC) == 0x20, "KEHOGIENDKC.JPBNOBHKPJC offset mismatch");
UNITYSDK_DIAG_POP
