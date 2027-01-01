#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IDIGIKOLDEM_CTOR_OFFSET UNITYSDK_OFFSET(0x2081F160)
#define IDIGIKOLDEM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2081F170)
#define IDIGIKOLDEM_CCTOR_OFFSET UNITYSDK_OFFSET(0x2081FA90)
#define IDIGIKOLDEM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2081F120)
#define IDIGIKOLDEM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2081F150)
#define IDIGIKOLDEM_CLONE_OFFSET UNITYSDK_OFFSET(0x2081F1E0)
#define IDIGIKOLDEM_CIIHBKJNIDI_OFFSET UNITYSDK_OFFSET(0x2081F260)
#define IDIGIKOLDEM_PHFIFGGOCGE_OFFSET UNITYSDK_OFFSET(0x2081F270)
#define IDIGIKOLDEM_MKMAMKNLJGM_OFFSET UNITYSDK_OFFSET(0x2081F280)
#define IDIGIKOLDEM_IIHMFDMFOPO_OFFSET UNITYSDK_OFFSET(0x2081F290)
#define IDIGIKOLDEM_EQUALS_OFFSET UNITYSDK_OFFSET(0x2081F2A0)
#define IDIGIKOLDEM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2081F420)
#define IDIGIKOLDEM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2081F5A0)
#define IDIGIKOLDEM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2081F630)
#define IDIGIKOLDEM_WRITETO_OFFSET UNITYSDK_OFFSET(0x2081F690)
#define IDIGIKOLDEM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2081F770)
#define IDIGIKOLDEM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2081F840)
#define IDIGIKOLDEM_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2081F8D0)

namespace offsets {
struct IDIGIKOLDEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31406u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DALKEINMPBH = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_DNIPIFDDAAE = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2CBE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2081F160u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2081F170u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2081FA90u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2081F120u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2081F150u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2081F1E0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_CIIHBKJNIDI = 0x2081F260u;
    static constexpr ::std::uintptr_t kRva_PHFIFGGOCGE = 0x2081F270u;
    static constexpr ::std::uintptr_t kRva_MKMAMKNLJGM = 0x2081F280u;
    static constexpr ::std::uintptr_t kRva_IIHMFDMFOPO = 0x2081F290u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2081F2A0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2081F420u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2081F5A0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2081F630u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2081F690u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2081F770u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2081F840u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2081F8D0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDIGIKOLDEM_TypeDefinitionIndex = 31406u;
#pragma pack(push, 1)
class IDIGIKOLDEM : public ::Il2CppObject {
public:
    using u_u_c = ::IDIGIKOLDEM__u_u_c;
    ::Proto::ItemList* DALKEINMPBH; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 DNIPIFDDAAE; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IDIGIKOLDEM_TypeDefinitionIndex, 0x2CBE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2081F160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIGIKOLDEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIGIKOLDEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::IDIGIKOLDEM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2081F170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::IDIGIKOLDEM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIGIKOLDEM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDIGIKOLDEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIGIKOLDEM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2081FA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIGIKOLDEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIGIKOLDEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2081F120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIGIKOLDEM_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIGIKOLDEM_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2081F150u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIGIKOLDEM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIGIKOLDEM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::IDIGIKOLDEM* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2081F1E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::IDIGIKOLDEM* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIGIKOLDEM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDIGIKOLDEM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIGIKOLDEM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IDIGIKOLDEM* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::IDIGIKOLDEM*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CIIHBKJNIDI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CIIHBKJNIDI { static constexpr ::std::uintptr_t rva = 0x2081F260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIIHBKJNIDI"; using Fn = Fn_CIIHBKJNIDI; };
    ::System::UInt32 CIIHBKJNIDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIGIKOLDEM_CIIHBKJNIDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIGIKOLDEM_CIIHBKJNIDI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PHFIFGGOCGE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PHFIFGGOCGE { static constexpr ::std::uintptr_t rva = 0x2081F270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHFIFGGOCGE"; using Fn = Fn_PHFIFGGOCGE; };
    ::System::Void PHFIFGGOCGE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIGIKOLDEM_PHFIFGGOCGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIGIKOLDEM_PHFIFGGOCGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MKMAMKNLJGM = ::Proto::ItemList* (*)(void*, const ::MethodInfo*);
    struct Hook_MKMAMKNLJGM { static constexpr ::std::uintptr_t rva = 0x2081F280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKMAMKNLJGM"; using Fn = Fn_MKMAMKNLJGM; };
    ::Proto::ItemList* MKMAMKNLJGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIGIKOLDEM_MKMAMKNLJGM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::ItemList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIGIKOLDEM_MKMAMKNLJGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IIHMFDMFOPO = ::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*);
    struct Hook_IIHMFDMFOPO { static constexpr ::std::uintptr_t rva = 0x2081F290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIHMFDMFOPO"; using Fn = Fn_IIHMFDMFOPO; };
    ::System::Void IIHMFDMFOPO(::Proto::ItemList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIGIKOLDEM_IIHMFDMFOPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIGIKOLDEM_IIHMFDMFOPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2081F2A0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIGIKOLDEM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIGIKOLDEM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::IDIGIKOLDEM*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2081F420u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::IDIGIKOLDEM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIGIKOLDEM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IDIGIKOLDEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIGIKOLDEM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::IDIGIKOLDEM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2081F5A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIGIKOLDEM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIGIKOLDEM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2081F630u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIGIKOLDEM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIGIKOLDEM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2081F690u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIGIKOLDEM_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIGIKOLDEM_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2081F770u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIGIKOLDEM_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIGIKOLDEM_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::IDIGIKOLDEM*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2081F840u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::IDIGIKOLDEM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIGIKOLDEM_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDIGIKOLDEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIGIKOLDEM_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::IDIGIKOLDEM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2081F8D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIGIKOLDEM_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIGIKOLDEM_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDIGIKOLDEM) == 0x28, "IDIGIKOLDEM size mismatch");
static_assert(offsetof(IDIGIKOLDEM, DALKEINMPBH) == 0x10, "IDIGIKOLDEM.DALKEINMPBH offset mismatch");
static_assert(offsetof(IDIGIKOLDEM, DHHIJOGAOFI) == 0x18, "IDIGIKOLDEM.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(IDIGIKOLDEM, DNIPIFDDAAE) == 0x20, "IDIGIKOLDEM.DNIPIFDDAAE offset mismatch");
UNITYSDK_DIAG_POP
