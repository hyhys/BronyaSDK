#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MJMPBCBGJHH_CTOR_OFFSET UNITYSDK_OFFSET(0x20C83ED0)
#define MJMPBCBGJHH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20C83EE0)
#define MJMPBCBGJHH_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C84590)
#define MJMPBCBGJHH_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20C83E90)
#define MJMPBCBGJHH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20C83EC0)
#define MJMPBCBGJHH_CLONE_OFFSET UNITYSDK_OFFSET(0x20C83F10)
#define MJMPBCBGJHH_HBCENGDCAPO_OFFSET UNITYSDK_OFFSET(0x20C83F60)
#define MJMPBCBGJHH_DOIKOKJGNFF_OFFSET UNITYSDK_OFFSET(0x20C83F70)
#define MJMPBCBGJHH_KBPMPMKDJAB_OFFSET UNITYSDK_OFFSET(0x20C83F80)
#define MJMPBCBGJHH_LJPNHMLJKEI_OFFSET UNITYSDK_OFFSET(0x20C83F90)
#define MJMPBCBGJHH_EQUALS_OFFSET UNITYSDK_OFFSET(0x20C83FA0)
#define MJMPBCBGJHH_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20C84080)
#define MJMPBCBGJHH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20C84150)
#define MJMPBCBGJHH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20C84180)
#define MJMPBCBGJHH_WRITETO_OFFSET UNITYSDK_OFFSET(0x20C841E0)
#define MJMPBCBGJHH_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20C842C0)
#define MJMPBCBGJHH_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20C843D0)
#define MJMPBCBGJHH_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20C84410)

namespace offsets {
struct MJMPBCBGJHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27710u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_FLBFCKIBDCL = 0x18u;
    static constexpr ::std::size_t kField_NHLNJLAMBBG = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x216A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20C83ED0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20C83EE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20C84590u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20C83E90u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20C83EC0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20C83F10u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_HBCENGDCAPO = 0x20C83F60u;
    static constexpr ::std::uintptr_t kRva_DOIKOKJGNFF = 0x20C83F70u;
    static constexpr ::std::uintptr_t kRva_KBPMPMKDJAB = 0x20C83F80u;
    static constexpr ::std::uintptr_t kRva_LJPNHMLJKEI = 0x20C83F90u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20C83FA0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20C84080u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20C84150u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20C84180u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20C841E0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20C842C0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20C843D0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20C84410u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJMPBCBGJHH_TypeDefinitionIndex = 27710u;
#pragma pack(push, 1)
class MJMPBCBGJHH : public ::Il2CppObject {
public:
    using u_u_c = ::MJMPBCBGJHH__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 FLBFCKIBDCL; // 0x18
    ::System::UInt32 NHLNJLAMBBG; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MJMPBCBGJHH_TypeDefinitionIndex, 0x216A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20C83ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJMPBCBGJHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJMPBCBGJHH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MJMPBCBGJHH*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20C83EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MJMPBCBGJHH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJMPBCBGJHH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJMPBCBGJHH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJMPBCBGJHH_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20C84590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJMPBCBGJHH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJMPBCBGJHH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20C83E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJMPBCBGJHH_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJMPBCBGJHH_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20C83EC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJMPBCBGJHH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJMPBCBGJHH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::MJMPBCBGJHH* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20C83F10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::MJMPBCBGJHH* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJMPBCBGJHH_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MJMPBCBGJHH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJMPBCBGJHH_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MJMPBCBGJHH* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::MJMPBCBGJHH*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HBCENGDCAPO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HBCENGDCAPO { static constexpr ::std::uintptr_t rva = 0x20C83F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBCENGDCAPO"; using Fn = Fn_HBCENGDCAPO; };
    ::System::UInt32 HBCENGDCAPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJMPBCBGJHH_HBCENGDCAPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJMPBCBGJHH_HBCENGDCAPO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DOIKOKJGNFF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DOIKOKJGNFF { static constexpr ::std::uintptr_t rva = 0x20C83F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOIKOKJGNFF"; using Fn = Fn_DOIKOKJGNFF; };
    ::System::Void DOIKOKJGNFF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJMPBCBGJHH_DOIKOKJGNFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJMPBCBGJHH_DOIKOKJGNFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBPMPMKDJAB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KBPMPMKDJAB { static constexpr ::std::uintptr_t rva = 0x20C83F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBPMPMKDJAB"; using Fn = Fn_KBPMPMKDJAB; };
    ::System::UInt32 KBPMPMKDJAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJMPBCBGJHH_KBPMPMKDJAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJMPBCBGJHH_KBPMPMKDJAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LJPNHMLJKEI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LJPNHMLJKEI { static constexpr ::std::uintptr_t rva = 0x20C83F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJPNHMLJKEI"; using Fn = Fn_LJPNHMLJKEI; };
    ::System::Void LJPNHMLJKEI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJMPBCBGJHH_LJPNHMLJKEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJMPBCBGJHH_LJPNHMLJKEI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20C83FA0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJMPBCBGJHH_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJMPBCBGJHH_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::MJMPBCBGJHH*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20C84080u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::MJMPBCBGJHH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJMPBCBGJHH_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MJMPBCBGJHH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJMPBCBGJHH_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::MJMPBCBGJHH* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20C84150u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJMPBCBGJHH_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJMPBCBGJHH_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20C84180u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJMPBCBGJHH_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJMPBCBGJHH_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20C841E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJMPBCBGJHH_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJMPBCBGJHH_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20C842C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJMPBCBGJHH_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJMPBCBGJHH_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::MJMPBCBGJHH*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20C843D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::MJMPBCBGJHH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJMPBCBGJHH_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJMPBCBGJHH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJMPBCBGJHH_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::MJMPBCBGJHH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20C84410u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJMPBCBGJHH_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJMPBCBGJHH_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJMPBCBGJHH) == 0x20, "MJMPBCBGJHH size mismatch");
static_assert(offsetof(MJMPBCBGJHH, DHHIJOGAOFI) == 0x10, "MJMPBCBGJHH.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(MJMPBCBGJHH, FLBFCKIBDCL) == 0x18, "MJMPBCBGJHH.FLBFCKIBDCL offset mismatch");
static_assert(offsetof(MJMPBCBGJHH, NHLNJLAMBBG) == 0x1C, "MJMPBCBGJHH.NHLNJLAMBBG offset mismatch");
UNITYSDK_DIAG_POP
