#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FMJDDIHBELC_CTOR_OFFSET UNITYSDK_OFFSET(0x205A59B0)
#define FMJDDIHBELC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x205A59C0)
#define FMJDDIHBELC_CCTOR_OFFSET UNITYSDK_OFFSET(0x205A60C0)
#define FMJDDIHBELC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x205A5940)
#define FMJDDIHBELC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x205A59A0)
#define FMJDDIHBELC_CLONE_OFFSET UNITYSDK_OFFSET(0x205A59F0)
#define FMJDDIHBELC_PCAHJFGNEKA_OFFSET UNITYSDK_OFFSET(0x205A5A60)
#define FMJDDIHBELC_GPBLPBHCNJF_OFFSET UNITYSDK_OFFSET(0x205A5A70)
#define FMJDDIHBELC_PMODIHHCGEA_OFFSET UNITYSDK_OFFSET(0x205A5A80)
#define FMJDDIHBELC_LLEMJAEEPNH_OFFSET UNITYSDK_OFFSET(0x205A5A90)
#define FMJDDIHBELC_EQUALS_OFFSET UNITYSDK_OFFSET(0x205A5AA0)
#define FMJDDIHBELC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x205A5BB0)
#define FMJDDIHBELC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x205A5C80)
#define FMJDDIHBELC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x205A5CB0)
#define FMJDDIHBELC_WRITETO_OFFSET UNITYSDK_OFFSET(0x205A5D10)
#define FMJDDIHBELC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x205A5DF0)
#define FMJDDIHBELC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x205A5F00)
#define FMJDDIHBELC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x205A5F40)

namespace offsets {
struct FMJDDIHBELC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30836u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_IEGGKELPNMJ = 0x18u;
    static constexpr ::std::size_t kField_CBHKDDOFPMO = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x59160u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x205A59B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x205A59C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x205A60C0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x205A5940u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x205A59A0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x205A59F0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_PCAHJFGNEKA = 0x205A5A60u;
    static constexpr ::std::uintptr_t kRva_GPBLPBHCNJF = 0x205A5A70u;
    static constexpr ::std::uintptr_t kRva_PMODIHHCGEA = 0x205A5A80u;
    static constexpr ::std::uintptr_t kRva_LLEMJAEEPNH = 0x205A5A90u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x205A5AA0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x205A5BB0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x205A5C80u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x205A5CB0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x205A5D10u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x205A5DF0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x205A5F00u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x205A5F40u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMJDDIHBELC_TypeDefinitionIndex = 30836u;
#pragma pack(push, 1)
class FMJDDIHBELC : public ::Il2CppObject {
public:
    using u_u_c = ::FMJDDIHBELC__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 IEGGKELPNMJ; // 0x18
    ::System::UInt32 CBHKDDOFPMO; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FMJDDIHBELC_TypeDefinitionIndex, 0x59160u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x205A59B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMJDDIHBELC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMJDDIHBELC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FMJDDIHBELC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x205A59C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FMJDDIHBELC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMJDDIHBELC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FMJDDIHBELC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMJDDIHBELC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x205A60C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMJDDIHBELC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMJDDIHBELC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x205A5940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMJDDIHBELC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMJDDIHBELC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x205A59A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMJDDIHBELC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMJDDIHBELC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::FMJDDIHBELC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x205A59F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::FMJDDIHBELC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMJDDIHBELC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FMJDDIHBELC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMJDDIHBELC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FMJDDIHBELC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::FMJDDIHBELC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PCAHJFGNEKA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PCAHJFGNEKA { static constexpr ::std::uintptr_t rva = 0x205A5A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCAHJFGNEKA"; using Fn = Fn_PCAHJFGNEKA; };
    ::System::UInt32 PCAHJFGNEKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMJDDIHBELC_PCAHJFGNEKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMJDDIHBELC_PCAHJFGNEKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GPBLPBHCNJF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GPBLPBHCNJF { static constexpr ::std::uintptr_t rva = 0x205A5A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPBLPBHCNJF"; using Fn = Fn_GPBLPBHCNJF; };
    ::System::Void GPBLPBHCNJF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMJDDIHBELC_GPBLPBHCNJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMJDDIHBELC_GPBLPBHCNJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PMODIHHCGEA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PMODIHHCGEA { static constexpr ::std::uintptr_t rva = 0x205A5A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMODIHHCGEA"; using Fn = Fn_PMODIHHCGEA; };
    ::System::UInt32 PMODIHHCGEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMJDDIHBELC_PMODIHHCGEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMJDDIHBELC_PMODIHHCGEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LLEMJAEEPNH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LLEMJAEEPNH { static constexpr ::std::uintptr_t rva = 0x205A5A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLEMJAEEPNH"; using Fn = Fn_LLEMJAEEPNH; };
    ::System::Void LLEMJAEEPNH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMJDDIHBELC_LLEMJAEEPNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMJDDIHBELC_LLEMJAEEPNH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x205A5AA0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMJDDIHBELC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMJDDIHBELC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FMJDDIHBELC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x205A5BB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FMJDDIHBELC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMJDDIHBELC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FMJDDIHBELC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMJDDIHBELC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FMJDDIHBELC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x205A5C80u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMJDDIHBELC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMJDDIHBELC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x205A5CB0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMJDDIHBELC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMJDDIHBELC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x205A5D10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMJDDIHBELC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMJDDIHBELC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x205A5DF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMJDDIHBELC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMJDDIHBELC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::FMJDDIHBELC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x205A5F00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::FMJDDIHBELC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMJDDIHBELC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FMJDDIHBELC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMJDDIHBELC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::FMJDDIHBELC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x205A5F40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMJDDIHBELC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMJDDIHBELC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMJDDIHBELC) == 0x20, "FMJDDIHBELC size mismatch");
static_assert(offsetof(FMJDDIHBELC, DHHIJOGAOFI) == 0x10, "FMJDDIHBELC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(FMJDDIHBELC, IEGGKELPNMJ) == 0x18, "FMJDDIHBELC.IEGGKELPNMJ offset mismatch");
static_assert(offsetof(FMJDDIHBELC, CBHKDDOFPMO) == 0x1C, "FMJDDIHBELC.CBHKDDOFPMO offset mismatch");
UNITYSDK_DIAG_POP
