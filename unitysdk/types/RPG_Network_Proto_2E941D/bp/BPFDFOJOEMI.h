#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BPFDFOJOEMI_CTOR_OFFSET UNITYSDK_OFFSET(0x201D0010)
#define BPFDFOJOEMI_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x201D0020)
#define BPFDFOJOEMI_CCTOR_OFFSET UNITYSDK_OFFSET(0x201D0720)
#define BPFDFOJOEMI_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x201CFFA0)
#define BPFDFOJOEMI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x201D0000)
#define BPFDFOJOEMI_CLONE_OFFSET UNITYSDK_OFFSET(0x201D0050)
#define BPFDFOJOEMI_JGACMHLOJCM_OFFSET UNITYSDK_OFFSET(0x201D00C0)
#define BPFDFOJOEMI_HLAPICBIGPN_OFFSET UNITYSDK_OFFSET(0x201D00D0)
#define BPFDFOJOEMI_IHJEHGAJGCM_OFFSET UNITYSDK_OFFSET(0x201D00E0)
#define BPFDFOJOEMI_EKBNADJNHPK_OFFSET UNITYSDK_OFFSET(0x201D00F0)
#define BPFDFOJOEMI_EQUALS_OFFSET UNITYSDK_OFFSET(0x201D0100)
#define BPFDFOJOEMI_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x201D0210)
#define BPFDFOJOEMI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x201D02E0)
#define BPFDFOJOEMI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x201D0310)
#define BPFDFOJOEMI_WRITETO_OFFSET UNITYSDK_OFFSET(0x201D0370)
#define BPFDFOJOEMI_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x201D0450)
#define BPFDFOJOEMI_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x201D0560)
#define BPFDFOJOEMI_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x201D05A0)

namespace offsets {
struct BPFDFOJOEMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34152u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_PPGOGDKDEKE = 0x18u;
    static constexpr ::std::size_t kField_FPBMHDLILGC = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x4A520u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x201D0010u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x201D0020u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x201D0720u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x201CFFA0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x201D0000u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x201D0050u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_JGACMHLOJCM = 0x201D00C0u;
    static constexpr ::std::uintptr_t kRva_HLAPICBIGPN = 0x201D00D0u;
    static constexpr ::std::uintptr_t kRva_IHJEHGAJGCM = 0x201D00E0u;
    static constexpr ::std::uintptr_t kRva_EKBNADJNHPK = 0x201D00F0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x201D0100u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x201D0210u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x201D02E0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x201D0310u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x201D0370u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x201D0450u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x201D0560u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x201D05A0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPFDFOJOEMI_TypeDefinitionIndex = 34152u;
#pragma pack(push, 1)
class BPFDFOJOEMI : public ::Il2CppObject {
public:
    using u_u_c = ::BPFDFOJOEMI__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 PPGOGDKDEKE; // 0x18
    ::System::UInt32 FPBMHDLILGC; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BPFDFOJOEMI_TypeDefinitionIndex, 0x4A520u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x201D0010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPFDFOJOEMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPFDFOJOEMI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BPFDFOJOEMI*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x201D0020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BPFDFOJOEMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPFDFOJOEMI_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BPFDFOJOEMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPFDFOJOEMI_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x201D0720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPFDFOJOEMI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPFDFOJOEMI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x201CFFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPFDFOJOEMI_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPFDFOJOEMI_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x201D0000u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPFDFOJOEMI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPFDFOJOEMI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::BPFDFOJOEMI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x201D0050u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::BPFDFOJOEMI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPFDFOJOEMI_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BPFDFOJOEMI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPFDFOJOEMI_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BPFDFOJOEMI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::BPFDFOJOEMI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JGACMHLOJCM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JGACMHLOJCM { static constexpr ::std::uintptr_t rva = 0x201D00C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGACMHLOJCM"; using Fn = Fn_JGACMHLOJCM; };
    ::System::UInt32 JGACMHLOJCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPFDFOJOEMI_JGACMHLOJCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPFDFOJOEMI_JGACMHLOJCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HLAPICBIGPN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HLAPICBIGPN { static constexpr ::std::uintptr_t rva = 0x201D00D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLAPICBIGPN"; using Fn = Fn_HLAPICBIGPN; };
    ::System::Void HLAPICBIGPN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPFDFOJOEMI_HLAPICBIGPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPFDFOJOEMI_HLAPICBIGPN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IHJEHGAJGCM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IHJEHGAJGCM { static constexpr ::std::uintptr_t rva = 0x201D00E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHJEHGAJGCM"; using Fn = Fn_IHJEHGAJGCM; };
    ::System::UInt32 IHJEHGAJGCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPFDFOJOEMI_IHJEHGAJGCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPFDFOJOEMI_IHJEHGAJGCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EKBNADJNHPK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EKBNADJNHPK { static constexpr ::std::uintptr_t rva = 0x201D00F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKBNADJNHPK"; using Fn = Fn_EKBNADJNHPK; };
    ::System::Void EKBNADJNHPK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPFDFOJOEMI_EKBNADJNHPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPFDFOJOEMI_EKBNADJNHPK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x201D0100u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPFDFOJOEMI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPFDFOJOEMI_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BPFDFOJOEMI*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x201D0210u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BPFDFOJOEMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPFDFOJOEMI_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BPFDFOJOEMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPFDFOJOEMI_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BPFDFOJOEMI* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x201D02E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPFDFOJOEMI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPFDFOJOEMI_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x201D0310u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPFDFOJOEMI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPFDFOJOEMI_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x201D0370u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPFDFOJOEMI_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPFDFOJOEMI_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x201D0450u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPFDFOJOEMI_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPFDFOJOEMI_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::BPFDFOJOEMI*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x201D0560u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::BPFDFOJOEMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPFDFOJOEMI_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BPFDFOJOEMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPFDFOJOEMI_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::BPFDFOJOEMI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x201D05A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPFDFOJOEMI_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPFDFOJOEMI_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPFDFOJOEMI) == 0x20, "BPFDFOJOEMI size mismatch");
static_assert(offsetof(BPFDFOJOEMI, DHHIJOGAOFI) == 0x10, "BPFDFOJOEMI.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(BPFDFOJOEMI, PPGOGDKDEKE) == 0x18, "BPFDFOJOEMI.PPGOGDKDEKE offset mismatch");
static_assert(offsetof(BPFDFOJOEMI, FPBMHDLILGC) == 0x1C, "BPFDFOJOEMI.FPBMHDLILGC offset mismatch");
UNITYSDK_DIAG_POP
