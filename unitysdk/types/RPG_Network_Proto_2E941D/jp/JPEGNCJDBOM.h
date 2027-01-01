#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JPEGNCJDBOM_CTOR_OFFSET UNITYSDK_OFFSET(0x209C0EC0)
#define JPEGNCJDBOM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x209C0ED0)
#define JPEGNCJDBOM_CCTOR_OFFSET UNITYSDK_OFFSET(0x209C1680)
#define JPEGNCJDBOM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x209C0E50)
#define JPEGNCJDBOM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x209C0EB0)
#define JPEGNCJDBOM_CLONE_OFFSET UNITYSDK_OFFSET(0x209C0F10)
#define JPEGNCJDBOM_JFBPMDMAFBH_OFFSET UNITYSDK_OFFSET(0x209C0F90)
#define JPEGNCJDBOM_MPIJOCEJICJ_OFFSET UNITYSDK_OFFSET(0x209C0FA0)
#define JPEGNCJDBOM_NLPOCKDPPLE_OFFSET UNITYSDK_OFFSET(0x209C0FB0)
#define JPEGNCJDBOM_LMOENEMGBOC_OFFSET UNITYSDK_OFFSET(0x209C0FC0)
#define JPEGNCJDBOM_EJLLIMLKIDF_OFFSET UNITYSDK_OFFSET(0x209C0FD0)
#define JPEGNCJDBOM_FJMACMKBNOL_OFFSET UNITYSDK_OFFSET(0x209C0FE0)
#define JPEGNCJDBOM_EQUALS_OFFSET UNITYSDK_OFFSET(0x209C0FF0)
#define JPEGNCJDBOM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x209C1070)
#define JPEGNCJDBOM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x209C1140)
#define JPEGNCJDBOM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x209C1170)
#define JPEGNCJDBOM_WRITETO_OFFSET UNITYSDK_OFFSET(0x209C11D0)
#define JPEGNCJDBOM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x209C1300)
#define JPEGNCJDBOM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x209C1490)
#define JPEGNCJDBOM_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x209C14E0)

namespace offsets {
struct JPEGNCJDBOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32820u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_CMDNKNEDPLO = 0x18u;
    static constexpr ::std::size_t kField_DDJMNFDCGBE = 0x1Cu;
    static constexpr ::std::size_t kField_MHGCFMJBAGK = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x12C50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x209C0EC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x209C0ED0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x209C1680u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x209C0E50u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x209C0EB0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x209C0F10u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_JFBPMDMAFBH = 0x209C0F90u;
    static constexpr ::std::uintptr_t kRva_MPIJOCEJICJ = 0x209C0FA0u;
    static constexpr ::std::uintptr_t kRva_NLPOCKDPPLE = 0x209C0FB0u;
    static constexpr ::std::uintptr_t kRva_LMOENEMGBOC = 0x209C0FC0u;
    static constexpr ::std::uintptr_t kRva_EJLLIMLKIDF = 0x209C0FD0u;
    static constexpr ::std::uintptr_t kRva_FJMACMKBNOL = 0x209C0FE0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x209C0FF0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x209C1070u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x209C1140u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x209C1170u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x209C11D0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x209C1300u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x209C1490u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x209C14E0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPEGNCJDBOM_TypeDefinitionIndex = 32820u;
#pragma pack(push, 1)
class JPEGNCJDBOM : public ::Il2CppObject {
public:
    using u_u_c = ::JPEGNCJDBOM__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 CMDNKNEDPLO; // 0x18
    ::System::UInt32 DDJMNFDCGBE; // 0x1C
    ::System::UInt32 MHGCFMJBAGK; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JPEGNCJDBOM_TypeDefinitionIndex, 0x12C50u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x209C0EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPEGNCJDBOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPEGNCJDBOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JPEGNCJDBOM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x209C0ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JPEGNCJDBOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPEGNCJDBOM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JPEGNCJDBOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPEGNCJDBOM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x209C1680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPEGNCJDBOM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPEGNCJDBOM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x209C0E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPEGNCJDBOM_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPEGNCJDBOM_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x209C0EB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPEGNCJDBOM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPEGNCJDBOM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JPEGNCJDBOM* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x209C0F10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JPEGNCJDBOM* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPEGNCJDBOM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JPEGNCJDBOM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPEGNCJDBOM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JPEGNCJDBOM* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JPEGNCJDBOM*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JFBPMDMAFBH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JFBPMDMAFBH { static constexpr ::std::uintptr_t rva = 0x209C0F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFBPMDMAFBH"; using Fn = Fn_JFBPMDMAFBH; };
    ::System::UInt32 JFBPMDMAFBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPEGNCJDBOM_JFBPMDMAFBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPEGNCJDBOM_JFBPMDMAFBH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MPIJOCEJICJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MPIJOCEJICJ { static constexpr ::std::uintptr_t rva = 0x209C0FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPIJOCEJICJ"; using Fn = Fn_MPIJOCEJICJ; };
    ::System::Void MPIJOCEJICJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPEGNCJDBOM_MPIJOCEJICJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPEGNCJDBOM_MPIJOCEJICJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLPOCKDPPLE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NLPOCKDPPLE { static constexpr ::std::uintptr_t rva = 0x209C0FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLPOCKDPPLE"; using Fn = Fn_NLPOCKDPPLE; };
    ::System::UInt32 NLPOCKDPPLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPEGNCJDBOM_NLPOCKDPPLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPEGNCJDBOM_NLPOCKDPPLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LMOENEMGBOC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LMOENEMGBOC { static constexpr ::std::uintptr_t rva = 0x209C0FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMOENEMGBOC"; using Fn = Fn_LMOENEMGBOC; };
    ::System::Void LMOENEMGBOC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPEGNCJDBOM_LMOENEMGBOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPEGNCJDBOM_LMOENEMGBOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EJLLIMLKIDF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EJLLIMLKIDF { static constexpr ::std::uintptr_t rva = 0x209C0FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJLLIMLKIDF"; using Fn = Fn_EJLLIMLKIDF; };
    ::System::UInt32 EJLLIMLKIDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPEGNCJDBOM_EJLLIMLKIDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPEGNCJDBOM_EJLLIMLKIDF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FJMACMKBNOL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FJMACMKBNOL { static constexpr ::std::uintptr_t rva = 0x209C0FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJMACMKBNOL"; using Fn = Fn_FJMACMKBNOL; };
    ::System::Void FJMACMKBNOL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPEGNCJDBOM_FJMACMKBNOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPEGNCJDBOM_FJMACMKBNOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x209C0FF0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPEGNCJDBOM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPEGNCJDBOM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JPEGNCJDBOM*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x209C1070u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JPEGNCJDBOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPEGNCJDBOM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JPEGNCJDBOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPEGNCJDBOM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JPEGNCJDBOM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x209C1140u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPEGNCJDBOM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPEGNCJDBOM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x209C1170u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPEGNCJDBOM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPEGNCJDBOM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x209C11D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPEGNCJDBOM_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPEGNCJDBOM_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x209C1300u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPEGNCJDBOM_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPEGNCJDBOM_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JPEGNCJDBOM*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x209C1490u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JPEGNCJDBOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPEGNCJDBOM_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JPEGNCJDBOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPEGNCJDBOM_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JPEGNCJDBOM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x209C14E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPEGNCJDBOM_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPEGNCJDBOM_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPEGNCJDBOM) == 0x28, "JPEGNCJDBOM size mismatch");
static_assert(offsetof(JPEGNCJDBOM, DHHIJOGAOFI) == 0x10, "JPEGNCJDBOM.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JPEGNCJDBOM, CMDNKNEDPLO) == 0x18, "JPEGNCJDBOM.CMDNKNEDPLO offset mismatch");
static_assert(offsetof(JPEGNCJDBOM, DDJMNFDCGBE) == 0x1C, "JPEGNCJDBOM.DDJMNFDCGBE offset mismatch");
static_assert(offsetof(JPEGNCJDBOM, MHGCFMJBAGK) == 0x20, "JPEGNCJDBOM.MHGCFMJBAGK offset mismatch");
UNITYSDK_DIAG_POP
