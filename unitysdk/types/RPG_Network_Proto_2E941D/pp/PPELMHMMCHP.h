#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PPELMHMMCHP_CTOR_OFFSET UNITYSDK_OFFSET(0x201501B0)
#define PPELMHMMCHP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x201501C0)
#define PPELMHMMCHP_CCTOR_OFFSET UNITYSDK_OFFSET(0x201508F0)
#define PPELMHMMCHP_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20150170)
#define PPELMHMMCHP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x201501A0)
#define PPELMHMMCHP_CLONE_OFFSET UNITYSDK_OFFSET(0x20150200)
#define PPELMHMMCHP_CBFECAMMLDO_OFFSET UNITYSDK_OFFSET(0x20150250)
#define PPELMHMMCHP_GDMIIOBOLIO_OFFSET UNITYSDK_OFFSET(0x20150260)
#define PPELMHMMCHP_OEINJEHEKJH_OFFSET UNITYSDK_OFFSET(0x20150270)
#define PPELMHMMCHP_PAGDMMPIBCI_OFFSET UNITYSDK_OFFSET(0x20150280)
#define PPELMHMMCHP_EQUALS_OFFSET UNITYSDK_OFFSET(0x20150290)
#define PPELMHMMCHP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20150370)
#define PPELMHMMCHP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20150440)
#define PPELMHMMCHP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20150480)
#define PPELMHMMCHP_WRITETO_OFFSET UNITYSDK_OFFSET(0x201504E0)
#define PPELMHMMCHP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x201505C0)
#define PPELMHMMCHP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20150730)
#define PPELMHMMCHP_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20150770)

namespace offsets {
struct PPELMHMMCHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27927u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_BCJGCBOJACO = 0x18u;
    static constexpr ::std::size_t kField_NNFGFBPNDKK = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x29810u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x201501B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x201501C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x201508F0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20150170u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x201501A0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20150200u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_CBFECAMMLDO = 0x20150250u;
    static constexpr ::std::uintptr_t kRva_GDMIIOBOLIO = 0x20150260u;
    static constexpr ::std::uintptr_t kRva_OEINJEHEKJH = 0x20150270u;
    static constexpr ::std::uintptr_t kRva_PAGDMMPIBCI = 0x20150280u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20150290u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20150370u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20150440u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20150480u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x201504E0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x201505C0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20150730u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20150770u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPELMHMMCHP_TypeDefinitionIndex = 27927u;
#pragma pack(push, 1)
class PPELMHMMCHP : public ::Il2CppObject {
public:
    using u_u_c = ::PPELMHMMCHP__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 BCJGCBOJACO; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::UInt64 NNFGFBPNDKK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PPELMHMMCHP_TypeDefinitionIndex, 0x29810u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x201501B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPELMHMMCHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPELMHMMCHP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PPELMHMMCHP*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x201501C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PPELMHMMCHP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPELMHMMCHP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PPELMHMMCHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPELMHMMCHP_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x201508F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPELMHMMCHP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPELMHMMCHP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20150170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPELMHMMCHP_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPELMHMMCHP_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x201501A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPELMHMMCHP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPELMHMMCHP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::PPELMHMMCHP* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20150200u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::PPELMHMMCHP* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPELMHMMCHP_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PPELMHMMCHP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPELMHMMCHP_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PPELMHMMCHP* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::PPELMHMMCHP*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CBFECAMMLDO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CBFECAMMLDO { static constexpr ::std::uintptr_t rva = 0x20150250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBFECAMMLDO"; using Fn = Fn_CBFECAMMLDO; };
    ::System::UInt32 CBFECAMMLDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPELMHMMCHP_CBFECAMMLDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPELMHMMCHP_CBFECAMMLDO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GDMIIOBOLIO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GDMIIOBOLIO { static constexpr ::std::uintptr_t rva = 0x20150260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDMIIOBOLIO"; using Fn = Fn_GDMIIOBOLIO; };
    ::System::Void GDMIIOBOLIO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPELMHMMCHP_GDMIIOBOLIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPELMHMMCHP_GDMIIOBOLIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OEINJEHEKJH = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_OEINJEHEKJH { static constexpr ::std::uintptr_t rva = 0x20150270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEINJEHEKJH"; using Fn = Fn_OEINJEHEKJH; };
    ::System::UInt64 OEINJEHEKJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPELMHMMCHP_OEINJEHEKJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPELMHMMCHP_OEINJEHEKJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGDMMPIBCI = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_PAGDMMPIBCI { static constexpr ::std::uintptr_t rva = 0x20150280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGDMMPIBCI"; using Fn = Fn_PAGDMMPIBCI; };
    ::System::Void PAGDMMPIBCI(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPELMHMMCHP_PAGDMMPIBCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPELMHMMCHP_PAGDMMPIBCI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20150290u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPELMHMMCHP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPELMHMMCHP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PPELMHMMCHP*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20150370u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PPELMHMMCHP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPELMHMMCHP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PPELMHMMCHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPELMHMMCHP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PPELMHMMCHP* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20150440u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPELMHMMCHP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPELMHMMCHP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20150480u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPELMHMMCHP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPELMHMMCHP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x201504E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPELMHMMCHP_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPELMHMMCHP_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x201505C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPELMHMMCHP_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPELMHMMCHP_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::PPELMHMMCHP*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20150730u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::PPELMHMMCHP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPELMHMMCHP_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PPELMHMMCHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPELMHMMCHP_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::PPELMHMMCHP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20150770u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPELMHMMCHP_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPELMHMMCHP_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPELMHMMCHP) == 0x28, "PPELMHMMCHP size mismatch");
static_assert(offsetof(PPELMHMMCHP, DHHIJOGAOFI) == 0x10, "PPELMHMMCHP.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(PPELMHMMCHP, BCJGCBOJACO) == 0x18, "PPELMHMMCHP.BCJGCBOJACO offset mismatch");
static_assert(offsetof(PPELMHMMCHP, NNFGFBPNDKK) == 0x20, "PPELMHMMCHP.NNFGFBPNDKK offset mismatch");
UNITYSDK_DIAG_POP
