#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KIDHIFECNAH_CTOR_OFFSET UNITYSDK_OFFSET(0x20A4C4B0)
#define KIDHIFECNAH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20A4C4C0)
#define KIDHIFECNAH_CCTOR_OFFSET UNITYSDK_OFFSET(0x20A4CB70)
#define KIDHIFECNAH_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20A4C470)
#define KIDHIFECNAH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20A4C4A0)
#define KIDHIFECNAH_CLONE_OFFSET UNITYSDK_OFFSET(0x20A4C4F0)
#define KIDHIFECNAH_NIJLCPMOJGB_OFFSET UNITYSDK_OFFSET(0x20A4C540)
#define KIDHIFECNAH_CIEEPJAFJGN_OFFSET UNITYSDK_OFFSET(0x20A4C550)
#define KIDHIFECNAH_MPAPGAGAOGK_OFFSET UNITYSDK_OFFSET(0x20A4C560)
#define KIDHIFECNAH_IAJKFOOGAIG_OFFSET UNITYSDK_OFFSET(0x20A4C570)
#define KIDHIFECNAH_EQUALS_OFFSET UNITYSDK_OFFSET(0x20A4C580)
#define KIDHIFECNAH_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20A4C660)
#define KIDHIFECNAH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20A4C730)
#define KIDHIFECNAH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20A4C760)
#define KIDHIFECNAH_WRITETO_OFFSET UNITYSDK_OFFSET(0x20A4C7C0)
#define KIDHIFECNAH_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20A4C8A0)
#define KIDHIFECNAH_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20A4C9B0)
#define KIDHIFECNAH_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20A4C9F0)

namespace offsets {
struct KIDHIFECNAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35180u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_EGFOJLHABKM = 0x18u;
    static constexpr ::std::size_t kField_CJELDLFFFOM = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x690B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20A4C4B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20A4C4C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20A4CB70u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20A4C470u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20A4C4A0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20A4C4F0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_NIJLCPMOJGB = 0x20A4C540u;
    static constexpr ::std::uintptr_t kRva_CIEEPJAFJGN = 0x20A4C550u;
    static constexpr ::std::uintptr_t kRva_MPAPGAGAOGK = 0x20A4C560u;
    static constexpr ::std::uintptr_t kRva_IAJKFOOGAIG = 0x20A4C570u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20A4C580u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20A4C660u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20A4C730u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20A4C760u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20A4C7C0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20A4C8A0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20A4C9B0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20A4C9F0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIDHIFECNAH_TypeDefinitionIndex = 35180u;
#pragma pack(push, 1)
class KIDHIFECNAH : public ::Il2CppObject {
public:
    using u_u_c = ::KIDHIFECNAH__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 EGFOJLHABKM; // 0x18
    ::System::UInt32 CJELDLFFFOM; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KIDHIFECNAH_TypeDefinitionIndex, 0x690B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20A4C4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIDHIFECNAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIDHIFECNAH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::KIDHIFECNAH*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20A4C4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::KIDHIFECNAH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIDHIFECNAH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KIDHIFECNAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIDHIFECNAH_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20A4CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIDHIFECNAH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIDHIFECNAH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20A4C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIDHIFECNAH_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIDHIFECNAH_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20A4C4A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIDHIFECNAH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIDHIFECNAH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::KIDHIFECNAH* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20A4C4F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::KIDHIFECNAH* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIDHIFECNAH_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KIDHIFECNAH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIDHIFECNAH_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KIDHIFECNAH* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::KIDHIFECNAH*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NIJLCPMOJGB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NIJLCPMOJGB { static constexpr ::std::uintptr_t rva = 0x20A4C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIJLCPMOJGB"; using Fn = Fn_NIJLCPMOJGB; };
    ::System::UInt32 NIJLCPMOJGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIDHIFECNAH_NIJLCPMOJGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIDHIFECNAH_NIJLCPMOJGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CIEEPJAFJGN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CIEEPJAFJGN { static constexpr ::std::uintptr_t rva = 0x20A4C550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIEEPJAFJGN"; using Fn = Fn_CIEEPJAFJGN; };
    ::System::Void CIEEPJAFJGN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIDHIFECNAH_CIEEPJAFJGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIDHIFECNAH_CIEEPJAFJGN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MPAPGAGAOGK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MPAPGAGAOGK { static constexpr ::std::uintptr_t rva = 0x20A4C560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPAPGAGAOGK"; using Fn = Fn_MPAPGAGAOGK; };
    ::System::UInt32 MPAPGAGAOGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIDHIFECNAH_MPAPGAGAOGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIDHIFECNAH_MPAPGAGAOGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IAJKFOOGAIG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IAJKFOOGAIG { static constexpr ::std::uintptr_t rva = 0x20A4C570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAJKFOOGAIG"; using Fn = Fn_IAJKFOOGAIG; };
    ::System::Void IAJKFOOGAIG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIDHIFECNAH_IAJKFOOGAIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIDHIFECNAH_IAJKFOOGAIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20A4C580u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIDHIFECNAH_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIDHIFECNAH_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::KIDHIFECNAH*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20A4C660u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::KIDHIFECNAH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIDHIFECNAH_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KIDHIFECNAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIDHIFECNAH_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::KIDHIFECNAH* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20A4C730u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIDHIFECNAH_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIDHIFECNAH_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20A4C760u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIDHIFECNAH_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIDHIFECNAH_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20A4C7C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIDHIFECNAH_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIDHIFECNAH_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20A4C8A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIDHIFECNAH_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIDHIFECNAH_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::KIDHIFECNAH*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20A4C9B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::KIDHIFECNAH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIDHIFECNAH_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KIDHIFECNAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIDHIFECNAH_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::KIDHIFECNAH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20A4C9F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIDHIFECNAH_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIDHIFECNAH_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIDHIFECNAH) == 0x20, "KIDHIFECNAH size mismatch");
static_assert(offsetof(KIDHIFECNAH, DHHIJOGAOFI) == 0x10, "KIDHIFECNAH.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(KIDHIFECNAH, EGFOJLHABKM) == 0x18, "KIDHIFECNAH.EGFOJLHABKM offset mismatch");
static_assert(offsetof(KIDHIFECNAH, CJELDLFFFOM) == 0x1C, "KIDHIFECNAH.CJELDLFFFOM offset mismatch");
UNITYSDK_DIAG_POP
