#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OECNJOAPCKO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FF8B0B0)
#define OECNJOAPCKO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FF8B0C0)
#define OECNJOAPCKO_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FF8B770)
#define OECNJOAPCKO_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FF8B070)
#define OECNJOAPCKO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FF8B0A0)
#define OECNJOAPCKO_CLONE_OFFSET UNITYSDK_OFFSET(0x1FF8B0F0)
#define OECNJOAPCKO_DBCFAIPBBGH_OFFSET UNITYSDK_OFFSET(0x1FF8B140)
#define OECNJOAPCKO_EDFFJIFGLFH_OFFSET UNITYSDK_OFFSET(0x1FF8B150)
#define OECNJOAPCKO_HDBNHPJEEGD_OFFSET UNITYSDK_OFFSET(0x1FF8B160)
#define OECNJOAPCKO_FGGCINOCEPH_OFFSET UNITYSDK_OFFSET(0x1FF8B170)
#define OECNJOAPCKO_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FF8B180)
#define OECNJOAPCKO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1FF8B260)
#define OECNJOAPCKO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FF8B330)
#define OECNJOAPCKO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FF8B360)
#define OECNJOAPCKO_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FF8B3C0)
#define OECNJOAPCKO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FF8B4A0)
#define OECNJOAPCKO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FF8B5B0)
#define OECNJOAPCKO_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1FF8B5F0)

namespace offsets {
struct OECNJOAPCKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34817u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_AAAMEOFFPEI = 0x18u;
    static constexpr ::std::size_t kField_HPKMHPBMKLN = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x647D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FF8B0B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FF8B0C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FF8B770u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x1FF8B070u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x1FF8B0A0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1FF8B0F0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_DBCFAIPBBGH = 0x1FF8B140u;
    static constexpr ::std::uintptr_t kRva_EDFFJIFGLFH = 0x1FF8B150u;
    static constexpr ::std::uintptr_t kRva_HDBNHPJEEGD = 0x1FF8B160u;
    static constexpr ::std::uintptr_t kRva_FGGCINOCEPH = 0x1FF8B170u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FF8B180u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1FF8B260u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FF8B330u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FF8B360u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1FF8B3C0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1FF8B4A0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1FF8B5B0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1FF8B5F0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OECNJOAPCKO_TypeDefinitionIndex = 34817u;
#pragma pack(push, 1)
class OECNJOAPCKO : public ::Il2CppObject {
public:
    using u_u_c = ::OECNJOAPCKO__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 AAAMEOFFPEI; // 0x18
    ::System::UInt32 HPKMHPBMKLN; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OECNJOAPCKO_TypeDefinitionIndex, 0x647D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FF8B0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OECNJOAPCKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OECNJOAPCKO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::OECNJOAPCKO*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FF8B0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::OECNJOAPCKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OECNJOAPCKO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OECNJOAPCKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OECNJOAPCKO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FF8B770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OECNJOAPCKO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OECNJOAPCKO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x1FF8B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OECNJOAPCKO_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OECNJOAPCKO_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1FF8B0A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OECNJOAPCKO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OECNJOAPCKO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::OECNJOAPCKO* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1FF8B0F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::OECNJOAPCKO* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OECNJOAPCKO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OECNJOAPCKO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OECNJOAPCKO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OECNJOAPCKO* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::OECNJOAPCKO*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DBCFAIPBBGH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DBCFAIPBBGH { static constexpr ::std::uintptr_t rva = 0x1FF8B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBCFAIPBBGH"; using Fn = Fn_DBCFAIPBBGH; };
    ::System::UInt32 DBCFAIPBBGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OECNJOAPCKO_DBCFAIPBBGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OECNJOAPCKO_DBCFAIPBBGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EDFFJIFGLFH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EDFFJIFGLFH { static constexpr ::std::uintptr_t rva = 0x1FF8B150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDFFJIFGLFH"; using Fn = Fn_EDFFJIFGLFH; };
    ::System::Void EDFFJIFGLFH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OECNJOAPCKO_EDFFJIFGLFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OECNJOAPCKO_EDFFJIFGLFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDBNHPJEEGD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HDBNHPJEEGD { static constexpr ::std::uintptr_t rva = 0x1FF8B160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDBNHPJEEGD"; using Fn = Fn_HDBNHPJEEGD; };
    ::System::UInt32 HDBNHPJEEGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OECNJOAPCKO_HDBNHPJEEGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OECNJOAPCKO_HDBNHPJEEGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FGGCINOCEPH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FGGCINOCEPH { static constexpr ::std::uintptr_t rva = 0x1FF8B170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGGCINOCEPH"; using Fn = Fn_FGGCINOCEPH; };
    ::System::Void FGGCINOCEPH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OECNJOAPCKO_FGGCINOCEPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OECNJOAPCKO_FGGCINOCEPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FF8B180u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OECNJOAPCKO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OECNJOAPCKO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::OECNJOAPCKO*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1FF8B260u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::OECNJOAPCKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OECNJOAPCKO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OECNJOAPCKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OECNJOAPCKO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::OECNJOAPCKO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FF8B330u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OECNJOAPCKO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OECNJOAPCKO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FF8B360u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OECNJOAPCKO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OECNJOAPCKO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1FF8B3C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OECNJOAPCKO_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OECNJOAPCKO_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1FF8B4A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OECNJOAPCKO_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OECNJOAPCKO_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::OECNJOAPCKO*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1FF8B5B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::OECNJOAPCKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OECNJOAPCKO_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OECNJOAPCKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OECNJOAPCKO_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::OECNJOAPCKO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1FF8B5F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OECNJOAPCKO_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OECNJOAPCKO_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OECNJOAPCKO) == 0x20, "OECNJOAPCKO size mismatch");
static_assert(offsetof(OECNJOAPCKO, DHHIJOGAOFI) == 0x10, "OECNJOAPCKO.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(OECNJOAPCKO, AAAMEOFFPEI) == 0x18, "OECNJOAPCKO.AAAMEOFFPEI offset mismatch");
static_assert(offsetof(OECNJOAPCKO, HPKMHPBMKLN) == 0x1C, "OECNJOAPCKO.HPKMHPBMKLN offset mismatch");
UNITYSDK_DIAG_POP
