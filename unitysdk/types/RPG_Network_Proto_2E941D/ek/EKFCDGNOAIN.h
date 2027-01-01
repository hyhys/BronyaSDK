#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EKFCDGNOAIN_CTOR_OFFSET UNITYSDK_OFFSET(0x20473670)
#define EKFCDGNOAIN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20473700)
#define EKFCDGNOAIN_CCTOR_OFFSET UNITYSDK_OFFSET(0x20473FA0)
#define EKFCDGNOAIN_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20473630)
#define EKFCDGNOAIN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20473660)
#define EKFCDGNOAIN_CLONE_OFFSET UNITYSDK_OFFSET(0x204737F0)
#define EKFCDGNOAIN_LKGJAFJLNMM_OFFSET UNITYSDK_OFFSET(0x20473820)
#define EKFCDGNOAIN_ADHDFEOFJNM_OFFSET UNITYSDK_OFFSET(0x20473830)
#define EKFCDGNOAIN_HHKNFHDPOOD_OFFSET UNITYSDK_OFFSET(0x20473840)
#define EKFCDGNOAIN_DKJOHAMHMBD_OFFSET UNITYSDK_OFFSET(0x20473850)
#define EKFCDGNOAIN_EQUALS_OFFSET UNITYSDK_OFFSET(0x20473860)
#define EKFCDGNOAIN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20473890)
#define EKFCDGNOAIN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x204739B0)
#define EKFCDGNOAIN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20473B80)
#define EKFCDGNOAIN_WRITETO_OFFSET UNITYSDK_OFFSET(0x20473BE0)
#define EKFCDGNOAIN_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20473D10)
#define EKFCDGNOAIN_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20473E20)
#define EKFCDGNOAIN_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20473E90)

namespace offsets {
struct EKFCDGNOAIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34387u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_EHMGJDCEJOE = 0x18u;
    static constexpr ::std::size_t kField_JFDCOLNGGJC = 0x20u;
    static constexpr ::std::size_t kField_HKMEMBIPHAN = 0x28u;
    static constexpr ::std::uint32_t kStatic_NJOPDFMOJNJ = 0x389D0u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x389D8u;
    static constexpr ::std::uint32_t kStatic_DIFNGFODAED = 0x389E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20473670u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20473700u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20473FA0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20473630u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20473660u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x204737F0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_LKGJAFJLNMM = 0x20473820u;
    static constexpr ::std::uintptr_t kRva_ADHDFEOFJNM = 0x20473830u;
    static constexpr ::std::uintptr_t kRva_HHKNFHDPOOD = 0x20473840u;
    static constexpr ::std::uintptr_t kRva_DKJOHAMHMBD = 0x20473850u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20473860u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20473890u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x204739B0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20473B80u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20473BE0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20473D10u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20473E20u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20473E90u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKFCDGNOAIN_TypeDefinitionIndex = 34387u;
#pragma pack(push, 1)
class EKFCDGNOAIN : public ::Il2CppObject {
public:
    using u_u_c = ::EKFCDGNOAIN__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* EHMGJDCEJOE; // 0x18
    ::Il2CppObject* JFDCOLNGGJC; // 0x20
    ::System::UInt32 HKMEMBIPHAN; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_NJOPDFMOJNJ() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EKFCDGNOAIN_TypeDefinitionIndex, 0x389D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EKFCDGNOAIN_TypeDefinitionIndex, 0x389D8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_DIFNGFODAED() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EKFCDGNOAIN_TypeDefinitionIndex, 0x389E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20473670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFCDGNOAIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFCDGNOAIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::EKFCDGNOAIN*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20473700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::EKFCDGNOAIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFCDGNOAIN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFCDGNOAIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFCDGNOAIN_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20473FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFCDGNOAIN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFCDGNOAIN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20473630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFCDGNOAIN_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFCDGNOAIN_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20473660u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFCDGNOAIN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFCDGNOAIN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::EKFCDGNOAIN* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x204737F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::EKFCDGNOAIN* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFCDGNOAIN_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EKFCDGNOAIN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFCDGNOAIN_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EKFCDGNOAIN* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::EKFCDGNOAIN*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LKGJAFJLNMM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LKGJAFJLNMM { static constexpr ::std::uintptr_t rva = 0x20473820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKGJAFJLNMM"; using Fn = Fn_LKGJAFJLNMM; };
    ::System::UInt32 LKGJAFJLNMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFCDGNOAIN_LKGJAFJLNMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFCDGNOAIN_LKGJAFJLNMM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ADHDFEOFJNM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ADHDFEOFJNM { static constexpr ::std::uintptr_t rva = 0x20473830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADHDFEOFJNM"; using Fn = Fn_ADHDFEOFJNM; };
    ::System::Void ADHDFEOFJNM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFCDGNOAIN_ADHDFEOFJNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFCDGNOAIN_ADHDFEOFJNM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HHKNFHDPOOD = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HHKNFHDPOOD { static constexpr ::std::uintptr_t rva = 0x20473840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHKNFHDPOOD"; using Fn = Fn_HHKNFHDPOOD; };
    ::Il2CppObject* HHKNFHDPOOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFCDGNOAIN_HHKNFHDPOOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFCDGNOAIN_HHKNFHDPOOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DKJOHAMHMBD = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DKJOHAMHMBD { static constexpr ::std::uintptr_t rva = 0x20473850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKJOHAMHMBD"; using Fn = Fn_DKJOHAMHMBD; };
    ::Il2CppObject* DKJOHAMHMBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFCDGNOAIN_DKJOHAMHMBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFCDGNOAIN_DKJOHAMHMBD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20473860u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFCDGNOAIN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFCDGNOAIN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::EKFCDGNOAIN*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20473890u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::EKFCDGNOAIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFCDGNOAIN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EKFCDGNOAIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFCDGNOAIN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::EKFCDGNOAIN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x204739B0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFCDGNOAIN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFCDGNOAIN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20473B80u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFCDGNOAIN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFCDGNOAIN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20473BE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFCDGNOAIN_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFCDGNOAIN_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20473D10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFCDGNOAIN_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFCDGNOAIN_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::EKFCDGNOAIN*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20473E20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::EKFCDGNOAIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFCDGNOAIN_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFCDGNOAIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFCDGNOAIN_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::EKFCDGNOAIN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20473E90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFCDGNOAIN_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFCDGNOAIN_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKFCDGNOAIN) == 0x30, "EKFCDGNOAIN size mismatch");
static_assert(offsetof(EKFCDGNOAIN, DHHIJOGAOFI) == 0x10, "EKFCDGNOAIN.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(EKFCDGNOAIN, EHMGJDCEJOE) == 0x18, "EKFCDGNOAIN.EHMGJDCEJOE offset mismatch");
static_assert(offsetof(EKFCDGNOAIN, JFDCOLNGGJC) == 0x20, "EKFCDGNOAIN.JFDCOLNGGJC offset mismatch");
static_assert(offsetof(EKFCDGNOAIN, HKMEMBIPHAN) == 0x28, "EKFCDGNOAIN.HKMEMBIPHAN offset mismatch");
UNITYSDK_DIAG_POP
