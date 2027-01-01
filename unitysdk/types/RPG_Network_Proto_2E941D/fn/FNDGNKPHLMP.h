#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FNDGNKPHLMP_CTOR_OFFSET UNITYSDK_OFFSET(0x205AA950)
#define FNDGNKPHLMP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x205AA9A0)
#define FNDGNKPHLMP_CCTOR_OFFSET UNITYSDK_OFFSET(0x205AB2D0)
#define FNDGNKPHLMP_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x205AA8E0)
#define FNDGNKPHLMP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x205AA940)
#define FNDGNKPHLMP_CLONE_OFFSET UNITYSDK_OFFSET(0x205AAA60)
#define FNDGNKPHLMP_OEPKAHAFNII_OFFSET UNITYSDK_OFFSET(0x205AAAB0)
#define FNDGNKPHLMP_MJDPPNEAJLJ_OFFSET UNITYSDK_OFFSET(0x205AAAC0)
#define FNDGNKPHLMP_ODFJCCLFJNF_OFFSET UNITYSDK_OFFSET(0x205AAAD0)
#define FNDGNKPHLMP_EQUALS_OFFSET UNITYSDK_OFFSET(0x205AAAE0)
#define FNDGNKPHLMP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x205AAC70)
#define FNDGNKPHLMP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x205AADA0)
#define FNDGNKPHLMP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x205AAE10)
#define FNDGNKPHLMP_WRITETO_OFFSET UNITYSDK_OFFSET(0x205AAE70)
#define FNDGNKPHLMP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x205AAF70)
#define FNDGNKPHLMP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x205AB080)
#define FNDGNKPHLMP_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x205AB100)

namespace offsets {
struct FNDGNKPHLMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26646u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFEOPMGKICK = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_KHHCAFOELCE = 0x20u;
    static constexpr ::std::uint32_t kStatic_HKOMKMGHLIO = 0x59860u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x59868u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x205AA950u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x205AA9A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x205AB2D0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x205AA8E0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x205AA940u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x205AAA60u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_OEPKAHAFNII = 0x205AAAB0u;
    static constexpr ::std::uintptr_t kRva_MJDPPNEAJLJ = 0x205AAAC0u;
    static constexpr ::std::uintptr_t kRva_ODFJCCLFJNF = 0x205AAAD0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x205AAAE0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x205AAC70u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x205AADA0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x205AAE10u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x205AAE70u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x205AAF70u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x205AB080u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x205AB100u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNDGNKPHLMP_TypeDefinitionIndex = 26646u;
#pragma pack(push, 1)
class FNDGNKPHLMP : public ::Il2CppObject {
public:
    using u_u_c = ::FNDGNKPHLMP__u_u_c;
    ::Il2CppObject* BFEOPMGKICK; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 KHHCAFOELCE; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_HKOMKMGHLIO() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FNDGNKPHLMP_TypeDefinitionIndex, 0x59860u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FNDGNKPHLMP_TypeDefinitionIndex, 0x59868u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x205AA950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNDGNKPHLMP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNDGNKPHLMP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FNDGNKPHLMP*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x205AA9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FNDGNKPHLMP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNDGNKPHLMP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNDGNKPHLMP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNDGNKPHLMP_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x205AB2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNDGNKPHLMP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNDGNKPHLMP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x205AA8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNDGNKPHLMP_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNDGNKPHLMP_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x205AA940u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNDGNKPHLMP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNDGNKPHLMP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::FNDGNKPHLMP* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x205AAA60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::FNDGNKPHLMP* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNDGNKPHLMP_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FNDGNKPHLMP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNDGNKPHLMP_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FNDGNKPHLMP* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::FNDGNKPHLMP*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OEPKAHAFNII = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OEPKAHAFNII { static constexpr ::std::uintptr_t rva = 0x205AAAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEPKAHAFNII"; using Fn = Fn_OEPKAHAFNII; };
    ::System::UInt32 OEPKAHAFNII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNDGNKPHLMP_OEPKAHAFNII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNDGNKPHLMP_OEPKAHAFNII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MJDPPNEAJLJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MJDPPNEAJLJ { static constexpr ::std::uintptr_t rva = 0x205AAAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJDPPNEAJLJ"; using Fn = Fn_MJDPPNEAJLJ; };
    ::System::Void MJDPPNEAJLJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNDGNKPHLMP_MJDPPNEAJLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNDGNKPHLMP_MJDPPNEAJLJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ODFJCCLFJNF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ODFJCCLFJNF { static constexpr ::std::uintptr_t rva = 0x205AAAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODFJCCLFJNF"; using Fn = Fn_ODFJCCLFJNF; };
    ::Il2CppObject* ODFJCCLFJNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNDGNKPHLMP_ODFJCCLFJNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNDGNKPHLMP_ODFJCCLFJNF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x205AAAE0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNDGNKPHLMP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNDGNKPHLMP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FNDGNKPHLMP*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x205AAC70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FNDGNKPHLMP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNDGNKPHLMP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FNDGNKPHLMP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNDGNKPHLMP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FNDGNKPHLMP* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x205AADA0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNDGNKPHLMP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNDGNKPHLMP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x205AAE10u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNDGNKPHLMP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNDGNKPHLMP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x205AAE70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNDGNKPHLMP_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNDGNKPHLMP_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x205AAF70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNDGNKPHLMP_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNDGNKPHLMP_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::FNDGNKPHLMP*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x205AB080u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::FNDGNKPHLMP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNDGNKPHLMP_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNDGNKPHLMP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNDGNKPHLMP_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::FNDGNKPHLMP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x205AB100u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNDGNKPHLMP_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNDGNKPHLMP_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNDGNKPHLMP) == 0x28, "FNDGNKPHLMP size mismatch");
static_assert(offsetof(FNDGNKPHLMP, BFEOPMGKICK) == 0x10, "FNDGNKPHLMP.BFEOPMGKICK offset mismatch");
static_assert(offsetof(FNDGNKPHLMP, DHHIJOGAOFI) == 0x18, "FNDGNKPHLMP.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(FNDGNKPHLMP, KHHCAFOELCE) == 0x20, "FNDGNKPHLMP.KHHCAFOELCE offset mismatch");
UNITYSDK_DIAG_POP
