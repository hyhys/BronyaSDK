#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LPJFNJAJIGM_CTOR_OFFSET UNITYSDK_OFFSET(0x20BD5600)
#define LPJFNJAJIGM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20BD5610)
#define LPJFNJAJIGM_CCTOR_OFFSET UNITYSDK_OFFSET(0x20BD5DA0)
#define LPJFNJAJIGM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20BD55C0)
#define LPJFNJAJIGM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20BD55F0)
#define LPJFNJAJIGM_CLONE_OFFSET UNITYSDK_OFFSET(0x20BD5640)
#define LPJFNJAJIGM_LPIJKBNFEEP_OFFSET UNITYSDK_OFFSET(0x20BD5690)
#define LPJFNJAJIGM_LFFBJPAANPK_OFFSET UNITYSDK_OFFSET(0x20BD56A0)
#define LPJFNJAJIGM_OEINJEHEKJH_OFFSET UNITYSDK_OFFSET(0x20BD56B0)
#define LPJFNJAJIGM_PAGDMMPIBCI_OFFSET UNITYSDK_OFFSET(0x20BD56C0)
#define LPJFNJAJIGM_EQUALS_OFFSET UNITYSDK_OFFSET(0x20BD56D0)
#define LPJFNJAJIGM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20BD57B0)
#define LPJFNJAJIGM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20BD5880)
#define LPJFNJAJIGM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20BD58E0)
#define LPJFNJAJIGM_WRITETO_OFFSET UNITYSDK_OFFSET(0x20BD5940)
#define LPJFNJAJIGM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20BD5A20)
#define LPJFNJAJIGM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20BD5BE0)
#define LPJFNJAJIGM_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20BD5C20)

namespace offsets {
struct LPJFNJAJIGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27890u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_CMKPAGJOPMB = 0x18u;
    static constexpr ::std::size_t kField_NNFGFBPNDKK = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x294E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20BD5600u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20BD5610u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20BD5DA0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20BD55C0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20BD55F0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20BD5640u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_LPIJKBNFEEP = 0x20BD5690u;
    static constexpr ::std::uintptr_t kRva_LFFBJPAANPK = 0x20BD56A0u;
    static constexpr ::std::uintptr_t kRva_OEINJEHEKJH = 0x20BD56B0u;
    static constexpr ::std::uintptr_t kRva_PAGDMMPIBCI = 0x20BD56C0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20BD56D0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20BD57B0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20BD5880u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20BD58E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20BD5940u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20BD5A20u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20BD5BE0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20BD5C20u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPJFNJAJIGM_TypeDefinitionIndex = 27890u;
#pragma pack(push, 1)
class LPJFNJAJIGM : public ::Il2CppObject {
public:
    using u_u_c = ::LPJFNJAJIGM__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt64 CMKPAGJOPMB; // 0x18
    ::System::UInt64 NNFGFBPNDKK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LPJFNJAJIGM_TypeDefinitionIndex, 0x294E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20BD5600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPJFNJAJIGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPJFNJAJIGM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::LPJFNJAJIGM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20BD5610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::LPJFNJAJIGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPJFNJAJIGM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPJFNJAJIGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPJFNJAJIGM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20BD5DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPJFNJAJIGM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPJFNJAJIGM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20BD55C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPJFNJAJIGM_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPJFNJAJIGM_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20BD55F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPJFNJAJIGM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPJFNJAJIGM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::LPJFNJAJIGM* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20BD5640u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::LPJFNJAJIGM* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPJFNJAJIGM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPJFNJAJIGM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPJFNJAJIGM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LPJFNJAJIGM* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::LPJFNJAJIGM*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LPIJKBNFEEP = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_LPIJKBNFEEP { static constexpr ::std::uintptr_t rva = 0x20BD5690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPIJKBNFEEP"; using Fn = Fn_LPIJKBNFEEP; };
    ::System::UInt64 LPIJKBNFEEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPJFNJAJIGM_LPIJKBNFEEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPJFNJAJIGM_LPIJKBNFEEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LFFBJPAANPK = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_LFFBJPAANPK { static constexpr ::std::uintptr_t rva = 0x20BD56A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFFBJPAANPK"; using Fn = Fn_LFFBJPAANPK; };
    ::System::Void LFFBJPAANPK(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPJFNJAJIGM_LFFBJPAANPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPJFNJAJIGM_LFFBJPAANPK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OEINJEHEKJH = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_OEINJEHEKJH { static constexpr ::std::uintptr_t rva = 0x20BD56B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEINJEHEKJH"; using Fn = Fn_OEINJEHEKJH; };
    ::System::UInt64 OEINJEHEKJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPJFNJAJIGM_OEINJEHEKJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPJFNJAJIGM_OEINJEHEKJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGDMMPIBCI = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_PAGDMMPIBCI { static constexpr ::std::uintptr_t rva = 0x20BD56C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGDMMPIBCI"; using Fn = Fn_PAGDMMPIBCI; };
    ::System::Void PAGDMMPIBCI(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPJFNJAJIGM_PAGDMMPIBCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPJFNJAJIGM_PAGDMMPIBCI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20BD56D0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPJFNJAJIGM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPJFNJAJIGM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::LPJFNJAJIGM*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20BD57B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::LPJFNJAJIGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPJFNJAJIGM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LPJFNJAJIGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPJFNJAJIGM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::LPJFNJAJIGM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20BD5880u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPJFNJAJIGM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPJFNJAJIGM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20BD58E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPJFNJAJIGM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPJFNJAJIGM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20BD5940u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPJFNJAJIGM_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPJFNJAJIGM_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20BD5A20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPJFNJAJIGM_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPJFNJAJIGM_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::LPJFNJAJIGM*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20BD5BE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::LPJFNJAJIGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPJFNJAJIGM_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPJFNJAJIGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPJFNJAJIGM_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::LPJFNJAJIGM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20BD5C20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPJFNJAJIGM_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPJFNJAJIGM_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPJFNJAJIGM) == 0x28, "LPJFNJAJIGM size mismatch");
static_assert(offsetof(LPJFNJAJIGM, DHHIJOGAOFI) == 0x10, "LPJFNJAJIGM.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(LPJFNJAJIGM, CMKPAGJOPMB) == 0x18, "LPJFNJAJIGM.CMKPAGJOPMB offset mismatch");
static_assert(offsetof(LPJFNJAJIGM, NNFGFBPNDKK) == 0x20, "LPJFNJAJIGM.NNFGFBPNDKK offset mismatch");
UNITYSDK_DIAG_POP
