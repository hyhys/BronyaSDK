#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKLCLLAFHOC_CTOR_OFFSET UNITYSDK_OFFSET(0x20976E90)
#define JKLCLLAFHOC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20976EA0)
#define JKLCLLAFHOC_CCTOR_OFFSET UNITYSDK_OFFSET(0x20977CC0)
#define JKLCLLAFHOC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20976E20)
#define JKLCLLAFHOC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20976E80)
#define JKLCLLAFHOC_CLONE_OFFSET UNITYSDK_OFFSET(0x20976F80)
#define JKLCLLAFHOC_FEKACOEMKBI_OFFSET UNITYSDK_OFFSET(0x209770A0)
#define JKLCLLAFHOC_DACDCGABAPB_OFFSET UNITYSDK_OFFSET(0x209770B0)
#define JKLCLLAFHOC_PNIHAGPNNFP_OFFSET UNITYSDK_OFFSET(0x209770C0)
#define JKLCLLAFHOC_JCLIFDLJEDK_OFFSET UNITYSDK_OFFSET(0x209770D0)
#define JKLCLLAFHOC_EQUALS_OFFSET UNITYSDK_OFFSET(0x209770E0)
#define JKLCLLAFHOC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20977330)
#define JKLCLLAFHOC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20977560)
#define JKLCLLAFHOC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20977720)
#define JKLCLLAFHOC_WRITETO_OFFSET UNITYSDK_OFFSET(0x20977780)
#define JKLCLLAFHOC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20977860)
#define JKLCLLAFHOC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x209778F0)
#define JKLCLLAFHOC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20977A70)

namespace offsets {
struct JKLCLLAFHOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28537u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KOLKMOKAGEB = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_DAGJLJBHOKF = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x4FD40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20976E90u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20976EA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20977CC0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20976E20u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20976E80u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20976F80u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_FEKACOEMKBI = 0x209770A0u;
    static constexpr ::std::uintptr_t kRva_DACDCGABAPB = 0x209770B0u;
    static constexpr ::std::uintptr_t kRva_PNIHAGPNNFP = 0x209770C0u;
    static constexpr ::std::uintptr_t kRva_JCLIFDLJEDK = 0x209770D0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x209770E0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20977330u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20977560u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20977720u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20977780u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20977860u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x209778F0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20977A70u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKLCLLAFHOC_TypeDefinitionIndex = 28537u;
#pragma pack(push, 1)
class JKLCLLAFHOC : public ::Il2CppObject {
public:
    using u_u_c = ::JKLCLLAFHOC__u_u_c;
    ::DFKMNLIJMFB* KOLKMOKAGEB; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::JECIOGKPHFN* DAGJLJBHOKF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JKLCLLAFHOC_TypeDefinitionIndex, 0x4FD40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20976E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLCLLAFHOC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLCLLAFHOC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JKLCLLAFHOC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20976EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JKLCLLAFHOC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLCLLAFHOC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JKLCLLAFHOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLCLLAFHOC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20977CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLCLLAFHOC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLCLLAFHOC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20976E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLCLLAFHOC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLCLLAFHOC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20976E80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLCLLAFHOC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLCLLAFHOC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JKLCLLAFHOC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20976F80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JKLCLLAFHOC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLCLLAFHOC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JKLCLLAFHOC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLCLLAFHOC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JKLCLLAFHOC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JKLCLLAFHOC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FEKACOEMKBI = ::DFKMNLIJMFB* (*)(void*, const ::MethodInfo*);
    struct Hook_FEKACOEMKBI { static constexpr ::std::uintptr_t rva = 0x209770A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEKACOEMKBI"; using Fn = Fn_FEKACOEMKBI; };
    ::DFKMNLIJMFB* FEKACOEMKBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLCLLAFHOC_FEKACOEMKBI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DFKMNLIJMFB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLCLLAFHOC_FEKACOEMKBI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DACDCGABAPB = ::System::Void (*)(void*, ::DFKMNLIJMFB*, const ::MethodInfo*);
    struct Hook_DACDCGABAPB { static constexpr ::std::uintptr_t rva = 0x209770B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DACDCGABAPB"; using Fn = Fn_DACDCGABAPB; };
    ::System::Void DACDCGABAPB(::DFKMNLIJMFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLCLLAFHOC_DACDCGABAPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFKMNLIJMFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLCLLAFHOC_DACDCGABAPB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PNIHAGPNNFP = ::JECIOGKPHFN* (*)(void*, const ::MethodInfo*);
    struct Hook_PNIHAGPNNFP { static constexpr ::std::uintptr_t rva = 0x209770C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNIHAGPNNFP"; using Fn = Fn_PNIHAGPNNFP; };
    ::JECIOGKPHFN* PNIHAGPNNFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLCLLAFHOC_PNIHAGPNNFP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JECIOGKPHFN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLCLLAFHOC_PNIHAGPNNFP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JCLIFDLJEDK = ::System::Void (*)(void*, ::JECIOGKPHFN*, const ::MethodInfo*);
    struct Hook_JCLIFDLJEDK { static constexpr ::std::uintptr_t rva = 0x209770D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCLIFDLJEDK"; using Fn = Fn_JCLIFDLJEDK; };
    ::System::Void JCLIFDLJEDK(::JECIOGKPHFN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLCLLAFHOC_JCLIFDLJEDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JECIOGKPHFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLCLLAFHOC_JCLIFDLJEDK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x209770E0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLCLLAFHOC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLCLLAFHOC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JKLCLLAFHOC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20977330u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JKLCLLAFHOC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLCLLAFHOC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JKLCLLAFHOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLCLLAFHOC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JKLCLLAFHOC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20977560u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLCLLAFHOC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLCLLAFHOC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20977720u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLCLLAFHOC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLCLLAFHOC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20977780u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLCLLAFHOC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLCLLAFHOC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20977860u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLCLLAFHOC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLCLLAFHOC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JKLCLLAFHOC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x209778F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JKLCLLAFHOC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLCLLAFHOC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JKLCLLAFHOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLCLLAFHOC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JKLCLLAFHOC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20977A70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLCLLAFHOC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLCLLAFHOC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKLCLLAFHOC) == 0x28, "JKLCLLAFHOC size mismatch");
static_assert(offsetof(JKLCLLAFHOC, KOLKMOKAGEB) == 0x10, "JKLCLLAFHOC.KOLKMOKAGEB offset mismatch");
static_assert(offsetof(JKLCLLAFHOC, DHHIJOGAOFI) == 0x18, "JKLCLLAFHOC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JKLCLLAFHOC, DAGJLJBHOKF) == 0x20, "JKLCLLAFHOC.DAGJLJBHOKF offset mismatch");
UNITYSDK_DIAG_POP
