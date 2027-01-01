#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CENBJOMMJGD_CTOR_OFFSET UNITYSDK_OFFSET(0x20230520)
#define CENBJOMMJGD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20230530)
#define CENBJOMMJGD_CCTOR_OFFSET UNITYSDK_OFFSET(0x20230BE0)
#define CENBJOMMJGD_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x202304E0)
#define CENBJOMMJGD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20230510)
#define CENBJOMMJGD_CLONE_OFFSET UNITYSDK_OFFSET(0x20230560)
#define CENBJOMMJGD_MJPGIEICBAP_OFFSET UNITYSDK_OFFSET(0x202305B0)
#define CENBJOMMJGD_OKPOGFPMGNM_OFFSET UNITYSDK_OFFSET(0x202305C0)
#define CENBJOMMJGD_LPGIBPNADOJ_OFFSET UNITYSDK_OFFSET(0x202305D0)
#define CENBJOMMJGD_BNMGMLHBKGB_OFFSET UNITYSDK_OFFSET(0x202305E0)
#define CENBJOMMJGD_EQUALS_OFFSET UNITYSDK_OFFSET(0x202305F0)
#define CENBJOMMJGD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x202306D0)
#define CENBJOMMJGD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x202307A0)
#define CENBJOMMJGD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x202307D0)
#define CENBJOMMJGD_WRITETO_OFFSET UNITYSDK_OFFSET(0x20230830)
#define CENBJOMMJGD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20230910)
#define CENBJOMMJGD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20230A20)
#define CENBJOMMJGD_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20230A60)

namespace offsets {
struct CENBJOMMJGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31229u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_NGFGMKLACAK = 0x18u;
    static constexpr ::std::size_t kField_NDPGGIDBGDI = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x1A0A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20230520u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20230530u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20230BE0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x202304E0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20230510u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20230560u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_MJPGIEICBAP = 0x202305B0u;
    static constexpr ::std::uintptr_t kRva_OKPOGFPMGNM = 0x202305C0u;
    static constexpr ::std::uintptr_t kRva_LPGIBPNADOJ = 0x202305D0u;
    static constexpr ::std::uintptr_t kRva_BNMGMLHBKGB = 0x202305E0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x202305F0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x202306D0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x202307A0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x202307D0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20230830u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20230910u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20230A20u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20230A60u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CENBJOMMJGD_TypeDefinitionIndex = 31229u;
#pragma pack(push, 1)
class CENBJOMMJGD : public ::Il2CppObject {
public:
    using u_u_c = ::CENBJOMMJGD__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 NGFGMKLACAK; // 0x18
    ::System::UInt32 NDPGGIDBGDI; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CENBJOMMJGD_TypeDefinitionIndex, 0x1A0A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20230520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CENBJOMMJGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CENBJOMMJGD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::CENBJOMMJGD*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20230530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::CENBJOMMJGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CENBJOMMJGD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CENBJOMMJGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CENBJOMMJGD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20230BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CENBJOMMJGD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CENBJOMMJGD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x202304E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CENBJOMMJGD_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CENBJOMMJGD_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20230510u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CENBJOMMJGD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CENBJOMMJGD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::CENBJOMMJGD* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20230560u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CENBJOMMJGD* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CENBJOMMJGD_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CENBJOMMJGD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CENBJOMMJGD_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CENBJOMMJGD* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CENBJOMMJGD*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MJPGIEICBAP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MJPGIEICBAP { static constexpr ::std::uintptr_t rva = 0x202305B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJPGIEICBAP"; using Fn = Fn_MJPGIEICBAP; };
    ::System::UInt32 MJPGIEICBAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CENBJOMMJGD_MJPGIEICBAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CENBJOMMJGD_MJPGIEICBAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OKPOGFPMGNM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OKPOGFPMGNM { static constexpr ::std::uintptr_t rva = 0x202305C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKPOGFPMGNM"; using Fn = Fn_OKPOGFPMGNM; };
    ::System::Void OKPOGFPMGNM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CENBJOMMJGD_OKPOGFPMGNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CENBJOMMJGD_OKPOGFPMGNM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LPGIBPNADOJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LPGIBPNADOJ { static constexpr ::std::uintptr_t rva = 0x202305D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPGIBPNADOJ"; using Fn = Fn_LPGIBPNADOJ; };
    ::System::UInt32 LPGIBPNADOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CENBJOMMJGD_LPGIBPNADOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CENBJOMMJGD_LPGIBPNADOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BNMGMLHBKGB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BNMGMLHBKGB { static constexpr ::std::uintptr_t rva = 0x202305E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNMGMLHBKGB"; using Fn = Fn_BNMGMLHBKGB; };
    ::System::Void BNMGMLHBKGB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CENBJOMMJGD_BNMGMLHBKGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CENBJOMMJGD_BNMGMLHBKGB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x202305F0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CENBJOMMJGD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CENBJOMMJGD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::CENBJOMMJGD*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x202306D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::CENBJOMMJGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CENBJOMMJGD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CENBJOMMJGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CENBJOMMJGD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::CENBJOMMJGD* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x202307A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CENBJOMMJGD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CENBJOMMJGD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x202307D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CENBJOMMJGD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CENBJOMMJGD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20230830u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CENBJOMMJGD_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CENBJOMMJGD_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20230910u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CENBJOMMJGD_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CENBJOMMJGD_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::CENBJOMMJGD*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20230A20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::CENBJOMMJGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CENBJOMMJGD_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CENBJOMMJGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CENBJOMMJGD_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::CENBJOMMJGD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20230A60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CENBJOMMJGD_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CENBJOMMJGD_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CENBJOMMJGD) == 0x20, "CENBJOMMJGD size mismatch");
static_assert(offsetof(CENBJOMMJGD, DHHIJOGAOFI) == 0x10, "CENBJOMMJGD.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(CENBJOMMJGD, NGFGMKLACAK) == 0x18, "CENBJOMMJGD.NGFGMKLACAK offset mismatch");
static_assert(offsetof(CENBJOMMJGD, NDPGGIDBGDI) == 0x1C, "CENBJOMMJGD.NDPGGIDBGDI offset mismatch");
UNITYSDK_DIAG_POP
