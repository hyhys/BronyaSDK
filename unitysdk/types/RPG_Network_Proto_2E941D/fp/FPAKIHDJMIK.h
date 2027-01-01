#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FPAKIHDJMIK_CTOR_OFFSET UNITYSDK_OFFSET(0x205C0AB0)
#define FPAKIHDJMIK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x205C0AC0)
#define FPAKIHDJMIK_CCTOR_OFFSET UNITYSDK_OFFSET(0x205C1410)
#define FPAKIHDJMIK_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x205C0A70)
#define FPAKIHDJMIK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x205C0AA0)
#define FPAKIHDJMIK_CLONE_OFFSET UNITYSDK_OFFSET(0x205C0B60)
#define FPAKIHDJMIK_KAFJFOHNGMG_OFFSET UNITYSDK_OFFSET(0x205C0C10)
#define FPAKIHDJMIK_AFLGDDKKHBM_OFFSET UNITYSDK_OFFSET(0x205C0C20)
#define FPAKIHDJMIK_BDJIGGNHKCM_OFFSET UNITYSDK_OFFSET(0x205C0C30)
#define FPAKIHDJMIK_DIEFHGCKBGH_OFFSET UNITYSDK_OFFSET(0x205C0C40)
#define FPAKIHDJMIK_EQUALS_OFFSET UNITYSDK_OFFSET(0x205C0C50)
#define FPAKIHDJMIK_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x205C0DD0)
#define FPAKIHDJMIK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x205C0F50)
#define FPAKIHDJMIK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x205C0FA0)
#define FPAKIHDJMIK_WRITETO_OFFSET UNITYSDK_OFFSET(0x205C1000)
#define FPAKIHDJMIK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x205C10E0)
#define FPAKIHDJMIK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x205C11B0)
#define FPAKIHDJMIK_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x205C1280)

namespace offsets {
struct FPAKIHDJMIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30193u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_DOEMNNHGAJA = 0x18u;
    static constexpr ::std::size_t kField_JKAEMNMFNBD = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x5B690u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x205C0AB0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x205C0AC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x205C1410u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x205C0A70u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x205C0AA0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x205C0B60u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_KAFJFOHNGMG = 0x205C0C10u;
    static constexpr ::std::uintptr_t kRva_AFLGDDKKHBM = 0x205C0C20u;
    static constexpr ::std::uintptr_t kRva_BDJIGGNHKCM = 0x205C0C30u;
    static constexpr ::std::uintptr_t kRva_DIEFHGCKBGH = 0x205C0C40u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x205C0C50u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x205C0DD0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x205C0F50u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x205C0FA0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x205C1000u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x205C10E0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x205C11B0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x205C1280u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPAKIHDJMIK_TypeDefinitionIndex = 30193u;
#pragma pack(push, 1)
class FPAKIHDJMIK : public ::Il2CppObject {
public:
    using u_u_c = ::FPAKIHDJMIK__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::AHCLMAGAHPN* DOEMNNHGAJA; // 0x18
    ::System::UInt32 JKAEMNMFNBD; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FPAKIHDJMIK_TypeDefinitionIndex, 0x5B690u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x205C0AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPAKIHDJMIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPAKIHDJMIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FPAKIHDJMIK*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x205C0AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FPAKIHDJMIK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPAKIHDJMIK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPAKIHDJMIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPAKIHDJMIK_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x205C1410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPAKIHDJMIK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPAKIHDJMIK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x205C0A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPAKIHDJMIK_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPAKIHDJMIK_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x205C0AA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPAKIHDJMIK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPAKIHDJMIK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::FPAKIHDJMIK* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x205C0B60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::FPAKIHDJMIK* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPAKIHDJMIK_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FPAKIHDJMIK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPAKIHDJMIK_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FPAKIHDJMIK* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::FPAKIHDJMIK*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KAFJFOHNGMG = ::AHCLMAGAHPN* (*)(void*, const ::MethodInfo*);
    struct Hook_KAFJFOHNGMG { static constexpr ::std::uintptr_t rva = 0x205C0C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAFJFOHNGMG"; using Fn = Fn_KAFJFOHNGMG; };
    ::AHCLMAGAHPN* KAFJFOHNGMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPAKIHDJMIK_KAFJFOHNGMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AHCLMAGAHPN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPAKIHDJMIK_KAFJFOHNGMG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AFLGDDKKHBM = ::System::Void (*)(void*, ::AHCLMAGAHPN*, const ::MethodInfo*);
    struct Hook_AFLGDDKKHBM { static constexpr ::std::uintptr_t rva = 0x205C0C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFLGDDKKHBM"; using Fn = Fn_AFLGDDKKHBM; };
    ::System::Void AFLGDDKKHBM(::AHCLMAGAHPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPAKIHDJMIK_AFLGDDKKHBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHCLMAGAHPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPAKIHDJMIK_AFLGDDKKHBM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BDJIGGNHKCM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BDJIGGNHKCM { static constexpr ::std::uintptr_t rva = 0x205C0C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDJIGGNHKCM"; using Fn = Fn_BDJIGGNHKCM; };
    ::System::UInt32 BDJIGGNHKCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPAKIHDJMIK_BDJIGGNHKCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPAKIHDJMIK_BDJIGGNHKCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DIEFHGCKBGH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DIEFHGCKBGH { static constexpr ::std::uintptr_t rva = 0x205C0C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIEFHGCKBGH"; using Fn = Fn_DIEFHGCKBGH; };
    ::System::Void DIEFHGCKBGH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPAKIHDJMIK_DIEFHGCKBGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPAKIHDJMIK_DIEFHGCKBGH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x205C0C50u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPAKIHDJMIK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPAKIHDJMIK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FPAKIHDJMIK*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x205C0DD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FPAKIHDJMIK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPAKIHDJMIK_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FPAKIHDJMIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPAKIHDJMIK_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FPAKIHDJMIK* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x205C0F50u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPAKIHDJMIK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPAKIHDJMIK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x205C0FA0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPAKIHDJMIK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPAKIHDJMIK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x205C1000u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPAKIHDJMIK_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPAKIHDJMIK_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x205C10E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPAKIHDJMIK_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPAKIHDJMIK_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::FPAKIHDJMIK*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x205C11B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::FPAKIHDJMIK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPAKIHDJMIK_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPAKIHDJMIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPAKIHDJMIK_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::FPAKIHDJMIK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x205C1280u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPAKIHDJMIK_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPAKIHDJMIK_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPAKIHDJMIK) == 0x28, "FPAKIHDJMIK size mismatch");
static_assert(offsetof(FPAKIHDJMIK, DHHIJOGAOFI) == 0x10, "FPAKIHDJMIK.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(FPAKIHDJMIK, DOEMNNHGAJA) == 0x18, "FPAKIHDJMIK.DOEMNNHGAJA offset mismatch");
static_assert(offsetof(FPAKIHDJMIK, JKAEMNMFNBD) == 0x20, "FPAKIHDJMIK.JKAEMNMFNBD offset mismatch");
UNITYSDK_DIAG_POP
