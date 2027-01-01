#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IMIHIMCHHIP_CTOR_OFFSET UNITYSDK_OFFSET(0x20896A20)
#define IMIHIMCHHIP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20896A30)
#define IMIHIMCHHIP_CCTOR_OFFSET UNITYSDK_OFFSET(0x20897130)
#define IMIHIMCHHIP_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x208969B0)
#define IMIHIMCHHIP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20896A10)
#define IMIHIMCHHIP_CLONE_OFFSET UNITYSDK_OFFSET(0x20896A60)
#define IMIHIMCHHIP_EMOIAMBEBOM_OFFSET UNITYSDK_OFFSET(0x20896AD0)
#define IMIHIMCHHIP_FCMIJGACIDK_OFFSET UNITYSDK_OFFSET(0x20896AE0)
#define IMIHIMCHHIP_JBNIJBLPJIJ_OFFSET UNITYSDK_OFFSET(0x20896AF0)
#define IMIHIMCHHIP_KMDFDCDFCPH_OFFSET UNITYSDK_OFFSET(0x20896B00)
#define IMIHIMCHHIP_EQUALS_OFFSET UNITYSDK_OFFSET(0x20896B10)
#define IMIHIMCHHIP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20896C20)
#define IMIHIMCHHIP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20896CF0)
#define IMIHIMCHHIP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20896D20)
#define IMIHIMCHHIP_WRITETO_OFFSET UNITYSDK_OFFSET(0x20896D80)
#define IMIHIMCHHIP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20896E60)
#define IMIHIMCHHIP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20896F70)
#define IMIHIMCHHIP_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20896FB0)

namespace offsets {
struct IMIHIMCHHIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29633u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_NOMDEJJPCMH = 0x18u;
    static constexpr ::std::size_t kField_FPANDAILPPG = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x3BCF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20896A20u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20896A30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20897130u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x208969B0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20896A10u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20896A60u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EMOIAMBEBOM = 0x20896AD0u;
    static constexpr ::std::uintptr_t kRva_FCMIJGACIDK = 0x20896AE0u;
    static constexpr ::std::uintptr_t kRva_JBNIJBLPJIJ = 0x20896AF0u;
    static constexpr ::std::uintptr_t kRva_KMDFDCDFCPH = 0x20896B00u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20896B10u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20896C20u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20896CF0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20896D20u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20896D80u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20896E60u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20896F70u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20896FB0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMIHIMCHHIP_TypeDefinitionIndex = 29633u;
#pragma pack(push, 1)
class IMIHIMCHHIP : public ::Il2CppObject {
public:
    using u_u_c = ::IMIHIMCHHIP__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 NOMDEJJPCMH; // 0x18
    ::System::UInt32 FPANDAILPPG; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IMIHIMCHHIP_TypeDefinitionIndex, 0x3BCF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20896A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIHIMCHHIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIHIMCHHIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::IMIHIMCHHIP*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20896A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::IMIHIMCHHIP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIHIMCHHIP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IMIHIMCHHIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIHIMCHHIP_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20897130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIHIMCHHIP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIHIMCHHIP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x208969B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIHIMCHHIP_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIHIMCHHIP_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20896A10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIHIMCHHIP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIHIMCHHIP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::IMIHIMCHHIP* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20896A60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::IMIHIMCHHIP* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIHIMCHHIP_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IMIHIMCHHIP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIHIMCHHIP_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IMIHIMCHHIP* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::IMIHIMCHHIP*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EMOIAMBEBOM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EMOIAMBEBOM { static constexpr ::std::uintptr_t rva = 0x20896AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMOIAMBEBOM"; using Fn = Fn_EMOIAMBEBOM; };
    ::System::UInt32 EMOIAMBEBOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIHIMCHHIP_EMOIAMBEBOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIHIMCHHIP_EMOIAMBEBOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FCMIJGACIDK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FCMIJGACIDK { static constexpr ::std::uintptr_t rva = 0x20896AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCMIJGACIDK"; using Fn = Fn_FCMIJGACIDK; };
    ::System::Void FCMIJGACIDK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIHIMCHHIP_FCMIJGACIDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIHIMCHHIP_FCMIJGACIDK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBNIJBLPJIJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JBNIJBLPJIJ { static constexpr ::std::uintptr_t rva = 0x20896AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBNIJBLPJIJ"; using Fn = Fn_JBNIJBLPJIJ; };
    ::System::UInt32 JBNIJBLPJIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIHIMCHHIP_JBNIJBLPJIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIHIMCHHIP_JBNIJBLPJIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KMDFDCDFCPH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KMDFDCDFCPH { static constexpr ::std::uintptr_t rva = 0x20896B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMDFDCDFCPH"; using Fn = Fn_KMDFDCDFCPH; };
    ::System::Void KMDFDCDFCPH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIHIMCHHIP_KMDFDCDFCPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIHIMCHHIP_KMDFDCDFCPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20896B10u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIHIMCHHIP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIHIMCHHIP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::IMIHIMCHHIP*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20896C20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::IMIHIMCHHIP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIHIMCHHIP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IMIHIMCHHIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIHIMCHHIP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::IMIHIMCHHIP* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20896CF0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIHIMCHHIP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIHIMCHHIP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20896D20u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIHIMCHHIP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIHIMCHHIP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20896D80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIHIMCHHIP_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIHIMCHHIP_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20896E60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIHIMCHHIP_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIHIMCHHIP_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::IMIHIMCHHIP*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20896F70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::IMIHIMCHHIP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIHIMCHHIP_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IMIHIMCHHIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIHIMCHHIP_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::IMIHIMCHHIP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20896FB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIHIMCHHIP_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIHIMCHHIP_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMIHIMCHHIP) == 0x20, "IMIHIMCHHIP size mismatch");
static_assert(offsetof(IMIHIMCHHIP, DHHIJOGAOFI) == 0x10, "IMIHIMCHHIP.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(IMIHIMCHHIP, NOMDEJJPCMH) == 0x18, "IMIHIMCHHIP.NOMDEJJPCMH offset mismatch");
static_assert(offsetof(IMIHIMCHHIP, FPANDAILPPG) == 0x1C, "IMIHIMCHHIP.FPANDAILPPG offset mismatch");
UNITYSDK_DIAG_POP
