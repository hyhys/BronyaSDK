#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PBLPDPEOBCB_CTOR_OFFSET UNITYSDK_OFFSET(0x2008AC60)
#define PBLPDPEOBCB_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2008ACF0)
#define PBLPDPEOBCB_CCTOR_OFFSET UNITYSDK_OFFSET(0x2008B650)
#define PBLPDPEOBCB_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2008AC20)
#define PBLPDPEOBCB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2008AC50)
#define PBLPDPEOBCB_CLONE_OFFSET UNITYSDK_OFFSET(0x2008AE20)
#define PBLPDPEOBCB_OCPPLNHOBHP_OFFSET UNITYSDK_OFFSET(0x2008AE50)
#define PBLPDPEOBCB_NOOFNADIEEB_OFFSET UNITYSDK_OFFSET(0x2008AE60)
#define PBLPDPEOBCB_KFIDJDCNAOI_OFFSET UNITYSDK_OFFSET(0x2008AE70)
#define PBLPDPEOBCB_INNFFKDDBMJ_OFFSET UNITYSDK_OFFSET(0x2008AE80)
#define PBLPDPEOBCB_EQUALS_OFFSET UNITYSDK_OFFSET(0x2008AE90)
#define PBLPDPEOBCB_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2008AEC0)
#define PBLPDPEOBCB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2008B010)
#define PBLPDPEOBCB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2008B150)
#define PBLPDPEOBCB_WRITETO_OFFSET UNITYSDK_OFFSET(0x2008B1B0)
#define PBLPDPEOBCB_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2008B320)
#define PBLPDPEOBCB_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2008B450)
#define PBLPDPEOBCB_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2008B510)

namespace offsets {
struct PBLPDPEOBCB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29059u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_DODBNKHAFMM = 0x18u;
    static constexpr ::std::size_t kField_OAEDOFHAIGJ = 0x20u;
    static constexpr ::std::size_t kField_NFKHJFOAKNJ = 0x28u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0xFBD0u;
    static constexpr ::std::uint32_t kStatic_KCFLBGNBDBC = 0xFBD8u;
    static constexpr ::std::uint32_t kStatic_LEIKKCEOABO = 0xFBE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2008AC60u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2008ACF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2008B650u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2008AC20u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2008AC50u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2008AE20u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_OCPPLNHOBHP = 0x2008AE50u;
    static constexpr ::std::uintptr_t kRva_NOOFNADIEEB = 0x2008AE60u;
    static constexpr ::std::uintptr_t kRva_KFIDJDCNAOI = 0x2008AE70u;
    static constexpr ::std::uintptr_t kRva_INNFFKDDBMJ = 0x2008AE80u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2008AE90u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2008AEC0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2008B010u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2008B150u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2008B1B0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2008B320u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2008B450u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2008B510u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBLPDPEOBCB_TypeDefinitionIndex = 29059u;
#pragma pack(push, 1)
class PBLPDPEOBCB : public ::Il2CppObject {
public:
    using u_u_c = ::PBLPDPEOBCB__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* DODBNKHAFMM; // 0x18
    ::Il2CppObject* OAEDOFHAIGJ; // 0x20
    ::System::UInt32 NFKHJFOAKNJ; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PBLPDPEOBCB_TypeDefinitionIndex, 0xFBD0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_KCFLBGNBDBC() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PBLPDPEOBCB_TypeDefinitionIndex, 0xFBD8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_LEIKKCEOABO() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PBLPDPEOBCB_TypeDefinitionIndex, 0xFBE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2008AC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBLPDPEOBCB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBLPDPEOBCB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PBLPDPEOBCB*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2008ACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PBLPDPEOBCB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBLPDPEOBCB_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PBLPDPEOBCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBLPDPEOBCB_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2008B650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBLPDPEOBCB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBLPDPEOBCB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2008AC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBLPDPEOBCB_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBLPDPEOBCB_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2008AC50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBLPDPEOBCB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBLPDPEOBCB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::PBLPDPEOBCB* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2008AE20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::PBLPDPEOBCB* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBLPDPEOBCB_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PBLPDPEOBCB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBLPDPEOBCB_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PBLPDPEOBCB* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::PBLPDPEOBCB*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OCPPLNHOBHP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OCPPLNHOBHP { static constexpr ::std::uintptr_t rva = 0x2008AE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCPPLNHOBHP"; using Fn = Fn_OCPPLNHOBHP; };
    ::System::UInt32 OCPPLNHOBHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBLPDPEOBCB_OCPPLNHOBHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBLPDPEOBCB_OCPPLNHOBHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NOOFNADIEEB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NOOFNADIEEB { static constexpr ::std::uintptr_t rva = 0x2008AE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOOFNADIEEB"; using Fn = Fn_NOOFNADIEEB; };
    ::System::Void NOOFNADIEEB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBLPDPEOBCB_NOOFNADIEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBLPDPEOBCB_NOOFNADIEEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFIDJDCNAOI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KFIDJDCNAOI { static constexpr ::std::uintptr_t rva = 0x2008AE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFIDJDCNAOI"; using Fn = Fn_KFIDJDCNAOI; };
    ::Il2CppObject* KFIDJDCNAOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBLPDPEOBCB_KFIDJDCNAOI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBLPDPEOBCB_KFIDJDCNAOI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_INNFFKDDBMJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_INNFFKDDBMJ { static constexpr ::std::uintptr_t rva = 0x2008AE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INNFFKDDBMJ"; using Fn = Fn_INNFFKDDBMJ; };
    ::Il2CppObject* INNFFKDDBMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBLPDPEOBCB_INNFFKDDBMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBLPDPEOBCB_INNFFKDDBMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2008AE90u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBLPDPEOBCB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBLPDPEOBCB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PBLPDPEOBCB*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2008AEC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PBLPDPEOBCB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBLPDPEOBCB_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PBLPDPEOBCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBLPDPEOBCB_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PBLPDPEOBCB* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2008B010u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBLPDPEOBCB_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBLPDPEOBCB_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2008B150u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBLPDPEOBCB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBLPDPEOBCB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2008B1B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBLPDPEOBCB_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBLPDPEOBCB_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2008B320u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBLPDPEOBCB_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBLPDPEOBCB_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::PBLPDPEOBCB*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2008B450u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::PBLPDPEOBCB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBLPDPEOBCB_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PBLPDPEOBCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBLPDPEOBCB_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::PBLPDPEOBCB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2008B510u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBLPDPEOBCB_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBLPDPEOBCB_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBLPDPEOBCB) == 0x30, "PBLPDPEOBCB size mismatch");
static_assert(offsetof(PBLPDPEOBCB, DHHIJOGAOFI) == 0x10, "PBLPDPEOBCB.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(PBLPDPEOBCB, DODBNKHAFMM) == 0x18, "PBLPDPEOBCB.DODBNKHAFMM offset mismatch");
static_assert(offsetof(PBLPDPEOBCB, OAEDOFHAIGJ) == 0x20, "PBLPDPEOBCB.OAEDOFHAIGJ offset mismatch");
static_assert(offsetof(PBLPDPEOBCB, NFKHJFOAKNJ) == 0x28, "PBLPDPEOBCB.NFKHJFOAKNJ offset mismatch");
UNITYSDK_DIAG_POP
