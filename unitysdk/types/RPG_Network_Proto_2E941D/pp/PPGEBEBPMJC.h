#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PPGEBEBPMJC_CTOR_OFFSET UNITYSDK_OFFSET(0x201534A0)
#define PPGEBEBPMJC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x201534B0)
#define PPGEBEBPMJC_CCTOR_OFFSET UNITYSDK_OFFSET(0x20153C40)
#define PPGEBEBPMJC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20153430)
#define PPGEBEBPMJC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20153490)
#define PPGEBEBPMJC_CLONE_OFFSET UNITYSDK_OFFSET(0x201534F0)
#define PPGEBEBPMJC_FNJPEDNPCFC_OFFSET UNITYSDK_OFFSET(0x20153570)
#define PPGEBEBPMJC_BBMLDEEGGMA_OFFSET UNITYSDK_OFFSET(0x20153580)
#define PPGEBEBPMJC_FCHEMONJFGI_OFFSET UNITYSDK_OFFSET(0x20153590)
#define PPGEBEBPMJC_NBLLLFIFBLL_OFFSET UNITYSDK_OFFSET(0x201535A0)
#define PPGEBEBPMJC_FPNADKBMCFC_OFFSET UNITYSDK_OFFSET(0x201535B0)
#define PPGEBEBPMJC_CHPEEILKBLC_OFFSET UNITYSDK_OFFSET(0x201535C0)
#define PPGEBEBPMJC_EQUALS_OFFSET UNITYSDK_OFFSET(0x201535D0)
#define PPGEBEBPMJC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20153660)
#define PPGEBEBPMJC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20153750)
#define PPGEBEBPMJC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20153780)
#define PPGEBEBPMJC_WRITETO_OFFSET UNITYSDK_OFFSET(0x201537E0)
#define PPGEBEBPMJC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20153980)
#define PPGEBEBPMJC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20153A30)
#define PPGEBEBPMJC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20153A80)

namespace offsets {
struct PPGEBEBPMJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30807u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_BGGMKOBGPDA = 0x18u;
    static constexpr ::std::size_t kField_BHNLGNBLMFN = 0x1Cu;
    static constexpr ::std::size_t kField_AEGJPIHEPIN = 0x1Du;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x29BE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x201534A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x201534B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20153C40u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20153430u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20153490u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x201534F0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_FNJPEDNPCFC = 0x20153570u;
    static constexpr ::std::uintptr_t kRva_BBMLDEEGGMA = 0x20153580u;
    static constexpr ::std::uintptr_t kRva_FCHEMONJFGI = 0x20153590u;
    static constexpr ::std::uintptr_t kRva_NBLLLFIFBLL = 0x201535A0u;
    static constexpr ::std::uintptr_t kRva_FPNADKBMCFC = 0x201535B0u;
    static constexpr ::std::uintptr_t kRva_CHPEEILKBLC = 0x201535C0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x201535D0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20153660u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20153750u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20153780u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x201537E0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20153980u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20153A30u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20153A80u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPGEBEBPMJC_TypeDefinitionIndex = 30807u;
#pragma pack(push, 1)
class PPGEBEBPMJC : public ::Il2CppObject {
public:
    using u_u_c = ::PPGEBEBPMJC__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 BGGMKOBGPDA; // 0x18
    ::System::Boolean BHNLGNBLMFN; // 0x1C
    ::System::Boolean AEGJPIHEPIN; // 0x1D
    ::std::uint8_t _tail_pad_0x1E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PPGEBEBPMJC_TypeDefinitionIndex, 0x29BE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x201534A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGEBEBPMJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGEBEBPMJC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PPGEBEBPMJC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x201534B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PPGEBEBPMJC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGEBEBPMJC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PPGEBEBPMJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGEBEBPMJC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20153C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGEBEBPMJC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGEBEBPMJC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20153430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGEBEBPMJC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGEBEBPMJC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20153490u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGEBEBPMJC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGEBEBPMJC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::PPGEBEBPMJC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x201534F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::PPGEBEBPMJC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGEBEBPMJC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PPGEBEBPMJC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGEBEBPMJC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PPGEBEBPMJC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::PPGEBEBPMJC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FNJPEDNPCFC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FNJPEDNPCFC { static constexpr ::std::uintptr_t rva = 0x20153570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNJPEDNPCFC"; using Fn = Fn_FNJPEDNPCFC; };
    ::System::Boolean FNJPEDNPCFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGEBEBPMJC_FNJPEDNPCFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGEBEBPMJC_FNJPEDNPCFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BBMLDEEGGMA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BBMLDEEGGMA { static constexpr ::std::uintptr_t rva = 0x20153580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBMLDEEGGMA"; using Fn = Fn_BBMLDEEGGMA; };
    ::System::Void BBMLDEEGGMA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGEBEBPMJC_BBMLDEEGGMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGEBEBPMJC_BBMLDEEGGMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FCHEMONJFGI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FCHEMONJFGI { static constexpr ::std::uintptr_t rva = 0x20153590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCHEMONJFGI"; using Fn = Fn_FCHEMONJFGI; };
    ::System::UInt32 FCHEMONJFGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGEBEBPMJC_FCHEMONJFGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGEBEBPMJC_FCHEMONJFGI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NBLLLFIFBLL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NBLLLFIFBLL { static constexpr ::std::uintptr_t rva = 0x201535A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBLLLFIFBLL"; using Fn = Fn_NBLLLFIFBLL; };
    ::System::Void NBLLLFIFBLL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGEBEBPMJC_NBLLLFIFBLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGEBEBPMJC_NBLLLFIFBLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FPNADKBMCFC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FPNADKBMCFC { static constexpr ::std::uintptr_t rva = 0x201535B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPNADKBMCFC"; using Fn = Fn_FPNADKBMCFC; };
    ::System::Boolean FPNADKBMCFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGEBEBPMJC_FPNADKBMCFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGEBEBPMJC_FPNADKBMCFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CHPEEILKBLC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CHPEEILKBLC { static constexpr ::std::uintptr_t rva = 0x201535C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHPEEILKBLC"; using Fn = Fn_CHPEEILKBLC; };
    ::System::Void CHPEEILKBLC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGEBEBPMJC_CHPEEILKBLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGEBEBPMJC_CHPEEILKBLC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x201535D0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGEBEBPMJC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGEBEBPMJC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PPGEBEBPMJC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20153660u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PPGEBEBPMJC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGEBEBPMJC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PPGEBEBPMJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGEBEBPMJC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PPGEBEBPMJC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20153750u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGEBEBPMJC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGEBEBPMJC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20153780u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGEBEBPMJC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGEBEBPMJC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x201537E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGEBEBPMJC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGEBEBPMJC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20153980u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGEBEBPMJC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGEBEBPMJC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::PPGEBEBPMJC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20153A30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::PPGEBEBPMJC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGEBEBPMJC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PPGEBEBPMJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGEBEBPMJC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::PPGEBEBPMJC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20153A80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGEBEBPMJC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGEBEBPMJC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPGEBEBPMJC) == 0x20, "PPGEBEBPMJC size mismatch");
static_assert(offsetof(PPGEBEBPMJC, DHHIJOGAOFI) == 0x10, "PPGEBEBPMJC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(PPGEBEBPMJC, BGGMKOBGPDA) == 0x18, "PPGEBEBPMJC.BGGMKOBGPDA offset mismatch");
static_assert(offsetof(PPGEBEBPMJC, BHNLGNBLMFN) == 0x1C, "PPGEBEBPMJC.BHNLGNBLMFN offset mismatch");
static_assert(offsetof(PPGEBEBPMJC, AEGJPIHEPIN) == 0x1D, "PPGEBEBPMJC.AEGJPIHEPIN offset mismatch");
UNITYSDK_DIAG_POP
