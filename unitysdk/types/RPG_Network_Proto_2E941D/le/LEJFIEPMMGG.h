#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LEJFIEPMMGG_CTOR_OFFSET UNITYSDK_OFFSET(0x20B30840)
#define LEJFIEPMMGG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20B30880)
#define LEJFIEPMMGG_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B31210)
#define LEJFIEPMMGG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20B30800)
#define LEJFIEPMMGG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20B30830)
#define LEJFIEPMMGG_CLONE_OFFSET UNITYSDK_OFFSET(0x20B30920)
#define LEJFIEPMMGG_IAHPMMCNAHF_OFFSET UNITYSDK_OFFSET(0x20B30950)
#define LEJFIEPMMGG_PNOBGLEHPPO_OFFSET UNITYSDK_OFFSET(0x20B30960)
#define LEJFIEPMMGG_MHJDGCPBPHE_OFFSET UNITYSDK_OFFSET(0x20B30970)
#define LEJFIEPMMGG_GLNJAHGFMHB_OFFSET UNITYSDK_OFFSET(0x20B30980)
#define LEJFIEPMMGG_DOHCKDBLACH_OFFSET UNITYSDK_OFFSET(0x20B30990)
#define LEJFIEPMMGG_EQUALS_OFFSET UNITYSDK_OFFSET(0x20B309A0)
#define LEJFIEPMMGG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20B30AE0)
#define LEJFIEPMMGG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20B30C10)
#define LEJFIEPMMGG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20B30C80)
#define LEJFIEPMMGG_WRITETO_OFFSET UNITYSDK_OFFSET(0x20B30CE0)
#define LEJFIEPMMGG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20B30E70)
#define LEJFIEPMMGG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20B30F80)
#define LEJFIEPMMGG_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20B31030)

namespace offsets {
struct LEJFIEPMMGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34685u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JCNIGDJFLIP = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_DKMLFMFKHGM = 0x20u;
    static constexpr ::std::size_t kField_NHJPJDMJOMB = 0x24u;
    static constexpr ::std::uint32_t kStatic_IOBHIOACFJI = 0x18C90u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x18C98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20B30840u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20B30880u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20B31210u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20B30800u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20B30830u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20B30920u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_IAHPMMCNAHF = 0x20B30950u;
    static constexpr ::std::uintptr_t kRva_PNOBGLEHPPO = 0x20B30960u;
    static constexpr ::std::uintptr_t kRva_MHJDGCPBPHE = 0x20B30970u;
    static constexpr ::std::uintptr_t kRva_GLNJAHGFMHB = 0x20B30980u;
    static constexpr ::std::uintptr_t kRva_DOHCKDBLACH = 0x20B30990u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20B309A0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20B30AE0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20B30C10u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20B30C80u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20B30CE0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20B30E70u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20B30F80u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20B31030u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEJFIEPMMGG_TypeDefinitionIndex = 34685u;
#pragma pack(push, 1)
class LEJFIEPMMGG : public ::Il2CppObject {
public:
    using u_u_c = ::LEJFIEPMMGG__u_u_c;
    ::Il2CppObject* JCNIGDJFLIP; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 DKMLFMFKHGM; // 0x20
    ::System::Boolean NHJPJDMJOMB; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_IOBHIOACFJI() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LEJFIEPMMGG_TypeDefinitionIndex, 0x18C90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LEJFIEPMMGG_TypeDefinitionIndex, 0x18C98u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20B30840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJFIEPMMGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJFIEPMMGG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::LEJFIEPMMGG*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20B30880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::LEJFIEPMMGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJFIEPMMGG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LEJFIEPMMGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJFIEPMMGG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20B31210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJFIEPMMGG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJFIEPMMGG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20B30800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJFIEPMMGG_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJFIEPMMGG_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20B30830u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJFIEPMMGG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJFIEPMMGG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::LEJFIEPMMGG* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20B30920u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::LEJFIEPMMGG* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJFIEPMMGG_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LEJFIEPMMGG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJFIEPMMGG_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LEJFIEPMMGG* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::LEJFIEPMMGG*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IAHPMMCNAHF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IAHPMMCNAHF { static constexpr ::std::uintptr_t rva = 0x20B30950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAHPMMCNAHF"; using Fn = Fn_IAHPMMCNAHF; };
    ::System::UInt32 IAHPMMCNAHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJFIEPMMGG_IAHPMMCNAHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJFIEPMMGG_IAHPMMCNAHF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PNOBGLEHPPO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PNOBGLEHPPO { static constexpr ::std::uintptr_t rva = 0x20B30960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNOBGLEHPPO"; using Fn = Fn_PNOBGLEHPPO; };
    ::System::Void PNOBGLEHPPO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJFIEPMMGG_PNOBGLEHPPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJFIEPMMGG_PNOBGLEHPPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHJDGCPBPHE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MHJDGCPBPHE { static constexpr ::std::uintptr_t rva = 0x20B30970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHJDGCPBPHE"; using Fn = Fn_MHJDGCPBPHE; };
    ::Il2CppObject* MHJDGCPBPHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJFIEPMMGG_MHJDGCPBPHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJFIEPMMGG_MHJDGCPBPHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GLNJAHGFMHB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GLNJAHGFMHB { static constexpr ::std::uintptr_t rva = 0x20B30980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLNJAHGFMHB"; using Fn = Fn_GLNJAHGFMHB; };
    ::System::Boolean GLNJAHGFMHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJFIEPMMGG_GLNJAHGFMHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJFIEPMMGG_GLNJAHGFMHB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DOHCKDBLACH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DOHCKDBLACH { static constexpr ::std::uintptr_t rva = 0x20B30990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOHCKDBLACH"; using Fn = Fn_DOHCKDBLACH; };
    ::System::Void DOHCKDBLACH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJFIEPMMGG_DOHCKDBLACH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJFIEPMMGG_DOHCKDBLACH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20B309A0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJFIEPMMGG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJFIEPMMGG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::LEJFIEPMMGG*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20B30AE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::LEJFIEPMMGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJFIEPMMGG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LEJFIEPMMGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJFIEPMMGG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::LEJFIEPMMGG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20B30C10u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJFIEPMMGG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJFIEPMMGG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20B30C80u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJFIEPMMGG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJFIEPMMGG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20B30CE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJFIEPMMGG_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJFIEPMMGG_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20B30E70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJFIEPMMGG_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJFIEPMMGG_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::LEJFIEPMMGG*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20B30F80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::LEJFIEPMMGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJFIEPMMGG_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LEJFIEPMMGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJFIEPMMGG_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::LEJFIEPMMGG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20B31030u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJFIEPMMGG_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJFIEPMMGG_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEJFIEPMMGG) == 0x28, "LEJFIEPMMGG size mismatch");
static_assert(offsetof(LEJFIEPMMGG, JCNIGDJFLIP) == 0x10, "LEJFIEPMMGG.JCNIGDJFLIP offset mismatch");
static_assert(offsetof(LEJFIEPMMGG, DHHIJOGAOFI) == 0x18, "LEJFIEPMMGG.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(LEJFIEPMMGG, DKMLFMFKHGM) == 0x20, "LEJFIEPMMGG.DKMLFMFKHGM offset mismatch");
static_assert(offsetof(LEJFIEPMMGG, NHJPJDMJOMB) == 0x24, "LEJFIEPMMGG.NHJPJDMJOMB offset mismatch");
UNITYSDK_DIAG_POP
