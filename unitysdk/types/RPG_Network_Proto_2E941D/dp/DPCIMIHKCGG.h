#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DPCIMIHKCGG_CTOR_OFFSET UNITYSDK_OFFSET(0x203B8650)
#define DPCIMIHKCGG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x203B8660)
#define DPCIMIHKCGG_CCTOR_OFFSET UNITYSDK_OFFSET(0x203B8D60)
#define DPCIMIHKCGG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x203B85E0)
#define DPCIMIHKCGG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x203B8640)
#define DPCIMIHKCGG_CLONE_OFFSET UNITYSDK_OFFSET(0x203B8690)
#define DPCIMIHKCGG_AGFLGDOCMCB_OFFSET UNITYSDK_OFFSET(0x203B8700)
#define DPCIMIHKCGG_CKBDGCNDCJJ_OFFSET UNITYSDK_OFFSET(0x203B8710)
#define DPCIMIHKCGG_EHMCHEJIDFA_OFFSET UNITYSDK_OFFSET(0x203B8720)
#define DPCIMIHKCGG_MKOKIOMDKOH_OFFSET UNITYSDK_OFFSET(0x203B8730)
#define DPCIMIHKCGG_EQUALS_OFFSET UNITYSDK_OFFSET(0x203B8740)
#define DPCIMIHKCGG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x203B8850)
#define DPCIMIHKCGG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x203B8920)
#define DPCIMIHKCGG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x203B8950)
#define DPCIMIHKCGG_WRITETO_OFFSET UNITYSDK_OFFSET(0x203B89B0)
#define DPCIMIHKCGG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x203B8A90)
#define DPCIMIHKCGG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x203B8BA0)
#define DPCIMIHKCGG_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x203B8BE0)

namespace offsets {
struct DPCIMIHKCGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29971u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_DDJCFFNPCNO = 0x18u;
    static constexpr ::std::size_t kField_DIODHMIDKPL = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x25DC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x203B8650u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x203B8660u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x203B8D60u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x203B85E0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x203B8640u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x203B8690u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_AGFLGDOCMCB = 0x203B8700u;
    static constexpr ::std::uintptr_t kRva_CKBDGCNDCJJ = 0x203B8710u;
    static constexpr ::std::uintptr_t kRva_EHMCHEJIDFA = 0x203B8720u;
    static constexpr ::std::uintptr_t kRva_MKOKIOMDKOH = 0x203B8730u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x203B8740u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x203B8850u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x203B8920u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x203B8950u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x203B89B0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x203B8A90u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x203B8BA0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x203B8BE0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPCIMIHKCGG_TypeDefinitionIndex = 29971u;
#pragma pack(push, 1)
class DPCIMIHKCGG : public ::Il2CppObject {
public:
    using u_u_c = ::DPCIMIHKCGG__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 DDJCFFNPCNO; // 0x18
    ::System::UInt32 DIODHMIDKPL; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DPCIMIHKCGG_TypeDefinitionIndex, 0x25DC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x203B8650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPCIMIHKCGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPCIMIHKCGG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::DPCIMIHKCGG*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x203B8660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::DPCIMIHKCGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPCIMIHKCGG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DPCIMIHKCGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPCIMIHKCGG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x203B8D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPCIMIHKCGG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPCIMIHKCGG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x203B85E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPCIMIHKCGG_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPCIMIHKCGG_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x203B8640u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPCIMIHKCGG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPCIMIHKCGG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::DPCIMIHKCGG* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x203B8690u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::DPCIMIHKCGG* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPCIMIHKCGG_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DPCIMIHKCGG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPCIMIHKCGG_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DPCIMIHKCGG* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::DPCIMIHKCGG*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AGFLGDOCMCB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AGFLGDOCMCB { static constexpr ::std::uintptr_t rva = 0x203B8700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGFLGDOCMCB"; using Fn = Fn_AGFLGDOCMCB; };
    ::System::UInt32 AGFLGDOCMCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPCIMIHKCGG_AGFLGDOCMCB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPCIMIHKCGG_AGFLGDOCMCB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CKBDGCNDCJJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CKBDGCNDCJJ { static constexpr ::std::uintptr_t rva = 0x203B8710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKBDGCNDCJJ"; using Fn = Fn_CKBDGCNDCJJ; };
    ::System::Void CKBDGCNDCJJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPCIMIHKCGG_CKBDGCNDCJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPCIMIHKCGG_CKBDGCNDCJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHMCHEJIDFA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EHMCHEJIDFA { static constexpr ::std::uintptr_t rva = 0x203B8720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHMCHEJIDFA"; using Fn = Fn_EHMCHEJIDFA; };
    ::System::UInt32 EHMCHEJIDFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPCIMIHKCGG_EHMCHEJIDFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPCIMIHKCGG_EHMCHEJIDFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MKOKIOMDKOH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MKOKIOMDKOH { static constexpr ::std::uintptr_t rva = 0x203B8730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKOKIOMDKOH"; using Fn = Fn_MKOKIOMDKOH; };
    ::System::Void MKOKIOMDKOH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPCIMIHKCGG_MKOKIOMDKOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPCIMIHKCGG_MKOKIOMDKOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x203B8740u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPCIMIHKCGG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPCIMIHKCGG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::DPCIMIHKCGG*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x203B8850u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::DPCIMIHKCGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPCIMIHKCGG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DPCIMIHKCGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPCIMIHKCGG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::DPCIMIHKCGG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x203B8920u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPCIMIHKCGG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPCIMIHKCGG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x203B8950u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPCIMIHKCGG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPCIMIHKCGG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x203B89B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPCIMIHKCGG_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPCIMIHKCGG_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x203B8A90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPCIMIHKCGG_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPCIMIHKCGG_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::DPCIMIHKCGG*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x203B8BA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::DPCIMIHKCGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPCIMIHKCGG_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DPCIMIHKCGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPCIMIHKCGG_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::DPCIMIHKCGG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x203B8BE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPCIMIHKCGG_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPCIMIHKCGG_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPCIMIHKCGG) == 0x20, "DPCIMIHKCGG size mismatch");
static_assert(offsetof(DPCIMIHKCGG, DHHIJOGAOFI) == 0x10, "DPCIMIHKCGG.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(DPCIMIHKCGG, DDJCFFNPCNO) == 0x18, "DPCIMIHKCGG.DDJCFFNPCNO offset mismatch");
static_assert(offsetof(DPCIMIHKCGG, DIODHMIDKPL) == 0x1C, "DPCIMIHKCGG.DIODHMIDKPL offset mismatch");
UNITYSDK_DIAG_POP
