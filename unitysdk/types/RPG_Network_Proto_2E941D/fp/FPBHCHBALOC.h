#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FPBHCHBALOC_CTOR_OFFSET UNITYSDK_OFFSET(0x205C1B80)
#define FPBHCHBALOC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x205C1BD0)
#define FPBHCHBALOC_CCTOR_OFFSET UNITYSDK_OFFSET(0x205C2480)
#define FPBHCHBALOC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x205C1B40)
#define FPBHCHBALOC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x205C1B70)
#define FPBHCHBALOC_CLONE_OFFSET UNITYSDK_OFFSET(0x205C1C90)
#define FPBHCHBALOC_HCCGEMECKND_OFFSET UNITYSDK_OFFSET(0x205C1CC0)
#define FPBHCHBALOC_PLBHCANHLLA_OFFSET UNITYSDK_OFFSET(0x205C1CD0)
#define FPBHCHBALOC_HONGLJECAAC_OFFSET UNITYSDK_OFFSET(0x205C1CE0)
#define FPBHCHBALOC_EQUALS_OFFSET UNITYSDK_OFFSET(0x205C1CF0)
#define FPBHCHBALOC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x205C1E50)
#define FPBHCHBALOC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x205C1F80)
#define FPBHCHBALOC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x205C1FF0)
#define FPBHCHBALOC_WRITETO_OFFSET UNITYSDK_OFFSET(0x205C2050)
#define FPBHCHBALOC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x205C2180)
#define FPBHCHBALOC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x205C2210)
#define FPBHCHBALOC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x205C22B0)

namespace offsets {
struct FPBHCHBALOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27823u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_AFNHANNCAMC = 0x18u;
    static constexpr ::std::size_t kField_MFGDPECIMNP = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x5B870u;
    static constexpr ::std::uint32_t kStatic_FCNMONMFJEF = 0x5B878u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x205C1B80u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x205C1BD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x205C2480u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x205C1B40u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x205C1B70u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x205C1C90u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_HCCGEMECKND = 0x205C1CC0u;
    static constexpr ::std::uintptr_t kRva_PLBHCANHLLA = 0x205C1CD0u;
    static constexpr ::std::uintptr_t kRva_HONGLJECAAC = 0x205C1CE0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x205C1CF0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x205C1E50u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x205C1F80u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x205C1FF0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x205C2050u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x205C2180u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x205C2210u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x205C22B0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPBHCHBALOC_TypeDefinitionIndex = 27823u;
#pragma pack(push, 1)
class FPBHCHBALOC : public ::Il2CppObject {
public:
    using u_u_c = ::FPBHCHBALOC__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* AFNHANNCAMC; // 0x18
    ::System::Boolean MFGDPECIMNP; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FPBHCHBALOC_TypeDefinitionIndex, 0x5B870u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_FCNMONMFJEF() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FPBHCHBALOC_TypeDefinitionIndex, 0x5B878u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x205C1B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBHCHBALOC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBHCHBALOC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FPBHCHBALOC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x205C1BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FPBHCHBALOC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBHCHBALOC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPBHCHBALOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBHCHBALOC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x205C2480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBHCHBALOC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBHCHBALOC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x205C1B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBHCHBALOC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBHCHBALOC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x205C1B70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBHCHBALOC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBHCHBALOC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::FPBHCHBALOC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x205C1C90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::FPBHCHBALOC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBHCHBALOC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FPBHCHBALOC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBHCHBALOC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FPBHCHBALOC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::FPBHCHBALOC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HCCGEMECKND = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HCCGEMECKND { static constexpr ::std::uintptr_t rva = 0x205C1CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCCGEMECKND"; using Fn = Fn_HCCGEMECKND; };
    ::System::Boolean HCCGEMECKND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBHCHBALOC_HCCGEMECKND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBHCHBALOC_HCCGEMECKND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PLBHCANHLLA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PLBHCANHLLA { static constexpr ::std::uintptr_t rva = 0x205C1CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLBHCANHLLA"; using Fn = Fn_PLBHCANHLLA; };
    ::System::Void PLBHCANHLLA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBHCHBALOC_PLBHCANHLLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBHCHBALOC_PLBHCANHLLA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HONGLJECAAC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HONGLJECAAC { static constexpr ::std::uintptr_t rva = 0x205C1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HONGLJECAAC"; using Fn = Fn_HONGLJECAAC; };
    ::Il2CppObject* HONGLJECAAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBHCHBALOC_HONGLJECAAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBHCHBALOC_HONGLJECAAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x205C1CF0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBHCHBALOC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBHCHBALOC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FPBHCHBALOC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x205C1E50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FPBHCHBALOC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBHCHBALOC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FPBHCHBALOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBHCHBALOC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FPBHCHBALOC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x205C1F80u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBHCHBALOC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBHCHBALOC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x205C1FF0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBHCHBALOC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBHCHBALOC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x205C2050u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBHCHBALOC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBHCHBALOC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x205C2180u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBHCHBALOC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBHCHBALOC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::FPBHCHBALOC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x205C2210u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::FPBHCHBALOC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBHCHBALOC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPBHCHBALOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBHCHBALOC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::FPBHCHBALOC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x205C22B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBHCHBALOC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBHCHBALOC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPBHCHBALOC) == 0x28, "FPBHCHBALOC size mismatch");
static_assert(offsetof(FPBHCHBALOC, DHHIJOGAOFI) == 0x10, "FPBHCHBALOC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(FPBHCHBALOC, AFNHANNCAMC) == 0x18, "FPBHCHBALOC.AFNHANNCAMC offset mismatch");
static_assert(offsetof(FPBHCHBALOC, MFGDPECIMNP) == 0x20, "FPBHCHBALOC.MFGDPECIMNP offset mismatch");
UNITYSDK_DIAG_POP
