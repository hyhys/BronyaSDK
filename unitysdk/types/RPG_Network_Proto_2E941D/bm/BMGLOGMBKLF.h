#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BMGLOGMBKLF_CTOR_OFFSET UNITYSDK_OFFSET(0x2016EC10)
#define BMGLOGMBKLF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2016EC20)
#define BMGLOGMBKLF_CCTOR_OFFSET UNITYSDK_OFFSET(0x2016F540)
#define BMGLOGMBKLF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2016EBD0)
#define BMGLOGMBKLF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2016EC00)
#define BMGLOGMBKLF_CLONE_OFFSET UNITYSDK_OFFSET(0x2016EC90)
#define BMGLOGMBKLF_KEFLCJPPJAO_OFFSET UNITYSDK_OFFSET(0x2016ED10)
#define BMGLOGMBKLF_AEFBCEOMCEM_OFFSET UNITYSDK_OFFSET(0x2016ED20)
#define BMGLOGMBKLF_MKMAMKNLJGM_OFFSET UNITYSDK_OFFSET(0x2016ED30)
#define BMGLOGMBKLF_IIHMFDMFOPO_OFFSET UNITYSDK_OFFSET(0x2016ED40)
#define BMGLOGMBKLF_EQUALS_OFFSET UNITYSDK_OFFSET(0x2016ED50)
#define BMGLOGMBKLF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2016EED0)
#define BMGLOGMBKLF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2016F050)
#define BMGLOGMBKLF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2016F0E0)
#define BMGLOGMBKLF_WRITETO_OFFSET UNITYSDK_OFFSET(0x2016F140)
#define BMGLOGMBKLF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2016F220)
#define BMGLOGMBKLF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2016F2F0)
#define BMGLOGMBKLF_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2016F380)

namespace offsets {
struct BMGLOGMBKLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32625u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DALKEINMPBH = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_KNLKJFIKFCG = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x47570u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2016EC10u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2016EC20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2016F540u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2016EBD0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2016EC00u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2016EC90u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_KEFLCJPPJAO = 0x2016ED10u;
    static constexpr ::std::uintptr_t kRva_AEFBCEOMCEM = 0x2016ED20u;
    static constexpr ::std::uintptr_t kRva_MKMAMKNLJGM = 0x2016ED30u;
    static constexpr ::std::uintptr_t kRva_IIHMFDMFOPO = 0x2016ED40u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2016ED50u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2016EED0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2016F050u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2016F0E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2016F140u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2016F220u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2016F2F0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2016F380u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMGLOGMBKLF_TypeDefinitionIndex = 32625u;
#pragma pack(push, 1)
class BMGLOGMBKLF : public ::Il2CppObject {
public:
    using u_u_c = ::BMGLOGMBKLF__u_u_c;
    ::Proto::ItemList* DALKEINMPBH; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 KNLKJFIKFCG; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BMGLOGMBKLF_TypeDefinitionIndex, 0x47570u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2016EC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGLOGMBKLF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGLOGMBKLF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BMGLOGMBKLF*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2016EC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BMGLOGMBKLF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGLOGMBKLF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMGLOGMBKLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGLOGMBKLF_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2016F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGLOGMBKLF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGLOGMBKLF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2016EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGLOGMBKLF_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGLOGMBKLF_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2016EC00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGLOGMBKLF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGLOGMBKLF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::BMGLOGMBKLF* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2016EC90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::BMGLOGMBKLF* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGLOGMBKLF_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BMGLOGMBKLF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGLOGMBKLF_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BMGLOGMBKLF* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::BMGLOGMBKLF*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KEFLCJPPJAO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KEFLCJPPJAO { static constexpr ::std::uintptr_t rva = 0x2016ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEFLCJPPJAO"; using Fn = Fn_KEFLCJPPJAO; };
    ::System::UInt32 KEFLCJPPJAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGLOGMBKLF_KEFLCJPPJAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGLOGMBKLF_KEFLCJPPJAO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AEFBCEOMCEM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AEFBCEOMCEM { static constexpr ::std::uintptr_t rva = 0x2016ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEFBCEOMCEM"; using Fn = Fn_AEFBCEOMCEM; };
    ::System::Void AEFBCEOMCEM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGLOGMBKLF_AEFBCEOMCEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGLOGMBKLF_AEFBCEOMCEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MKMAMKNLJGM = ::Proto::ItemList* (*)(void*, const ::MethodInfo*);
    struct Hook_MKMAMKNLJGM { static constexpr ::std::uintptr_t rva = 0x2016ED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKMAMKNLJGM"; using Fn = Fn_MKMAMKNLJGM; };
    ::Proto::ItemList* MKMAMKNLJGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGLOGMBKLF_MKMAMKNLJGM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::ItemList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGLOGMBKLF_MKMAMKNLJGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IIHMFDMFOPO = ::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*);
    struct Hook_IIHMFDMFOPO { static constexpr ::std::uintptr_t rva = 0x2016ED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIHMFDMFOPO"; using Fn = Fn_IIHMFDMFOPO; };
    ::System::Void IIHMFDMFOPO(::Proto::ItemList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGLOGMBKLF_IIHMFDMFOPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGLOGMBKLF_IIHMFDMFOPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2016ED50u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGLOGMBKLF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGLOGMBKLF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BMGLOGMBKLF*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2016EED0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BMGLOGMBKLF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGLOGMBKLF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BMGLOGMBKLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGLOGMBKLF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BMGLOGMBKLF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2016F050u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGLOGMBKLF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGLOGMBKLF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2016F0E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGLOGMBKLF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGLOGMBKLF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2016F140u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGLOGMBKLF_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGLOGMBKLF_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2016F220u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGLOGMBKLF_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGLOGMBKLF_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::BMGLOGMBKLF*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2016F2F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::BMGLOGMBKLF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGLOGMBKLF_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMGLOGMBKLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGLOGMBKLF_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::BMGLOGMBKLF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2016F380u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGLOGMBKLF_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGLOGMBKLF_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMGLOGMBKLF) == 0x28, "BMGLOGMBKLF size mismatch");
static_assert(offsetof(BMGLOGMBKLF, DALKEINMPBH) == 0x10, "BMGLOGMBKLF.DALKEINMPBH offset mismatch");
static_assert(offsetof(BMGLOGMBKLF, DHHIJOGAOFI) == 0x18, "BMGLOGMBKLF.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(BMGLOGMBKLF, KNLKJFIKFCG) == 0x20, "BMGLOGMBKLF.KNLKJFIKFCG offset mismatch");
UNITYSDK_DIAG_POP
