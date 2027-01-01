#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CDCMOFFKCPI_CTOR_OFFSET UNITYSDK_OFFSET(0x20212820)
#define CDCMOFFKCPI_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20212830)
#define CDCMOFFKCPI_CCTOR_OFFSET UNITYSDK_OFFSET(0x20212FE0)
#define CDCMOFFKCPI_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x202127B0)
#define CDCMOFFKCPI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20212810)
#define CDCMOFFKCPI_CLONE_OFFSET UNITYSDK_OFFSET(0x20212870)
#define CDCMOFFKCPI_ALNMFECLOPI_OFFSET UNITYSDK_OFFSET(0x202128F0)
#define CDCMOFFKCPI_PEFPKBOMBCK_OFFSET UNITYSDK_OFFSET(0x20212900)
#define CDCMOFFKCPI_CPHMFBDCNND_OFFSET UNITYSDK_OFFSET(0x20212910)
#define CDCMOFFKCPI_IHIAEPCNAGK_OFFSET UNITYSDK_OFFSET(0x20212920)
#define CDCMOFFKCPI_JGKKIODILCO_OFFSET UNITYSDK_OFFSET(0x20212930)
#define CDCMOFFKCPI_KAADEPADNMH_OFFSET UNITYSDK_OFFSET(0x20212940)
#define CDCMOFFKCPI_EQUALS_OFFSET UNITYSDK_OFFSET(0x20212950)
#define CDCMOFFKCPI_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x202129D0)
#define CDCMOFFKCPI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20212AA0)
#define CDCMOFFKCPI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20212AD0)
#define CDCMOFFKCPI_WRITETO_OFFSET UNITYSDK_OFFSET(0x20212B30)
#define CDCMOFFKCPI_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20212C60)
#define CDCMOFFKCPI_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20212DF0)
#define CDCMOFFKCPI_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20212E40)

namespace offsets {
struct CDCMOFFKCPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29432u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_OFIPOINCFIP = 0x18u;
    static constexpr ::std::size_t kField_KBBFPCGLDCN = 0x1Cu;
    static constexpr ::std::size_t kField_OKPIGPJBOID = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2BDF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20212820u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20212830u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20212FE0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x202127B0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20212810u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20212870u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_ALNMFECLOPI = 0x202128F0u;
    static constexpr ::std::uintptr_t kRva_PEFPKBOMBCK = 0x20212900u;
    static constexpr ::std::uintptr_t kRva_CPHMFBDCNND = 0x20212910u;
    static constexpr ::std::uintptr_t kRva_IHIAEPCNAGK = 0x20212920u;
    static constexpr ::std::uintptr_t kRva_JGKKIODILCO = 0x20212930u;
    static constexpr ::std::uintptr_t kRva_KAADEPADNMH = 0x20212940u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20212950u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x202129D0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20212AA0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20212AD0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20212B30u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20212C60u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20212DF0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20212E40u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDCMOFFKCPI_TypeDefinitionIndex = 29432u;
#pragma pack(push, 1)
class CDCMOFFKCPI : public ::Il2CppObject {
public:
    using u_u_c = ::CDCMOFFKCPI__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 OFIPOINCFIP; // 0x18
    ::System::UInt32 KBBFPCGLDCN; // 0x1C
    ::System::UInt32 OKPIGPJBOID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CDCMOFFKCPI_TypeDefinitionIndex, 0x2BDF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20212820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCMOFFKCPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCMOFFKCPI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::CDCMOFFKCPI*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20212830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::CDCMOFFKCPI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCMOFFKCPI_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDCMOFFKCPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCMOFFKCPI_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20212FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCMOFFKCPI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCMOFFKCPI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x202127B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCMOFFKCPI_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCMOFFKCPI_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20212810u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCMOFFKCPI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCMOFFKCPI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::CDCMOFFKCPI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20212870u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CDCMOFFKCPI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCMOFFKCPI_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CDCMOFFKCPI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCMOFFKCPI_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CDCMOFFKCPI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CDCMOFFKCPI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ALNMFECLOPI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ALNMFECLOPI { static constexpr ::std::uintptr_t rva = 0x202128F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALNMFECLOPI"; using Fn = Fn_ALNMFECLOPI; };
    ::System::UInt32 ALNMFECLOPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCMOFFKCPI_ALNMFECLOPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCMOFFKCPI_ALNMFECLOPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PEFPKBOMBCK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PEFPKBOMBCK { static constexpr ::std::uintptr_t rva = 0x20212900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEFPKBOMBCK"; using Fn = Fn_PEFPKBOMBCK; };
    ::System::Void PEFPKBOMBCK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCMOFFKCPI_PEFPKBOMBCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCMOFFKCPI_PEFPKBOMBCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPHMFBDCNND = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CPHMFBDCNND { static constexpr ::std::uintptr_t rva = 0x20212910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPHMFBDCNND"; using Fn = Fn_CPHMFBDCNND; };
    ::System::UInt32 CPHMFBDCNND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCMOFFKCPI_CPHMFBDCNND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCMOFFKCPI_CPHMFBDCNND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IHIAEPCNAGK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IHIAEPCNAGK { static constexpr ::std::uintptr_t rva = 0x20212920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHIAEPCNAGK"; using Fn = Fn_IHIAEPCNAGK; };
    ::System::Void IHIAEPCNAGK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCMOFFKCPI_IHIAEPCNAGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCMOFFKCPI_IHIAEPCNAGK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JGKKIODILCO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JGKKIODILCO { static constexpr ::std::uintptr_t rva = 0x20212930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGKKIODILCO"; using Fn = Fn_JGKKIODILCO; };
    ::System::UInt32 JGKKIODILCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCMOFFKCPI_JGKKIODILCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCMOFFKCPI_JGKKIODILCO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KAADEPADNMH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KAADEPADNMH { static constexpr ::std::uintptr_t rva = 0x20212940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAADEPADNMH"; using Fn = Fn_KAADEPADNMH; };
    ::System::Void KAADEPADNMH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCMOFFKCPI_KAADEPADNMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCMOFFKCPI_KAADEPADNMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20212950u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCMOFFKCPI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCMOFFKCPI_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::CDCMOFFKCPI*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x202129D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::CDCMOFFKCPI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCMOFFKCPI_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CDCMOFFKCPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCMOFFKCPI_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::CDCMOFFKCPI* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20212AA0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCMOFFKCPI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCMOFFKCPI_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20212AD0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCMOFFKCPI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCMOFFKCPI_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20212B30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCMOFFKCPI_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCMOFFKCPI_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20212C60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCMOFFKCPI_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCMOFFKCPI_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::CDCMOFFKCPI*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20212DF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::CDCMOFFKCPI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCMOFFKCPI_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDCMOFFKCPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCMOFFKCPI_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::CDCMOFFKCPI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20212E40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCMOFFKCPI_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCMOFFKCPI_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDCMOFFKCPI) == 0x28, "CDCMOFFKCPI size mismatch");
static_assert(offsetof(CDCMOFFKCPI, DHHIJOGAOFI) == 0x10, "CDCMOFFKCPI.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(CDCMOFFKCPI, OFIPOINCFIP) == 0x18, "CDCMOFFKCPI.OFIPOINCFIP offset mismatch");
static_assert(offsetof(CDCMOFFKCPI, KBBFPCGLDCN) == 0x1C, "CDCMOFFKCPI.KBBFPCGLDCN offset mismatch");
static_assert(offsetof(CDCMOFFKCPI, OKPIGPJBOID) == 0x20, "CDCMOFFKCPI.OKPIGPJBOID offset mismatch");
UNITYSDK_DIAG_POP
