#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MJCPFFDLGGC_CTOR_OFFSET UNITYSDK_OFFSET(0x20C7A130)
#define MJCPFFDLGGC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20C7A140)
#define MJCPFFDLGGC_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C7A7D0)
#define MJCPFFDLGGC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20C7A0F0)
#define MJCPFFDLGGC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20C7A120)
#define MJCPFFDLGGC_CLONE_OFFSET UNITYSDK_OFFSET(0x20C7A180)
#define MJCPFFDLGGC_EILPOOIECLM_OFFSET UNITYSDK_OFFSET(0x20C7A1D0)
#define MJCPFFDLGGC_FCCBPNELKAN_OFFSET UNITYSDK_OFFSET(0x20C7A1E0)
#define MJCPFFDLGGC_JDHKLNKEDNE_OFFSET UNITYSDK_OFFSET(0x20C7A1F0)
#define MJCPFFDLGGC_EDBHKLKNOGG_OFFSET UNITYSDK_OFFSET(0x20C7A200)
#define MJCPFFDLGGC_EQUALS_OFFSET UNITYSDK_OFFSET(0x20C7A210)
#define MJCPFFDLGGC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20C7A2F0)
#define MJCPFFDLGGC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20C7A3D0)
#define MJCPFFDLGGC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20C7A400)
#define MJCPFFDLGGC_WRITETO_OFFSET UNITYSDK_OFFSET(0x20C7A460)
#define MJCPFFDLGGC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20C7A570)
#define MJCPFFDLGGC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20C7A610)
#define MJCPFFDLGGC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20C7A650)

namespace offsets {
struct MJCPFFDLGGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34645u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_NIAOPCJHKCG = 0x18u;
    static constexpr ::std::size_t kField_LDDIJMLJJJO = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x387B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20C7A130u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20C7A140u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20C7A7D0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20C7A0F0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20C7A120u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20C7A180u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EILPOOIECLM = 0x20C7A1D0u;
    static constexpr ::std::uintptr_t kRva_FCCBPNELKAN = 0x20C7A1E0u;
    static constexpr ::std::uintptr_t kRva_JDHKLNKEDNE = 0x20C7A1F0u;
    static constexpr ::std::uintptr_t kRva_EDBHKLKNOGG = 0x20C7A200u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20C7A210u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20C7A2F0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20C7A3D0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20C7A400u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20C7A460u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20C7A570u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20C7A610u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20C7A650u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJCPFFDLGGC_TypeDefinitionIndex = 34645u;
#pragma pack(push, 1)
class MJCPFFDLGGC : public ::Il2CppObject {
public:
    using u_u_c = ::MJCPFFDLGGC__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 NIAOPCJHKCG; // 0x18
    ::System::Boolean LDDIJMLJJJO; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MJCPFFDLGGC_TypeDefinitionIndex, 0x387B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20C7A130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCPFFDLGGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCPFFDLGGC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MJCPFFDLGGC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20C7A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MJCPFFDLGGC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCPFFDLGGC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJCPFFDLGGC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCPFFDLGGC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20C7A7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCPFFDLGGC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCPFFDLGGC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20C7A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCPFFDLGGC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCPFFDLGGC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20C7A120u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCPFFDLGGC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCPFFDLGGC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::MJCPFFDLGGC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20C7A180u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::MJCPFFDLGGC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCPFFDLGGC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MJCPFFDLGGC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCPFFDLGGC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MJCPFFDLGGC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::MJCPFFDLGGC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EILPOOIECLM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EILPOOIECLM { static constexpr ::std::uintptr_t rva = 0x20C7A1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EILPOOIECLM"; using Fn = Fn_EILPOOIECLM; };
    ::System::UInt32 EILPOOIECLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCPFFDLGGC_EILPOOIECLM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCPFFDLGGC_EILPOOIECLM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FCCBPNELKAN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FCCBPNELKAN { static constexpr ::std::uintptr_t rva = 0x20C7A1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCCBPNELKAN"; using Fn = Fn_FCCBPNELKAN; };
    ::System::Void FCCBPNELKAN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCPFFDLGGC_FCCBPNELKAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCPFFDLGGC_FCCBPNELKAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDHKLNKEDNE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JDHKLNKEDNE { static constexpr ::std::uintptr_t rva = 0x20C7A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDHKLNKEDNE"; using Fn = Fn_JDHKLNKEDNE; };
    ::System::Boolean JDHKLNKEDNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCPFFDLGGC_JDHKLNKEDNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCPFFDLGGC_JDHKLNKEDNE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EDBHKLKNOGG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EDBHKLKNOGG { static constexpr ::std::uintptr_t rva = 0x20C7A200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDBHKLKNOGG"; using Fn = Fn_EDBHKLKNOGG; };
    ::System::Void EDBHKLKNOGG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCPFFDLGGC_EDBHKLKNOGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCPFFDLGGC_EDBHKLKNOGG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20C7A210u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCPFFDLGGC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCPFFDLGGC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::MJCPFFDLGGC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20C7A2F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::MJCPFFDLGGC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCPFFDLGGC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MJCPFFDLGGC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCPFFDLGGC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::MJCPFFDLGGC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20C7A3D0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCPFFDLGGC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCPFFDLGGC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20C7A400u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCPFFDLGGC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCPFFDLGGC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20C7A460u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCPFFDLGGC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCPFFDLGGC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20C7A570u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCPFFDLGGC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCPFFDLGGC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::MJCPFFDLGGC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20C7A610u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::MJCPFFDLGGC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCPFFDLGGC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJCPFFDLGGC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCPFFDLGGC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::MJCPFFDLGGC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20C7A650u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCPFFDLGGC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCPFFDLGGC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJCPFFDLGGC) == 0x20, "MJCPFFDLGGC size mismatch");
static_assert(offsetof(MJCPFFDLGGC, DHHIJOGAOFI) == 0x10, "MJCPFFDLGGC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(MJCPFFDLGGC, NIAOPCJHKCG) == 0x18, "MJCPFFDLGGC.NIAOPCJHKCG offset mismatch");
static_assert(offsetof(MJCPFFDLGGC, LDDIJMLJJJO) == 0x1C, "MJCPFFDLGGC.LDDIJMLJJJO offset mismatch");
UNITYSDK_DIAG_POP
