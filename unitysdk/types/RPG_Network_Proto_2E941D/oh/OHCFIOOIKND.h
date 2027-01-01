#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OHCFIOOIKND_CTOR_OFFSET UNITYSDK_OFFSET(0x1FFC5760)
#define OHCFIOOIKND_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FFCABE0)
#define OHCFIOOIKND_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FFCB2A0)
#define OHCFIOOIKND_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FFCABA0)
#define OHCFIOOIKND_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FFCABD0)
#define OHCFIOOIKND_CLONE_OFFSET UNITYSDK_OFFSET(0x1FFC4A30)
#define OHCFIOOIKND_MGAFEDOJKPI_OFFSET UNITYSDK_OFFSET(0x1FFCACB0)
#define OHCFIOOIKND_BFMGOEBAJAN_OFFSET UNITYSDK_OFFSET(0x1FFCACC0)
#define OHCFIOOIKND_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FFCACD0)
#define OHCFIOOIKND_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1FFCAD00)
#define OHCFIOOIKND_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FFC4E50)
#define OHCFIOOIKND_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FFCAE50)
#define OHCFIOOIKND_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FFCAEB0)
#define OHCFIOOIKND_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FFCAFA0)
#define OHCFIOOIKND_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FFC57C0)
#define OHCFIOOIKND_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1FFCB080)

namespace offsets {
struct OHCFIOOIKND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36236u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HHIINIGIEBP = 0x10u;
    static constexpr ::std::size_t kField_LHMJOANMJOE = 0x18u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x20u;
    static constexpr ::std::uint32_t kStatic_AIEJCIMADIH = 0x6B530u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x6B538u;
    static constexpr ::std::uint32_t kStatic_FJGAIHADPJP = 0x6B540u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FFC5760u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FFCABE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FFCB2A0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x1FFCABA0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x1FFCABD0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1FFC4A30u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_MGAFEDOJKPI = 0x1FFCACB0u;
    static constexpr ::std::uintptr_t kRva_BFMGOEBAJAN = 0x1FFCACC0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FFCACD0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1FFCAD00u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FFC4E50u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FFCAE50u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1FFCAEB0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1FFCAFA0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1FFC57C0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1FFCB080u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OHCFIOOIKND_TypeDefinitionIndex = 36236u;
#pragma pack(push, 1)
class OHCFIOOIKND : public ::Il2CppObject {
public:
    using u_u_c = ::OHCFIOOIKND__u_u_c;
    ::Il2CppObject* HHIINIGIEBP; // 0x10
    ::Il2CppObject* LHMJOANMJOE; // 0x18
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_AIEJCIMADIH() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OHCFIOOIKND_TypeDefinitionIndex, 0x6B530u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OHCFIOOIKND_TypeDefinitionIndex, 0x6B538u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_FJGAIHADPJP() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OHCFIOOIKND_TypeDefinitionIndex, 0x6B540u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FFC5760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHCFIOOIKND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHCFIOOIKND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::OHCFIOOIKND*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FFCABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::OHCFIOOIKND* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHCFIOOIKND_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OHCFIOOIKND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHCFIOOIKND_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FFCB2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHCFIOOIKND_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHCFIOOIKND_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x1FFCABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHCFIOOIKND_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHCFIOOIKND_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1FFCABD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHCFIOOIKND_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHCFIOOIKND_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::OHCFIOOIKND* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1FFC4A30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::OHCFIOOIKND* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHCFIOOIKND_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OHCFIOOIKND* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHCFIOOIKND_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OHCFIOOIKND* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::OHCFIOOIKND*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MGAFEDOJKPI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MGAFEDOJKPI { static constexpr ::std::uintptr_t rva = 0x1FFCACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGAFEDOJKPI"; using Fn = Fn_MGAFEDOJKPI; };
    ::Il2CppObject* MGAFEDOJKPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHCFIOOIKND_MGAFEDOJKPI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHCFIOOIKND_MGAFEDOJKPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BFMGOEBAJAN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BFMGOEBAJAN { static constexpr ::std::uintptr_t rva = 0x1FFCACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFMGOEBAJAN"; using Fn = Fn_BFMGOEBAJAN; };
    ::Il2CppObject* BFMGOEBAJAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHCFIOOIKND_BFMGOEBAJAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHCFIOOIKND_BFMGOEBAJAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FFCACD0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHCFIOOIKND_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHCFIOOIKND_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::OHCFIOOIKND*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1FFCAD00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::OHCFIOOIKND* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHCFIOOIKND_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OHCFIOOIKND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHCFIOOIKND_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::OHCFIOOIKND* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FFC4E50u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHCFIOOIKND_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHCFIOOIKND_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FFCAE50u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHCFIOOIKND_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHCFIOOIKND_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1FFCAEB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHCFIOOIKND_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHCFIOOIKND_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1FFCAFA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHCFIOOIKND_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHCFIOOIKND_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::OHCFIOOIKND*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1FFC57C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::OHCFIOOIKND* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHCFIOOIKND_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OHCFIOOIKND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHCFIOOIKND_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::OHCFIOOIKND* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1FFCB080u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHCFIOOIKND_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHCFIOOIKND_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OHCFIOOIKND) == 0x28, "OHCFIOOIKND size mismatch");
static_assert(offsetof(OHCFIOOIKND, HHIINIGIEBP) == 0x10, "OHCFIOOIKND.HHIINIGIEBP offset mismatch");
static_assert(offsetof(OHCFIOOIKND, LHMJOANMJOE) == 0x18, "OHCFIOOIKND.LHMJOANMJOE offset mismatch");
static_assert(offsetof(OHCFIOOIKND, DHHIJOGAOFI) == 0x20, "OHCFIOOIKND.DHHIJOGAOFI offset mismatch");
UNITYSDK_DIAG_POP
