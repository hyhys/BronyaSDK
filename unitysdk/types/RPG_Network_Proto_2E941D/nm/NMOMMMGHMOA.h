#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NMOMMMGHMOA_CTOR_OFFSET UNITYSDK_OFFSET(0x1FF31490)
#define NMOMMMGHMOA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FF314A0)
#define NMOMMMGHMOA_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FF31B30)
#define NMOMMMGHMOA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FF31450)
#define NMOMMMGHMOA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FF31480)
#define NMOMMMGHMOA_CLONE_OFFSET UNITYSDK_OFFSET(0x1FF314E0)
#define NMOMMMGHMOA_OHFAFGMOMEI_OFFSET UNITYSDK_OFFSET(0x1FF31530)
#define NMOMMMGHMOA_MDOGANFKFID_OFFSET UNITYSDK_OFFSET(0x1FF31540)
#define NMOMMMGHMOA_AFAKLHKJCLI_OFFSET UNITYSDK_OFFSET(0x1FF31550)
#define NMOMMMGHMOA_NPAENPLOGPP_OFFSET UNITYSDK_OFFSET(0x1FF31560)
#define NMOMMMGHMOA_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FF31570)
#define NMOMMMGHMOA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1FF31650)
#define NMOMMMGHMOA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FF31730)
#define NMOMMMGHMOA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FF31760)
#define NMOMMMGHMOA_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FF317C0)
#define NMOMMMGHMOA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FF318D0)
#define NMOMMMGHMOA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FF31970)
#define NMOMMMGHMOA_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1FF319B0)

namespace offsets {
struct NMOMMMGHMOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35220u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_EEFPMEKJLEB = 0x18u;
    static constexpr ::std::size_t kField_DHDFOMGAOME = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x5B000u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FF31490u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FF314A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FF31B30u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x1FF31450u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x1FF31480u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1FF314E0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_OHFAFGMOMEI = 0x1FF31530u;
    static constexpr ::std::uintptr_t kRva_MDOGANFKFID = 0x1FF31540u;
    static constexpr ::std::uintptr_t kRva_AFAKLHKJCLI = 0x1FF31550u;
    static constexpr ::std::uintptr_t kRva_NPAENPLOGPP = 0x1FF31560u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FF31570u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1FF31650u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FF31730u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FF31760u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1FF317C0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1FF318D0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1FF31970u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1FF319B0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMOMMMGHMOA_TypeDefinitionIndex = 35220u;
#pragma pack(push, 1)
class NMOMMMGHMOA : public ::Il2CppObject {
public:
    using u_u_c = ::NMOMMMGHMOA__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::Boolean EEFPMEKJLEB; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 DHDFOMGAOME; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NMOMMMGHMOA_TypeDefinitionIndex, 0x5B000u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FF31490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMOMMMGHMOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMOMMMGHMOA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::NMOMMMGHMOA*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FF314A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::NMOMMMGHMOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMOMMMGHMOA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NMOMMMGHMOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMOMMMGHMOA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FF31B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMOMMMGHMOA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMOMMMGHMOA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x1FF31450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMOMMMGHMOA_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMOMMMGHMOA_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1FF31480u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMOMMMGHMOA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMOMMMGHMOA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::NMOMMMGHMOA* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1FF314E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::NMOMMMGHMOA* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMOMMMGHMOA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NMOMMMGHMOA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMOMMMGHMOA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NMOMMMGHMOA* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::NMOMMMGHMOA*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OHFAFGMOMEI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OHFAFGMOMEI { static constexpr ::std::uintptr_t rva = 0x1FF31530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHFAFGMOMEI"; using Fn = Fn_OHFAFGMOMEI; };
    ::System::Boolean OHFAFGMOMEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMOMMMGHMOA_OHFAFGMOMEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMOMMMGHMOA_OHFAFGMOMEI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MDOGANFKFID = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MDOGANFKFID { static constexpr ::std::uintptr_t rva = 0x1FF31540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDOGANFKFID"; using Fn = Fn_MDOGANFKFID; };
    ::System::Void MDOGANFKFID(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMOMMMGHMOA_MDOGANFKFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMOMMMGHMOA_MDOGANFKFID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AFAKLHKJCLI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AFAKLHKJCLI { static constexpr ::std::uintptr_t rva = 0x1FF31550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFAKLHKJCLI"; using Fn = Fn_AFAKLHKJCLI; };
    ::System::UInt32 AFAKLHKJCLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMOMMMGHMOA_AFAKLHKJCLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMOMMMGHMOA_AFAKLHKJCLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAENPLOGPP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NPAENPLOGPP { static constexpr ::std::uintptr_t rva = 0x1FF31560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAENPLOGPP"; using Fn = Fn_NPAENPLOGPP; };
    ::System::Void NPAENPLOGPP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMOMMMGHMOA_NPAENPLOGPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMOMMMGHMOA_NPAENPLOGPP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FF31570u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMOMMMGHMOA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMOMMMGHMOA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::NMOMMMGHMOA*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1FF31650u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::NMOMMMGHMOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMOMMMGHMOA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NMOMMMGHMOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMOMMMGHMOA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::NMOMMMGHMOA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FF31730u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMOMMMGHMOA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMOMMMGHMOA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FF31760u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMOMMMGHMOA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMOMMMGHMOA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1FF317C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMOMMMGHMOA_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMOMMMGHMOA_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1FF318D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMOMMMGHMOA_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMOMMMGHMOA_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::NMOMMMGHMOA*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1FF31970u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::NMOMMMGHMOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMOMMMGHMOA_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NMOMMMGHMOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMOMMMGHMOA_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::NMOMMMGHMOA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1FF319B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMOMMMGHMOA_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMOMMMGHMOA_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMOMMMGHMOA) == 0x20, "NMOMMMGHMOA size mismatch");
static_assert(offsetof(NMOMMMGHMOA, DHHIJOGAOFI) == 0x10, "NMOMMMGHMOA.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(NMOMMMGHMOA, EEFPMEKJLEB) == 0x18, "NMOMMMGHMOA.EEFPMEKJLEB offset mismatch");
static_assert(offsetof(NMOMMMGHMOA, DHDFOMGAOME) == 0x1C, "NMOMMMGHMOA.DHDFOMGAOME offset mismatch");
UNITYSDK_DIAG_POP
