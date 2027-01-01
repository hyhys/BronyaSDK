#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BCIMOPDDKHH_CTOR_OFFSET UNITYSDK_OFFSET(0x20A98AA0)
#define BCIMOPDDKHH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20A98AF0)
#define BCIMOPDDKHH_CCTOR_OFFSET UNITYSDK_OFFSET(0x20A993F0)
#define BCIMOPDDKHH_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20A98A30)
#define BCIMOPDDKHH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20A98A90)
#define BCIMOPDDKHH_CLONE_OFFSET UNITYSDK_OFFSET(0x20A98B80)
#define BCIMOPDDKHH_MENEGJFOHFH_OFFSET UNITYSDK_OFFSET(0x20A98BD0)
#define BCIMOPDDKHH_HCOIFBALCNA_OFFSET UNITYSDK_OFFSET(0x20A98BE0)
#define BCIMOPDDKHH_AFMCDJJPIIN_OFFSET UNITYSDK_OFFSET(0x20A98BF0)
#define BCIMOPDDKHH_EQUALS_OFFSET UNITYSDK_OFFSET(0x20A98C00)
#define BCIMOPDDKHH_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20A98D30)
#define BCIMOPDDKHH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20A98E20)
#define BCIMOPDDKHH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20A98F20)
#define BCIMOPDDKHH_WRITETO_OFFSET UNITYSDK_OFFSET(0x20A98F80)
#define BCIMOPDDKHH_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20A99090)
#define BCIMOPDDKHH_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20A991C0)
#define BCIMOPDDKHH_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20A99210)

namespace offsets {
struct BCIMOPDDKHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31699u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_PGDNKGEMFNK = 0x18u;
    static constexpr ::std::size_t kField_IBEBBFIHLLP = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0xA5C0u;
    static constexpr ::std::uint32_t kStatic_ADMNIKAIDEC = 0xA5C8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20A98AA0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20A98AF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20A993F0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20A98A30u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20A98A90u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20A98B80u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_MENEGJFOHFH = 0x20A98BD0u;
    static constexpr ::std::uintptr_t kRva_HCOIFBALCNA = 0x20A98BE0u;
    static constexpr ::std::uintptr_t kRva_AFMCDJJPIIN = 0x20A98BF0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20A98C00u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20A98D30u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20A98E20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20A98F20u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20A98F80u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20A99090u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20A991C0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20A99210u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCIMOPDDKHH_TypeDefinitionIndex = 31699u;
#pragma pack(push, 1)
class BCIMOPDDKHH : public ::Il2CppObject {
public:
    using u_u_c = ::BCIMOPDDKHH__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* PGDNKGEMFNK; // 0x18
    ::System::UInt32 IBEBBFIHLLP; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BCIMOPDDKHH_TypeDefinitionIndex, 0xA5C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_ADMNIKAIDEC() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BCIMOPDDKHH_TypeDefinitionIndex, 0xA5C8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20A98AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIMOPDDKHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIMOPDDKHH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BCIMOPDDKHH*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20A98AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BCIMOPDDKHH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIMOPDDKHH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCIMOPDDKHH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIMOPDDKHH_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20A993F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIMOPDDKHH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIMOPDDKHH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20A98A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIMOPDDKHH_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIMOPDDKHH_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20A98A90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIMOPDDKHH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIMOPDDKHH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::BCIMOPDDKHH* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20A98B80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::BCIMOPDDKHH* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIMOPDDKHH_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCIMOPDDKHH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIMOPDDKHH_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BCIMOPDDKHH* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::BCIMOPDDKHH*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MENEGJFOHFH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MENEGJFOHFH { static constexpr ::std::uintptr_t rva = 0x20A98BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MENEGJFOHFH"; using Fn = Fn_MENEGJFOHFH; };
    ::Il2CppObject* MENEGJFOHFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIMOPDDKHH_MENEGJFOHFH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIMOPDDKHH_MENEGJFOHFH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HCOIFBALCNA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HCOIFBALCNA { static constexpr ::std::uintptr_t rva = 0x20A98BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCOIFBALCNA"; using Fn = Fn_HCOIFBALCNA; };
    ::System::UInt32 HCOIFBALCNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIMOPDDKHH_HCOIFBALCNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIMOPDDKHH_HCOIFBALCNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AFMCDJJPIIN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AFMCDJJPIIN { static constexpr ::std::uintptr_t rva = 0x20A98BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFMCDJJPIIN"; using Fn = Fn_AFMCDJJPIIN; };
    ::System::Void AFMCDJJPIIN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIMOPDDKHH_AFMCDJJPIIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIMOPDDKHH_AFMCDJJPIIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20A98C00u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIMOPDDKHH_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIMOPDDKHH_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BCIMOPDDKHH*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20A98D30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BCIMOPDDKHH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIMOPDDKHH_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BCIMOPDDKHH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIMOPDDKHH_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BCIMOPDDKHH* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20A98E20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIMOPDDKHH_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIMOPDDKHH_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20A98F20u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIMOPDDKHH_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIMOPDDKHH_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20A98F80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIMOPDDKHH_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIMOPDDKHH_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20A99090u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIMOPDDKHH_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIMOPDDKHH_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::BCIMOPDDKHH*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20A991C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::BCIMOPDDKHH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIMOPDDKHH_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCIMOPDDKHH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIMOPDDKHH_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::BCIMOPDDKHH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20A99210u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIMOPDDKHH_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIMOPDDKHH_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCIMOPDDKHH) == 0x28, "BCIMOPDDKHH size mismatch");
static_assert(offsetof(BCIMOPDDKHH, DHHIJOGAOFI) == 0x10, "BCIMOPDDKHH.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(BCIMOPDDKHH, PGDNKGEMFNK) == 0x18, "BCIMOPDDKHH.PGDNKGEMFNK offset mismatch");
static_assert(offsetof(BCIMOPDDKHH, IBEBBFIHLLP) == 0x20, "BCIMOPDDKHH.IBEBBFIHLLP offset mismatch");
UNITYSDK_DIAG_POP
