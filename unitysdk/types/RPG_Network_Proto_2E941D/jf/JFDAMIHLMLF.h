#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JFDAMIHLMLF_CTOR_OFFSET UNITYSDK_OFFSET(0x2090FA40)
#define JFDAMIHLMLF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2090FA50)
#define JFDAMIHLMLF_CCTOR_OFFSET UNITYSDK_OFFSET(0x20910500)
#define JFDAMIHLMLF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2090FA00)
#define JFDAMIHLMLF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2090FA30)
#define JFDAMIHLMLF_CLONE_OFFSET UNITYSDK_OFFSET(0x2090FAF0)
#define JFDAMIHLMLF_KAFMPINCMJJ_OFFSET UNITYSDK_OFFSET(0x2090FBA0)
#define JFDAMIHLMLF_FGLMHIPICNM_OFFSET UNITYSDK_OFFSET(0x2090FBB0)
#define JFDAMIHLMLF_ADGLNFILOHI_OFFSET UNITYSDK_OFFSET(0x2090FBC0)
#define JFDAMIHLMLF_KLINCLPEAHO_OFFSET UNITYSDK_OFFSET(0x2090FBD0)
#define JFDAMIHLMLF_EQUALS_OFFSET UNITYSDK_OFFSET(0x2090FBE0)
#define JFDAMIHLMLF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2090FE10)
#define JFDAMIHLMLF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20910040)
#define JFDAMIHLMLF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x209100F0)
#define JFDAMIHLMLF_WRITETO_OFFSET UNITYSDK_OFFSET(0x20910150)
#define JFDAMIHLMLF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20910230)
#define JFDAMIHLMLF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x209102C0)
#define JFDAMIHLMLF_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20910360)

namespace offsets {
struct JFDAMIHLMLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35517u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_NLIJNNMCAAO = 0x18u;
    static constexpr ::std::size_t kField_GDLOOLAHGPP = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x47470u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2090FA40u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2090FA50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20910500u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2090FA00u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2090FA30u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2090FAF0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_KAFMPINCMJJ = 0x2090FBA0u;
    static constexpr ::std::uintptr_t kRva_FGLMHIPICNM = 0x2090FBB0u;
    static constexpr ::std::uintptr_t kRva_ADGLNFILOHI = 0x2090FBC0u;
    static constexpr ::std::uintptr_t kRva_KLINCLPEAHO = 0x2090FBD0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2090FBE0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2090FE10u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20910040u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x209100F0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20910150u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20910230u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x209102C0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20910360u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFDAMIHLMLF_TypeDefinitionIndex = 35517u;
#pragma pack(push, 1)
class JFDAMIHLMLF : public ::Il2CppObject {
public:
    using u_u_c = ::JFDAMIHLMLF__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::JGAMMPGMCNI* NLIJNNMCAAO; // 0x18
    ::FAICNBKIELL* GDLOOLAHGPP; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JFDAMIHLMLF_TypeDefinitionIndex, 0x47470u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2090FA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDAMIHLMLF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDAMIHLMLF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JFDAMIHLMLF*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2090FA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JFDAMIHLMLF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDAMIHLMLF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JFDAMIHLMLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDAMIHLMLF_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20910500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDAMIHLMLF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDAMIHLMLF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2090FA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDAMIHLMLF_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDAMIHLMLF_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2090FA30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDAMIHLMLF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDAMIHLMLF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JFDAMIHLMLF* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2090FAF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JFDAMIHLMLF* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDAMIHLMLF_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JFDAMIHLMLF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDAMIHLMLF_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JFDAMIHLMLF* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JFDAMIHLMLF*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KAFMPINCMJJ = ::FAICNBKIELL* (*)(void*, const ::MethodInfo*);
    struct Hook_KAFMPINCMJJ { static constexpr ::std::uintptr_t rva = 0x2090FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAFMPINCMJJ"; using Fn = Fn_KAFMPINCMJJ; };
    ::FAICNBKIELL* KAFMPINCMJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDAMIHLMLF_KAFMPINCMJJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FAICNBKIELL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDAMIHLMLF_KAFMPINCMJJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FGLMHIPICNM = ::System::Void (*)(void*, ::FAICNBKIELL*, const ::MethodInfo*);
    struct Hook_FGLMHIPICNM { static constexpr ::std::uintptr_t rva = 0x2090FBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGLMHIPICNM"; using Fn = Fn_FGLMHIPICNM; };
    ::System::Void FGLMHIPICNM(::FAICNBKIELL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDAMIHLMLF_FGLMHIPICNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FAICNBKIELL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDAMIHLMLF_FGLMHIPICNM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ADGLNFILOHI = ::JGAMMPGMCNI* (*)(void*, const ::MethodInfo*);
    struct Hook_ADGLNFILOHI { static constexpr ::std::uintptr_t rva = 0x2090FBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADGLNFILOHI"; using Fn = Fn_ADGLNFILOHI; };
    ::JGAMMPGMCNI* ADGLNFILOHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDAMIHLMLF_ADGLNFILOHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JGAMMPGMCNI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDAMIHLMLF_ADGLNFILOHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KLINCLPEAHO = ::System::Void (*)(void*, ::JGAMMPGMCNI*, const ::MethodInfo*);
    struct Hook_KLINCLPEAHO { static constexpr ::std::uintptr_t rva = 0x2090FBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLINCLPEAHO"; using Fn = Fn_KLINCLPEAHO; };
    ::System::Void KLINCLPEAHO(::JGAMMPGMCNI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDAMIHLMLF_KLINCLPEAHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JGAMMPGMCNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDAMIHLMLF_KLINCLPEAHO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2090FBE0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDAMIHLMLF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDAMIHLMLF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JFDAMIHLMLF*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2090FE10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JFDAMIHLMLF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDAMIHLMLF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JFDAMIHLMLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDAMIHLMLF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JFDAMIHLMLF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20910040u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDAMIHLMLF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDAMIHLMLF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x209100F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDAMIHLMLF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDAMIHLMLF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20910150u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDAMIHLMLF_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDAMIHLMLF_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20910230u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDAMIHLMLF_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDAMIHLMLF_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JFDAMIHLMLF*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x209102C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JFDAMIHLMLF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDAMIHLMLF_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JFDAMIHLMLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDAMIHLMLF_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JFDAMIHLMLF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20910360u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDAMIHLMLF_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDAMIHLMLF_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFDAMIHLMLF) == 0x28, "JFDAMIHLMLF size mismatch");
static_assert(offsetof(JFDAMIHLMLF, DHHIJOGAOFI) == 0x10, "JFDAMIHLMLF.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JFDAMIHLMLF, NLIJNNMCAAO) == 0x18, "JFDAMIHLMLF.NLIJNNMCAAO offset mismatch");
static_assert(offsetof(JFDAMIHLMLF, GDLOOLAHGPP) == 0x20, "JFDAMIHLMLF.GDLOOLAHGPP offset mismatch");
UNITYSDK_DIAG_POP
