#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CICKIFGMKPF_CTOR_OFFSET UNITYSDK_OFFSET(0x2026C3E0)
#define CICKIFGMKPF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2026C3F0)
#define CICKIFGMKPF_CCTOR_OFFSET UNITYSDK_OFFSET(0x2026CA80)
#define CICKIFGMKPF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2026C3A0)
#define CICKIFGMKPF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2026C3D0)
#define CICKIFGMKPF_CLONE_OFFSET UNITYSDK_OFFSET(0x2026C430)
#define CICKIFGMKPF_JDHKLNKEDNE_OFFSET UNITYSDK_OFFSET(0x2026C480)
#define CICKIFGMKPF_EDBHKLKNOGG_OFFSET UNITYSDK_OFFSET(0x2026C490)
#define CICKIFGMKPF_EILPOOIECLM_OFFSET UNITYSDK_OFFSET(0x2026C4A0)
#define CICKIFGMKPF_FCCBPNELKAN_OFFSET UNITYSDK_OFFSET(0x2026C4B0)
#define CICKIFGMKPF_EQUALS_OFFSET UNITYSDK_OFFSET(0x2026C4C0)
#define CICKIFGMKPF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2026C5A0)
#define CICKIFGMKPF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2026C680)
#define CICKIFGMKPF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2026C6B0)
#define CICKIFGMKPF_WRITETO_OFFSET UNITYSDK_OFFSET(0x2026C710)
#define CICKIFGMKPF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2026C820)
#define CICKIFGMKPF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2026C8C0)
#define CICKIFGMKPF_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2026C900)

namespace offsets {
struct CICKIFGMKPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34649u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_LDDIJMLJJJO = 0x18u;
    static constexpr ::std::size_t kField_NIAOPCJHKCG = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x5EBA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2026C3E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2026C3F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2026CA80u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2026C3A0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2026C3D0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2026C430u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_JDHKLNKEDNE = 0x2026C480u;
    static constexpr ::std::uintptr_t kRva_EDBHKLKNOGG = 0x2026C490u;
    static constexpr ::std::uintptr_t kRva_EILPOOIECLM = 0x2026C4A0u;
    static constexpr ::std::uintptr_t kRva_FCCBPNELKAN = 0x2026C4B0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2026C4C0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2026C5A0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2026C680u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2026C6B0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2026C710u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2026C820u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2026C8C0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2026C900u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CICKIFGMKPF_TypeDefinitionIndex = 34649u;
#pragma pack(push, 1)
class CICKIFGMKPF : public ::Il2CppObject {
public:
    using u_u_c = ::CICKIFGMKPF__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::Boolean LDDIJMLJJJO; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 NIAOPCJHKCG; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CICKIFGMKPF_TypeDefinitionIndex, 0x5EBA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2026C3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CICKIFGMKPF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CICKIFGMKPF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::CICKIFGMKPF*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2026C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::CICKIFGMKPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CICKIFGMKPF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CICKIFGMKPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CICKIFGMKPF_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2026CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CICKIFGMKPF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CICKIFGMKPF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2026C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CICKIFGMKPF_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CICKIFGMKPF_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2026C3D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CICKIFGMKPF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CICKIFGMKPF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::CICKIFGMKPF* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2026C430u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CICKIFGMKPF* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CICKIFGMKPF_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CICKIFGMKPF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CICKIFGMKPF_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CICKIFGMKPF* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CICKIFGMKPF*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JDHKLNKEDNE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JDHKLNKEDNE { static constexpr ::std::uintptr_t rva = 0x2026C480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDHKLNKEDNE"; using Fn = Fn_JDHKLNKEDNE; };
    ::System::Boolean JDHKLNKEDNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CICKIFGMKPF_JDHKLNKEDNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CICKIFGMKPF_JDHKLNKEDNE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EDBHKLKNOGG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EDBHKLKNOGG { static constexpr ::std::uintptr_t rva = 0x2026C490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDBHKLKNOGG"; using Fn = Fn_EDBHKLKNOGG; };
    ::System::Void EDBHKLKNOGG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CICKIFGMKPF_EDBHKLKNOGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CICKIFGMKPF_EDBHKLKNOGG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EILPOOIECLM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EILPOOIECLM { static constexpr ::std::uintptr_t rva = 0x2026C4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EILPOOIECLM"; using Fn = Fn_EILPOOIECLM; };
    ::System::UInt32 EILPOOIECLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CICKIFGMKPF_EILPOOIECLM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CICKIFGMKPF_EILPOOIECLM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FCCBPNELKAN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FCCBPNELKAN { static constexpr ::std::uintptr_t rva = 0x2026C4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCCBPNELKAN"; using Fn = Fn_FCCBPNELKAN; };
    ::System::Void FCCBPNELKAN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CICKIFGMKPF_FCCBPNELKAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CICKIFGMKPF_FCCBPNELKAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2026C4C0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CICKIFGMKPF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CICKIFGMKPF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::CICKIFGMKPF*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2026C5A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::CICKIFGMKPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CICKIFGMKPF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CICKIFGMKPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CICKIFGMKPF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::CICKIFGMKPF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2026C680u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CICKIFGMKPF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CICKIFGMKPF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2026C6B0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CICKIFGMKPF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CICKIFGMKPF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2026C710u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CICKIFGMKPF_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CICKIFGMKPF_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2026C820u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CICKIFGMKPF_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CICKIFGMKPF_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::CICKIFGMKPF*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2026C8C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::CICKIFGMKPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CICKIFGMKPF_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CICKIFGMKPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CICKIFGMKPF_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::CICKIFGMKPF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2026C900u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CICKIFGMKPF_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CICKIFGMKPF_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CICKIFGMKPF) == 0x20, "CICKIFGMKPF size mismatch");
static_assert(offsetof(CICKIFGMKPF, DHHIJOGAOFI) == 0x10, "CICKIFGMKPF.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(CICKIFGMKPF, LDDIJMLJJJO) == 0x18, "CICKIFGMKPF.LDDIJMLJJJO offset mismatch");
static_assert(offsetof(CICKIFGMKPF, NIAOPCJHKCG) == 0x1C, "CICKIFGMKPF.NIAOPCJHKCG offset mismatch");
UNITYSDK_DIAG_POP
