#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NJEBDKOJNGA_CTOR_OFFSET UNITYSDK_OFFSET(0x1FEE7420)
#define NJEBDKOJNGA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FEE7470)
#define NJEBDKOJNGA_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FEE7DD0)
#define NJEBDKOJNGA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FEE73B0)
#define NJEBDKOJNGA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FEE7410)
#define NJEBDKOJNGA_CLONE_OFFSET UNITYSDK_OFFSET(0x1FEE7530)
#define NJEBDKOJNGA_LKFFJNLJLIF_OFFSET UNITYSDK_OFFSET(0x1FEE7580)
#define NJEBDKOJNGA_NPCOIAEPGPA_OFFSET UNITYSDK_OFFSET(0x1FEE7590)
#define NJEBDKOJNGA_NECKAHHFCLI_OFFSET UNITYSDK_OFFSET(0x1FEE75A0)
#define NJEBDKOJNGA_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FEE75B0)
#define NJEBDKOJNGA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1FEE7740)
#define NJEBDKOJNGA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FEE7860)
#define NJEBDKOJNGA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FEE78D0)
#define NJEBDKOJNGA_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FEE7930)
#define NJEBDKOJNGA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FEE7A30)
#define NJEBDKOJNGA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FEE7B60)
#define NJEBDKOJNGA_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1FEE7C00)

namespace offsets {
struct NJEBDKOJNGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29206u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_BANDBEEFHOF = 0x18u;
    static constexpr ::std::size_t kField_JENHMINODOE = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2FCD0u;
    static constexpr ::std::uint32_t kStatic_LFMDNKDFGPF = 0x2FCD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FEE7420u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FEE7470u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FEE7DD0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x1FEE73B0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x1FEE7410u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1FEE7530u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_LKFFJNLJLIF = 0x1FEE7580u;
    static constexpr ::std::uintptr_t kRva_NPCOIAEPGPA = 0x1FEE7590u;
    static constexpr ::std::uintptr_t kRva_NECKAHHFCLI = 0x1FEE75A0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FEE75B0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1FEE7740u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FEE7860u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FEE78D0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1FEE7930u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1FEE7A30u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1FEE7B60u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1FEE7C00u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJEBDKOJNGA_TypeDefinitionIndex = 29206u;
#pragma pack(push, 1)
class NJEBDKOJNGA : public ::Il2CppObject {
public:
    using u_u_c = ::NJEBDKOJNGA__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* BANDBEEFHOF; // 0x18
    ::System::UInt32 JENHMINODOE; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NJEBDKOJNGA_TypeDefinitionIndex, 0x2FCD0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_LFMDNKDFGPF() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NJEBDKOJNGA_TypeDefinitionIndex, 0x2FCD8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FEE7420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJEBDKOJNGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJEBDKOJNGA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::NJEBDKOJNGA*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FEE7470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::NJEBDKOJNGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJEBDKOJNGA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJEBDKOJNGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJEBDKOJNGA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FEE7DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJEBDKOJNGA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJEBDKOJNGA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x1FEE73B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJEBDKOJNGA_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJEBDKOJNGA_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1FEE7410u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJEBDKOJNGA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJEBDKOJNGA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::NJEBDKOJNGA* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1FEE7530u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::NJEBDKOJNGA* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJEBDKOJNGA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NJEBDKOJNGA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJEBDKOJNGA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NJEBDKOJNGA* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::NJEBDKOJNGA*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LKFFJNLJLIF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LKFFJNLJLIF { static constexpr ::std::uintptr_t rva = 0x1FEE7580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKFFJNLJLIF"; using Fn = Fn_LKFFJNLJLIF; };
    ::Il2CppObject* LKFFJNLJLIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJEBDKOJNGA_LKFFJNLJLIF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJEBDKOJNGA_LKFFJNLJLIF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NPCOIAEPGPA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NPCOIAEPGPA { static constexpr ::std::uintptr_t rva = 0x1FEE7590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPCOIAEPGPA"; using Fn = Fn_NPCOIAEPGPA; };
    ::System::UInt32 NPCOIAEPGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJEBDKOJNGA_NPCOIAEPGPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJEBDKOJNGA_NPCOIAEPGPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NECKAHHFCLI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NECKAHHFCLI { static constexpr ::std::uintptr_t rva = 0x1FEE75A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NECKAHHFCLI"; using Fn = Fn_NECKAHHFCLI; };
    ::System::Void NECKAHHFCLI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJEBDKOJNGA_NECKAHHFCLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJEBDKOJNGA_NECKAHHFCLI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FEE75B0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJEBDKOJNGA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJEBDKOJNGA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::NJEBDKOJNGA*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1FEE7740u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::NJEBDKOJNGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJEBDKOJNGA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NJEBDKOJNGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJEBDKOJNGA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::NJEBDKOJNGA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FEE7860u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJEBDKOJNGA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJEBDKOJNGA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FEE78D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJEBDKOJNGA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJEBDKOJNGA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1FEE7930u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJEBDKOJNGA_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJEBDKOJNGA_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1FEE7A30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJEBDKOJNGA_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJEBDKOJNGA_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::NJEBDKOJNGA*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1FEE7B60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::NJEBDKOJNGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJEBDKOJNGA_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJEBDKOJNGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJEBDKOJNGA_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::NJEBDKOJNGA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1FEE7C00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJEBDKOJNGA_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJEBDKOJNGA_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJEBDKOJNGA) == 0x28, "NJEBDKOJNGA size mismatch");
static_assert(offsetof(NJEBDKOJNGA, DHHIJOGAOFI) == 0x10, "NJEBDKOJNGA.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(NJEBDKOJNGA, BANDBEEFHOF) == 0x18, "NJEBDKOJNGA.BANDBEEFHOF offset mismatch");
static_assert(offsetof(NJEBDKOJNGA, JENHMINODOE) == 0x20, "NJEBDKOJNGA.JENHMINODOE offset mismatch");
UNITYSDK_DIAG_POP
