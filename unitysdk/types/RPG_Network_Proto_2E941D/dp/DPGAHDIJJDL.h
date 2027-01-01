#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DPGAHDIJJDL_CTOR_OFFSET UNITYSDK_OFFSET(0x203BBE30)
#define DPGAHDIJJDL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x203BBE40)
#define DPGAHDIJJDL_CCTOR_OFFSET UNITYSDK_OFFSET(0x203BC4F0)
#define DPGAHDIJJDL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x203BBDF0)
#define DPGAHDIJJDL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x203BBE20)
#define DPGAHDIJJDL_CLONE_OFFSET UNITYSDK_OFFSET(0x203BBE70)
#define DPGAHDIJJDL_IAHPMMCNAHF_OFFSET UNITYSDK_OFFSET(0x203BBEC0)
#define DPGAHDIJJDL_PNOBGLEHPPO_OFFSET UNITYSDK_OFFSET(0x203BBED0)
#define DPGAHDIJJDL_ENHCKJDOEEJ_OFFSET UNITYSDK_OFFSET(0x203BBEE0)
#define DPGAHDIJJDL_FENMNEKIJKN_OFFSET UNITYSDK_OFFSET(0x203BBEF0)
#define DPGAHDIJJDL_EQUALS_OFFSET UNITYSDK_OFFSET(0x203BBF00)
#define DPGAHDIJJDL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x203BBFE0)
#define DPGAHDIJJDL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x203BC0B0)
#define DPGAHDIJJDL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x203BC0E0)
#define DPGAHDIJJDL_WRITETO_OFFSET UNITYSDK_OFFSET(0x203BC140)
#define DPGAHDIJJDL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x203BC220)
#define DPGAHDIJJDL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x203BC330)
#define DPGAHDIJJDL_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x203BC370)

namespace offsets {
struct DPGAHDIJJDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31828u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_ELNEDBBKMAK = 0x18u;
    static constexpr ::std::size_t kField_DKMLFMFKHGM = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x1D6B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x203BBE30u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x203BBE40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x203BC4F0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x203BBDF0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x203BBE20u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x203BBE70u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_IAHPMMCNAHF = 0x203BBEC0u;
    static constexpr ::std::uintptr_t kRva_PNOBGLEHPPO = 0x203BBED0u;
    static constexpr ::std::uintptr_t kRva_ENHCKJDOEEJ = 0x203BBEE0u;
    static constexpr ::std::uintptr_t kRva_FENMNEKIJKN = 0x203BBEF0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x203BBF00u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x203BBFE0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x203BC0B0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x203BC0E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x203BC140u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x203BC220u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x203BC330u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x203BC370u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPGAHDIJJDL_TypeDefinitionIndex = 31828u;
#pragma pack(push, 1)
class DPGAHDIJJDL : public ::Il2CppObject {
public:
    using u_u_c = ::DPGAHDIJJDL__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 ELNEDBBKMAK; // 0x18
    ::System::UInt32 DKMLFMFKHGM; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DPGAHDIJJDL_TypeDefinitionIndex, 0x1D6B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x203BBE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPGAHDIJJDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPGAHDIJJDL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::DPGAHDIJJDL*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x203BBE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::DPGAHDIJJDL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPGAHDIJJDL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DPGAHDIJJDL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPGAHDIJJDL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x203BC4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPGAHDIJJDL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPGAHDIJJDL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x203BBDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPGAHDIJJDL_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPGAHDIJJDL_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x203BBE20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPGAHDIJJDL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPGAHDIJJDL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::DPGAHDIJJDL* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x203BBE70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::DPGAHDIJJDL* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPGAHDIJJDL_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DPGAHDIJJDL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPGAHDIJJDL_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DPGAHDIJJDL* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::DPGAHDIJJDL*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IAHPMMCNAHF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IAHPMMCNAHF { static constexpr ::std::uintptr_t rva = 0x203BBEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAHPMMCNAHF"; using Fn = Fn_IAHPMMCNAHF; };
    ::System::UInt32 IAHPMMCNAHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPGAHDIJJDL_IAHPMMCNAHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPGAHDIJJDL_IAHPMMCNAHF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PNOBGLEHPPO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PNOBGLEHPPO { static constexpr ::std::uintptr_t rva = 0x203BBED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNOBGLEHPPO"; using Fn = Fn_PNOBGLEHPPO; };
    ::System::Void PNOBGLEHPPO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPGAHDIJJDL_PNOBGLEHPPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPGAHDIJJDL_PNOBGLEHPPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ENHCKJDOEEJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ENHCKJDOEEJ { static constexpr ::std::uintptr_t rva = 0x203BBEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENHCKJDOEEJ"; using Fn = Fn_ENHCKJDOEEJ; };
    ::System::UInt32 ENHCKJDOEEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPGAHDIJJDL_ENHCKJDOEEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPGAHDIJJDL_ENHCKJDOEEJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FENMNEKIJKN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FENMNEKIJKN { static constexpr ::std::uintptr_t rva = 0x203BBEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FENMNEKIJKN"; using Fn = Fn_FENMNEKIJKN; };
    ::System::Void FENMNEKIJKN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPGAHDIJJDL_FENMNEKIJKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPGAHDIJJDL_FENMNEKIJKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x203BBF00u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPGAHDIJJDL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPGAHDIJJDL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::DPGAHDIJJDL*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x203BBFE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::DPGAHDIJJDL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPGAHDIJJDL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DPGAHDIJJDL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPGAHDIJJDL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::DPGAHDIJJDL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x203BC0B0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPGAHDIJJDL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPGAHDIJJDL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x203BC0E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPGAHDIJJDL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPGAHDIJJDL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x203BC140u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPGAHDIJJDL_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPGAHDIJJDL_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x203BC220u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPGAHDIJJDL_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPGAHDIJJDL_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::DPGAHDIJJDL*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x203BC330u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::DPGAHDIJJDL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPGAHDIJJDL_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DPGAHDIJJDL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPGAHDIJJDL_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::DPGAHDIJJDL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x203BC370u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPGAHDIJJDL_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPGAHDIJJDL_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPGAHDIJJDL) == 0x20, "DPGAHDIJJDL size mismatch");
static_assert(offsetof(DPGAHDIJJDL, DHHIJOGAOFI) == 0x10, "DPGAHDIJJDL.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(DPGAHDIJJDL, ELNEDBBKMAK) == 0x18, "DPGAHDIJJDL.ELNEDBBKMAK offset mismatch");
static_assert(offsetof(DPGAHDIJJDL, DKMLFMFKHGM) == 0x1C, "DPGAHDIJJDL.DKMLFMFKHGM offset mismatch");
UNITYSDK_DIAG_POP
