#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MEBIGMFKKFD_CTOR_OFFSET UNITYSDK_OFFSET(0x20C32D60)
#define MEBIGMFKKFD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20C32DF0)
#define MEBIGMFKKFD_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C33630)
#define MEBIGMFKKFD_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20C32D20)
#define MEBIGMFKKFD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20C32D50)
#define MEBIGMFKKFD_CLONE_OFFSET UNITYSDK_OFFSET(0x20C32EE0)
#define MEBIGMFKKFD_GMMLIHFEGLG_OFFSET UNITYSDK_OFFSET(0x20C32F10)
#define MEBIGMFKKFD_EJJAKJIIOPL_OFFSET UNITYSDK_OFFSET(0x20C32F20)
#define MEBIGMFKKFD_EQUALS_OFFSET UNITYSDK_OFFSET(0x20C32F30)
#define MEBIGMFKKFD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20C33040)
#define MEBIGMFKKFD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20C33150)
#define MEBIGMFKKFD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20C33310)
#define MEBIGMFKKFD_WRITETO_OFFSET UNITYSDK_OFFSET(0x20C33370)
#define MEBIGMFKKFD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20C33410)
#define MEBIGMFKKFD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20C334A0)
#define MEBIGMFKKFD_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20C33500)

namespace offsets {
struct MEBIGMFKKFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32629u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JIAHGDMHNAN = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_GGJDBKKIBCB = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2F5E0u;
    static constexpr ::std::uint32_t kStatic_GDCJAJMMANC = 0x2F5E8u;
    static constexpr ::std::uint32_t kStatic_DEKPFCKHFIE = 0x2F5F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20C32D60u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20C32DF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20C33630u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20C32D20u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20C32D50u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20C32EE0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_GMMLIHFEGLG = 0x20C32F10u;
    static constexpr ::std::uintptr_t kRva_EJJAKJIIOPL = 0x20C32F20u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20C32F30u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20C33040u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20C33150u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20C33310u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20C33370u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20C33410u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20C334A0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20C33500u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEBIGMFKKFD_TypeDefinitionIndex = 32629u;
#pragma pack(push, 1)
class MEBIGMFKKFD : public ::Il2CppObject {
public:
    using u_u_c = ::MEBIGMFKKFD__u_u_c;
    ::Il2CppObject* JIAHGDMHNAN; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::Il2CppObject* GGJDBKKIBCB; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MEBIGMFKKFD_TypeDefinitionIndex, 0x2F5E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_GDCJAJMMANC() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MEBIGMFKKFD_TypeDefinitionIndex, 0x2F5E8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_DEKPFCKHFIE() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MEBIGMFKKFD_TypeDefinitionIndex, 0x2F5F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20C32D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEBIGMFKKFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEBIGMFKKFD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MEBIGMFKKFD*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20C32DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MEBIGMFKKFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEBIGMFKKFD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MEBIGMFKKFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEBIGMFKKFD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20C33630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEBIGMFKKFD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEBIGMFKKFD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20C32D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEBIGMFKKFD_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEBIGMFKKFD_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20C32D50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEBIGMFKKFD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEBIGMFKKFD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::MEBIGMFKKFD* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20C32EE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::MEBIGMFKKFD* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEBIGMFKKFD_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MEBIGMFKKFD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEBIGMFKKFD_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MEBIGMFKKFD* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::MEBIGMFKKFD*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GMMLIHFEGLG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GMMLIHFEGLG { static constexpr ::std::uintptr_t rva = 0x20C32F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMMLIHFEGLG"; using Fn = Fn_GMMLIHFEGLG; };
    ::Il2CppObject* GMMLIHFEGLG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEBIGMFKKFD_GMMLIHFEGLG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEBIGMFKKFD_GMMLIHFEGLG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EJJAKJIIOPL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EJJAKJIIOPL { static constexpr ::std::uintptr_t rva = 0x20C32F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJJAKJIIOPL"; using Fn = Fn_EJJAKJIIOPL; };
    ::Il2CppObject* EJJAKJIIOPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEBIGMFKKFD_EJJAKJIIOPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEBIGMFKKFD_EJJAKJIIOPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20C32F30u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEBIGMFKKFD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEBIGMFKKFD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::MEBIGMFKKFD*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20C33040u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::MEBIGMFKKFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEBIGMFKKFD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MEBIGMFKKFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEBIGMFKKFD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::MEBIGMFKKFD* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20C33150u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEBIGMFKKFD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEBIGMFKKFD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20C33310u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEBIGMFKKFD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEBIGMFKKFD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20C33370u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEBIGMFKKFD_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEBIGMFKKFD_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20C33410u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEBIGMFKKFD_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEBIGMFKKFD_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::MEBIGMFKKFD*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20C334A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::MEBIGMFKKFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEBIGMFKKFD_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MEBIGMFKKFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEBIGMFKKFD_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::MEBIGMFKKFD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20C33500u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEBIGMFKKFD_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEBIGMFKKFD_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEBIGMFKKFD) == 0x28, "MEBIGMFKKFD size mismatch");
static_assert(offsetof(MEBIGMFKKFD, JIAHGDMHNAN) == 0x10, "MEBIGMFKKFD.JIAHGDMHNAN offset mismatch");
static_assert(offsetof(MEBIGMFKKFD, DHHIJOGAOFI) == 0x18, "MEBIGMFKKFD.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(MEBIGMFKKFD, GGJDBKKIBCB) == 0x20, "MEBIGMFKKFD.GGJDBKKIBCB offset mismatch");
UNITYSDK_DIAG_POP
