#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PIBFIDOEPAP_CTOR_OFFSET UNITYSDK_OFFSET(0x200D9B70)
#define PIBFIDOEPAP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x200D9B80)
#define PIBFIDOEPAP_CCTOR_OFFSET UNITYSDK_OFFSET(0x200DA280)
#define PIBFIDOEPAP_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x200D9B00)
#define PIBFIDOEPAP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x200D9B60)
#define PIBFIDOEPAP_CLONE_OFFSET UNITYSDK_OFFSET(0x200D9BB0)
#define PIBFIDOEPAP_AEOLLAKHLGK_OFFSET UNITYSDK_OFFSET(0x200D9C20)
#define PIBFIDOEPAP_BMEAMKMEBMF_OFFSET UNITYSDK_OFFSET(0x200D9C30)
#define PIBFIDOEPAP_FFLNOHBNFHL_OFFSET UNITYSDK_OFFSET(0x200D9C40)
#define PIBFIDOEPAP_AGAMIFMFAKF_OFFSET UNITYSDK_OFFSET(0x200D9C50)
#define PIBFIDOEPAP_EQUALS_OFFSET UNITYSDK_OFFSET(0x200D9C60)
#define PIBFIDOEPAP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x200D9D70)
#define PIBFIDOEPAP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x200D9E40)
#define PIBFIDOEPAP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x200D9E70)
#define PIBFIDOEPAP_WRITETO_OFFSET UNITYSDK_OFFSET(0x200D9ED0)
#define PIBFIDOEPAP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x200D9FB0)
#define PIBFIDOEPAP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x200DA0C0)
#define PIBFIDOEPAP_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x200DA100)

namespace offsets {
struct PIBFIDOEPAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30221u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_AFHKEGMKOJG = 0x18u;
    static constexpr ::std::size_t kField_BLCOOMJICJC = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x1D220u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x200D9B70u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x200D9B80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x200DA280u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x200D9B00u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x200D9B60u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x200D9BB0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_AEOLLAKHLGK = 0x200D9C20u;
    static constexpr ::std::uintptr_t kRva_BMEAMKMEBMF = 0x200D9C30u;
    static constexpr ::std::uintptr_t kRva_FFLNOHBNFHL = 0x200D9C40u;
    static constexpr ::std::uintptr_t kRva_AGAMIFMFAKF = 0x200D9C50u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x200D9C60u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x200D9D70u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x200D9E40u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x200D9E70u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x200D9ED0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x200D9FB0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x200DA0C0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x200DA100u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIBFIDOEPAP_TypeDefinitionIndex = 30221u;
#pragma pack(push, 1)
class PIBFIDOEPAP : public ::Il2CppObject {
public:
    using u_u_c = ::PIBFIDOEPAP__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 AFHKEGMKOJG; // 0x18
    ::System::UInt32 BLCOOMJICJC; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PIBFIDOEPAP_TypeDefinitionIndex, 0x1D220u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x200D9B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIBFIDOEPAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIBFIDOEPAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PIBFIDOEPAP*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x200D9B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PIBFIDOEPAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIBFIDOEPAP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PIBFIDOEPAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIBFIDOEPAP_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x200DA280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIBFIDOEPAP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIBFIDOEPAP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x200D9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIBFIDOEPAP_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIBFIDOEPAP_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x200D9B60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIBFIDOEPAP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIBFIDOEPAP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::PIBFIDOEPAP* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x200D9BB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::PIBFIDOEPAP* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIBFIDOEPAP_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PIBFIDOEPAP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIBFIDOEPAP_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PIBFIDOEPAP* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::PIBFIDOEPAP*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AEOLLAKHLGK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AEOLLAKHLGK { static constexpr ::std::uintptr_t rva = 0x200D9C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEOLLAKHLGK"; using Fn = Fn_AEOLLAKHLGK; };
    ::System::UInt32 AEOLLAKHLGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIBFIDOEPAP_AEOLLAKHLGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIBFIDOEPAP_AEOLLAKHLGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BMEAMKMEBMF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BMEAMKMEBMF { static constexpr ::std::uintptr_t rva = 0x200D9C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMEAMKMEBMF"; using Fn = Fn_BMEAMKMEBMF; };
    ::System::Void BMEAMKMEBMF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIBFIDOEPAP_BMEAMKMEBMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIBFIDOEPAP_BMEAMKMEBMF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FFLNOHBNFHL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FFLNOHBNFHL { static constexpr ::std::uintptr_t rva = 0x200D9C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFLNOHBNFHL"; using Fn = Fn_FFLNOHBNFHL; };
    ::System::UInt32 FFLNOHBNFHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIBFIDOEPAP_FFLNOHBNFHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIBFIDOEPAP_FFLNOHBNFHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AGAMIFMFAKF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AGAMIFMFAKF { static constexpr ::std::uintptr_t rva = 0x200D9C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGAMIFMFAKF"; using Fn = Fn_AGAMIFMFAKF; };
    ::System::Void AGAMIFMFAKF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIBFIDOEPAP_AGAMIFMFAKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIBFIDOEPAP_AGAMIFMFAKF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x200D9C60u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIBFIDOEPAP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIBFIDOEPAP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PIBFIDOEPAP*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x200D9D70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PIBFIDOEPAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIBFIDOEPAP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PIBFIDOEPAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIBFIDOEPAP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PIBFIDOEPAP* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x200D9E40u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIBFIDOEPAP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIBFIDOEPAP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x200D9E70u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIBFIDOEPAP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIBFIDOEPAP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x200D9ED0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIBFIDOEPAP_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIBFIDOEPAP_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x200D9FB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIBFIDOEPAP_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIBFIDOEPAP_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::PIBFIDOEPAP*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x200DA0C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::PIBFIDOEPAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIBFIDOEPAP_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PIBFIDOEPAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIBFIDOEPAP_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::PIBFIDOEPAP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x200DA100u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIBFIDOEPAP_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIBFIDOEPAP_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIBFIDOEPAP) == 0x20, "PIBFIDOEPAP size mismatch");
static_assert(offsetof(PIBFIDOEPAP, DHHIJOGAOFI) == 0x10, "PIBFIDOEPAP.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(PIBFIDOEPAP, AFHKEGMKOJG) == 0x18, "PIBFIDOEPAP.AFHKEGMKOJG offset mismatch");
static_assert(offsetof(PIBFIDOEPAP, BLCOOMJICJC) == 0x1C, "PIBFIDOEPAP.BLCOOMJICJC offset mismatch");
UNITYSDK_DIAG_POP
