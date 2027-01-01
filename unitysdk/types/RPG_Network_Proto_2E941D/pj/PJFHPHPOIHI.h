#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PJFHPHPOIHI_CTOR_OFFSET UNITYSDK_OFFSET(0x200F21E0)
#define PJFHPHPOIHI_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x200F21F0)
#define PJFHPHPOIHI_CCTOR_OFFSET UNITYSDK_OFFSET(0x200F28A0)
#define PJFHPHPOIHI_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x200F21A0)
#define PJFHPHPOIHI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x200F21D0)
#define PJFHPHPOIHI_CLONE_OFFSET UNITYSDK_OFFSET(0x200F2220)
#define PJFHPHPOIHI_ECCEKCANBID_OFFSET UNITYSDK_OFFSET(0x200F2270)
#define PJFHPHPOIHI_MABGCABMNOM_OFFSET UNITYSDK_OFFSET(0x200F2280)
#define PJFHPHPOIHI_EHGANCBJNIJ_OFFSET UNITYSDK_OFFSET(0x200F2290)
#define PJFHPHPOIHI_GNGJNPAHOCH_OFFSET UNITYSDK_OFFSET(0x200F22A0)
#define PJFHPHPOIHI_EQUALS_OFFSET UNITYSDK_OFFSET(0x200F22B0)
#define PJFHPHPOIHI_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x200F2390)
#define PJFHPHPOIHI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x200F2460)
#define PJFHPHPOIHI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x200F2490)
#define PJFHPHPOIHI_WRITETO_OFFSET UNITYSDK_OFFSET(0x200F24F0)
#define PJFHPHPOIHI_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x200F25D0)
#define PJFHPHPOIHI_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x200F26E0)
#define PJFHPHPOIHI_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x200F2720)

namespace offsets {
struct PJFHPHPOIHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28664u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_JNKLHJOCCBN = 0x18u;
    static constexpr ::std::size_t kField_GLMPJIMKAAG = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x1F960u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x200F21E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x200F21F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x200F28A0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x200F21A0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x200F21D0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x200F2220u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_ECCEKCANBID = 0x200F2270u;
    static constexpr ::std::uintptr_t kRva_MABGCABMNOM = 0x200F2280u;
    static constexpr ::std::uintptr_t kRva_EHGANCBJNIJ = 0x200F2290u;
    static constexpr ::std::uintptr_t kRva_GNGJNPAHOCH = 0x200F22A0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x200F22B0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x200F2390u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x200F2460u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x200F2490u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x200F24F0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x200F25D0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x200F26E0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x200F2720u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJFHPHPOIHI_TypeDefinitionIndex = 28664u;
#pragma pack(push, 1)
class PJFHPHPOIHI : public ::Il2CppObject {
public:
    using u_u_c = ::PJFHPHPOIHI__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 JNKLHJOCCBN; // 0x18
    ::System::UInt32 GLMPJIMKAAG; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PJFHPHPOIHI_TypeDefinitionIndex, 0x1F960u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x200F21E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJFHPHPOIHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJFHPHPOIHI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PJFHPHPOIHI*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x200F21F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PJFHPHPOIHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJFHPHPOIHI_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PJFHPHPOIHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJFHPHPOIHI_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x200F28A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJFHPHPOIHI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJFHPHPOIHI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x200F21A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJFHPHPOIHI_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJFHPHPOIHI_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x200F21D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJFHPHPOIHI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJFHPHPOIHI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::PJFHPHPOIHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x200F2220u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::PJFHPHPOIHI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJFHPHPOIHI_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PJFHPHPOIHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJFHPHPOIHI_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PJFHPHPOIHI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::PJFHPHPOIHI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ECCEKCANBID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ECCEKCANBID { static constexpr ::std::uintptr_t rva = 0x200F2270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECCEKCANBID"; using Fn = Fn_ECCEKCANBID; };
    ::System::UInt32 ECCEKCANBID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJFHPHPOIHI_ECCEKCANBID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJFHPHPOIHI_ECCEKCANBID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MABGCABMNOM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MABGCABMNOM { static constexpr ::std::uintptr_t rva = 0x200F2280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MABGCABMNOM"; using Fn = Fn_MABGCABMNOM; };
    ::System::Void MABGCABMNOM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJFHPHPOIHI_MABGCABMNOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJFHPHPOIHI_MABGCABMNOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHGANCBJNIJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EHGANCBJNIJ { static constexpr ::std::uintptr_t rva = 0x200F2290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHGANCBJNIJ"; using Fn = Fn_EHGANCBJNIJ; };
    ::System::UInt32 EHGANCBJNIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJFHPHPOIHI_EHGANCBJNIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJFHPHPOIHI_EHGANCBJNIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GNGJNPAHOCH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GNGJNPAHOCH { static constexpr ::std::uintptr_t rva = 0x200F22A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNGJNPAHOCH"; using Fn = Fn_GNGJNPAHOCH; };
    ::System::Void GNGJNPAHOCH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJFHPHPOIHI_GNGJNPAHOCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJFHPHPOIHI_GNGJNPAHOCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x200F22B0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJFHPHPOIHI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJFHPHPOIHI_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PJFHPHPOIHI*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x200F2390u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PJFHPHPOIHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJFHPHPOIHI_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PJFHPHPOIHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJFHPHPOIHI_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PJFHPHPOIHI* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x200F2460u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJFHPHPOIHI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJFHPHPOIHI_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x200F2490u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJFHPHPOIHI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJFHPHPOIHI_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x200F24F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJFHPHPOIHI_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJFHPHPOIHI_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x200F25D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJFHPHPOIHI_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJFHPHPOIHI_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::PJFHPHPOIHI*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x200F26E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::PJFHPHPOIHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJFHPHPOIHI_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PJFHPHPOIHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJFHPHPOIHI_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::PJFHPHPOIHI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x200F2720u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJFHPHPOIHI_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJFHPHPOIHI_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJFHPHPOIHI) == 0x20, "PJFHPHPOIHI size mismatch");
static_assert(offsetof(PJFHPHPOIHI, DHHIJOGAOFI) == 0x10, "PJFHPHPOIHI.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(PJFHPHPOIHI, JNKLHJOCCBN) == 0x18, "PJFHPHPOIHI.JNKLHJOCCBN offset mismatch");
static_assert(offsetof(PJFHPHPOIHI, GLMPJIMKAAG) == 0x1C, "PJFHPHPOIHI.GLMPJIMKAAG offset mismatch");
UNITYSDK_DIAG_POP
