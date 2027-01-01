#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GAGGCODGDLB_CTOR_OFFSET UNITYSDK_OFFSET(0x205DAD60)
#define GAGGCODGDLB_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x205DAD70)
#define GAGGCODGDLB_CCTOR_OFFSET UNITYSDK_OFFSET(0x205DB490)
#define GAGGCODGDLB_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x205DAD20)
#define GAGGCODGDLB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x205DAD50)
#define GAGGCODGDLB_CLONE_OFFSET UNITYSDK_OFFSET(0x205DADB0)
#define GAGGCODGDLB_OLEJNDFFHPP_OFFSET UNITYSDK_OFFSET(0x205DAE00)
#define GAGGCODGDLB_KFFMBNFGJOB_OFFSET UNITYSDK_OFFSET(0x205DAE10)
#define GAGGCODGDLB_PFHBBIGAGEE_OFFSET UNITYSDK_OFFSET(0x205DAE20)
#define GAGGCODGDLB_CKOOKJLIKOO_OFFSET UNITYSDK_OFFSET(0x205DAE30)
#define GAGGCODGDLB_EQUALS_OFFSET UNITYSDK_OFFSET(0x205DAE40)
#define GAGGCODGDLB_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x205DAF20)
#define GAGGCODGDLB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x205DAFF0)
#define GAGGCODGDLB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x205DB030)
#define GAGGCODGDLB_WRITETO_OFFSET UNITYSDK_OFFSET(0x205DB090)
#define GAGGCODGDLB_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x205DB170)
#define GAGGCODGDLB_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x205DB2D0)
#define GAGGCODGDLB_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x205DB310)

namespace offsets {
struct GAGGCODGDLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36420u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_HHCEMNIBHIE = 0x18u;
    static constexpr ::std::size_t kField_KNKNLKGEGFF = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x607A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x205DAD60u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x205DAD70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x205DB490u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x205DAD20u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x205DAD50u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x205DADB0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_OLEJNDFFHPP = 0x205DAE00u;
    static constexpr ::std::uintptr_t kRva_KFFMBNFGJOB = 0x205DAE10u;
    static constexpr ::std::uintptr_t kRva_PFHBBIGAGEE = 0x205DAE20u;
    static constexpr ::std::uintptr_t kRva_CKOOKJLIKOO = 0x205DAE30u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x205DAE40u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x205DAF20u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x205DAFF0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x205DB030u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x205DB090u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x205DB170u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x205DB2D0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x205DB310u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GAGGCODGDLB_TypeDefinitionIndex = 36420u;
#pragma pack(push, 1)
class GAGGCODGDLB : public ::Il2CppObject {
public:
    using u_u_c = ::GAGGCODGDLB__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::Int64 HHCEMNIBHIE; // 0x18
    ::System::UInt32 KNKNLKGEGFF; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GAGGCODGDLB_TypeDefinitionIndex, 0x607A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x205DAD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGGCODGDLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGGCODGDLB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GAGGCODGDLB*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x205DAD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GAGGCODGDLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGGCODGDLB_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GAGGCODGDLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGGCODGDLB_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x205DB490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGGCODGDLB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGGCODGDLB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x205DAD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGGCODGDLB_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGGCODGDLB_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x205DAD50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGGCODGDLB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGGCODGDLB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::GAGGCODGDLB* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x205DADB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::GAGGCODGDLB* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGGCODGDLB_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GAGGCODGDLB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGGCODGDLB_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GAGGCODGDLB* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::GAGGCODGDLB*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OLEJNDFFHPP = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_OLEJNDFFHPP { static constexpr ::std::uintptr_t rva = 0x205DAE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLEJNDFFHPP"; using Fn = Fn_OLEJNDFFHPP; };
    ::System::Int64 OLEJNDFFHPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGGCODGDLB_OLEJNDFFHPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGGCODGDLB_OLEJNDFFHPP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KFFMBNFGJOB = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_KFFMBNFGJOB { static constexpr ::std::uintptr_t rva = 0x205DAE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFFMBNFGJOB"; using Fn = Fn_KFFMBNFGJOB; };
    ::System::Void KFFMBNFGJOB(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGGCODGDLB_KFFMBNFGJOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGGCODGDLB_KFFMBNFGJOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFHBBIGAGEE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PFHBBIGAGEE { static constexpr ::std::uintptr_t rva = 0x205DAE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFHBBIGAGEE"; using Fn = Fn_PFHBBIGAGEE; };
    ::System::UInt32 PFHBBIGAGEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGGCODGDLB_PFHBBIGAGEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGGCODGDLB_PFHBBIGAGEE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CKOOKJLIKOO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CKOOKJLIKOO { static constexpr ::std::uintptr_t rva = 0x205DAE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKOOKJLIKOO"; using Fn = Fn_CKOOKJLIKOO; };
    ::System::Void CKOOKJLIKOO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGGCODGDLB_CKOOKJLIKOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGGCODGDLB_CKOOKJLIKOO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x205DAE40u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGGCODGDLB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGGCODGDLB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GAGGCODGDLB*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x205DAF20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GAGGCODGDLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGGCODGDLB_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GAGGCODGDLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGGCODGDLB_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GAGGCODGDLB* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x205DAFF0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGGCODGDLB_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGGCODGDLB_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x205DB030u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGGCODGDLB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGGCODGDLB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x205DB090u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGGCODGDLB_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGGCODGDLB_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x205DB170u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGGCODGDLB_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGGCODGDLB_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::GAGGCODGDLB*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x205DB2D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::GAGGCODGDLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGGCODGDLB_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GAGGCODGDLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGGCODGDLB_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::GAGGCODGDLB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x205DB310u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGGCODGDLB_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGGCODGDLB_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GAGGCODGDLB) == 0x28, "GAGGCODGDLB size mismatch");
static_assert(offsetof(GAGGCODGDLB, DHHIJOGAOFI) == 0x10, "GAGGCODGDLB.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(GAGGCODGDLB, HHCEMNIBHIE) == 0x18, "GAGGCODGDLB.HHCEMNIBHIE offset mismatch");
static_assert(offsetof(GAGGCODGDLB, KNKNLKGEGFF) == 0x20, "GAGGCODGDLB.KNKNLKGEGFF offset mismatch");
UNITYSDK_DIAG_POP
