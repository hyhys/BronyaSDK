#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ac/ACOKICDKFCI.h"

#define GHMLCIMANAM_CTOR_OFFSET UNITYSDK_OFFSET(0x2064FA90)
#define GHMLCIMANAM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2064FAE0)
#define GHMLCIMANAM_CCTOR_OFFSET UNITYSDK_OFFSET(0x206503B0)
#define GHMLCIMANAM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2064FA20)
#define GHMLCIMANAM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2064FA80)
#define GHMLCIMANAM_CLONE_OFFSET UNITYSDK_OFFSET(0x2064FB70)
#define GHMLCIMANAM_IFANOEOPDBB_OFFSET UNITYSDK_OFFSET(0x2064FBC0)
#define GHMLCIMANAM_DCECBEJPJND_OFFSET UNITYSDK_OFFSET(0x2064FBD0)
#define GHMLCIMANAM_NKDINAILHGG_OFFSET UNITYSDK_OFFSET(0x2064FBE0)
#define GHMLCIMANAM_GLKDMGKPMKK_OFFSET UNITYSDK_OFFSET(0x2064FBF0)
#define GHMLCIMANAM_HONGLJECAAC_OFFSET UNITYSDK_OFFSET(0x2064FC00)
#define GHMLCIMANAM_EQUALS_OFFSET UNITYSDK_OFFSET(0x2064FC10)
#define GHMLCIMANAM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2064FCB0)
#define GHMLCIMANAM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2064FDB0)
#define GHMLCIMANAM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2064FEB0)
#define GHMLCIMANAM_WRITETO_OFFSET UNITYSDK_OFFSET(0x2064FF10)
#define GHMLCIMANAM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20650080)
#define GHMLCIMANAM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20650240)
#define GHMLCIMANAM_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x206502A0)

namespace offsets {
struct GHMLCIMANAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30751u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_AFNHANNCAMC = 0x18u;
    static constexpr ::std::size_t kField_KBNPEDMOEMA = 0x20u;
    static constexpr ::std::size_t kField_IDDLDFAPGBE = 0x24u;
    static constexpr ::std::uint32_t kStatic_FCNMONMFJEF = 0x6B510u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x6B518u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2064FA90u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2064FAE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x206503B0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2064FA20u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2064FA80u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2064FB70u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_IFANOEOPDBB = 0x2064FBC0u;
    static constexpr ::std::uintptr_t kRva_DCECBEJPJND = 0x2064FBD0u;
    static constexpr ::std::uintptr_t kRva_NKDINAILHGG = 0x2064FBE0u;
    static constexpr ::std::uintptr_t kRva_GLKDMGKPMKK = 0x2064FBF0u;
    static constexpr ::std::uintptr_t kRva_HONGLJECAAC = 0x2064FC00u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2064FC10u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2064FCB0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2064FDB0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2064FEB0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2064FF10u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20650080u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20650240u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x206502A0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHMLCIMANAM_TypeDefinitionIndex = 30751u;
#pragma pack(push, 1)
class GHMLCIMANAM : public ::Il2CppObject {
public:
    using u_u_c = ::GHMLCIMANAM__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* AFNHANNCAMC; // 0x18
    ::System::UInt32 KBNPEDMOEMA; // 0x20
    ::ACOKICDKFCI IDDLDFAPGBE; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_FCNMONMFJEF() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GHMLCIMANAM_TypeDefinitionIndex, 0x6B510u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GHMLCIMANAM_TypeDefinitionIndex, 0x6B518u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2064FA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMLCIMANAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMLCIMANAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GHMLCIMANAM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2064FAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GHMLCIMANAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMLCIMANAM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMLCIMANAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMLCIMANAM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x206503B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMLCIMANAM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMLCIMANAM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2064FA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMLCIMANAM_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMLCIMANAM_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2064FA80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMLCIMANAM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMLCIMANAM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::GHMLCIMANAM* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2064FB70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::GHMLCIMANAM* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMLCIMANAM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHMLCIMANAM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMLCIMANAM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GHMLCIMANAM* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::GHMLCIMANAM*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IFANOEOPDBB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IFANOEOPDBB { static constexpr ::std::uintptr_t rva = 0x2064FBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFANOEOPDBB"; using Fn = Fn_IFANOEOPDBB; };
    ::System::UInt32 IFANOEOPDBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMLCIMANAM_IFANOEOPDBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMLCIMANAM_IFANOEOPDBB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DCECBEJPJND = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DCECBEJPJND { static constexpr ::std::uintptr_t rva = 0x2064FBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCECBEJPJND"; using Fn = Fn_DCECBEJPJND; };
    ::System::Void DCECBEJPJND(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMLCIMANAM_DCECBEJPJND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMLCIMANAM_DCECBEJPJND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKDINAILHGG = ::ACOKICDKFCI (*)(void*, const ::MethodInfo*);
    struct Hook_NKDINAILHGG { static constexpr ::std::uintptr_t rva = 0x2064FBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKDINAILHGG"; using Fn = Fn_NKDINAILHGG; };
    ::ACOKICDKFCI NKDINAILHGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMLCIMANAM_NKDINAILHGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ACOKICDKFCI (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMLCIMANAM_NKDINAILHGG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GLKDMGKPMKK = ::System::Void (*)(void*, ::ACOKICDKFCI, const ::MethodInfo*);
    struct Hook_GLKDMGKPMKK { static constexpr ::std::uintptr_t rva = 0x2064FBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLKDMGKPMKK"; using Fn = Fn_GLKDMGKPMKK; };
    ::System::Void GLKDMGKPMKK(::ACOKICDKFCI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMLCIMANAM_GLKDMGKPMKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ACOKICDKFCI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMLCIMANAM_GLKDMGKPMKK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HONGLJECAAC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HONGLJECAAC { static constexpr ::std::uintptr_t rva = 0x2064FC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HONGLJECAAC"; using Fn = Fn_HONGLJECAAC; };
    ::Il2CppObject* HONGLJECAAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMLCIMANAM_HONGLJECAAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMLCIMANAM_HONGLJECAAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2064FC10u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMLCIMANAM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMLCIMANAM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GHMLCIMANAM*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2064FCB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GHMLCIMANAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMLCIMANAM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHMLCIMANAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMLCIMANAM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GHMLCIMANAM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2064FDB0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMLCIMANAM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMLCIMANAM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2064FEB0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMLCIMANAM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMLCIMANAM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2064FF10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMLCIMANAM_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMLCIMANAM_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20650080u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMLCIMANAM_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMLCIMANAM_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::GHMLCIMANAM*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20650240u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::GHMLCIMANAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMLCIMANAM_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMLCIMANAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMLCIMANAM_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::GHMLCIMANAM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x206502A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMLCIMANAM_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMLCIMANAM_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHMLCIMANAM) == 0x28, "GHMLCIMANAM size mismatch");
static_assert(offsetof(GHMLCIMANAM, DHHIJOGAOFI) == 0x10, "GHMLCIMANAM.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(GHMLCIMANAM, AFNHANNCAMC) == 0x18, "GHMLCIMANAM.AFNHANNCAMC offset mismatch");
static_assert(offsetof(GHMLCIMANAM, KBNPEDMOEMA) == 0x20, "GHMLCIMANAM.KBNPEDMOEMA offset mismatch");
static_assert(offsetof(GHMLCIMANAM, IDDLDFAPGBE) == 0x24, "GHMLCIMANAM.IDDLDFAPGBE offset mismatch");
UNITYSDK_DIAG_POP
