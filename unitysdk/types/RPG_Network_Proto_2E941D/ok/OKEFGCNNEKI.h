#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OKEFGCNNEKI_CTOR_OFFSET UNITYSDK_OFFSET(0x20023540)
#define OKEFGCNNEKI_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20023590)
#define OKEFGCNNEKI_CCTOR_OFFSET UNITYSDK_OFFSET(0x20023FA0)
#define OKEFGCNNEKI_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20023500)
#define OKEFGCNNEKI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20023530)
#define OKEFGCNNEKI_CLONE_OFFSET UNITYSDK_OFFSET(0x20023660)
#define OKEFGCNNEKI_HBGGIJICLGF_OFFSET UNITYSDK_OFFSET(0x20023690)
#define OKEFGCNNEKI_EPKDGJOMEFL_OFFSET UNITYSDK_OFFSET(0x200236A0)
#define OKEFGCNNEKI_ANPHJAOBOFG_OFFSET UNITYSDK_OFFSET(0x200236B0)
#define OKEFGCNNEKI_EQUALS_OFFSET UNITYSDK_OFFSET(0x200236C0)
#define OKEFGCNNEKI_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20023860)
#define OKEFGCNNEKI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20023A00)
#define OKEFGCNNEKI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20023B30)
#define OKEFGCNNEKI_WRITETO_OFFSET UNITYSDK_OFFSET(0x20023B90)
#define OKEFGCNNEKI_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20023C70)
#define OKEFGCNNEKI_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20023D10)
#define OKEFGCNNEKI_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20023DD0)

namespace offsets {
struct OKEFGCNNEKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36807u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_MOCFIAEMBFL = 0x18u;
    static constexpr ::std::size_t kField_GEHFEKFEIGM = 0x20u;
    static constexpr ::std::uint32_t kStatic_HPMBHPJILKK = 0x19F0u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x19F8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20023540u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20023590u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20023FA0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20023500u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20023530u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20023660u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_HBGGIJICLGF = 0x20023690u;
    static constexpr ::std::uintptr_t kRva_EPKDGJOMEFL = 0x200236A0u;
    static constexpr ::std::uintptr_t kRva_ANPHJAOBOFG = 0x200236B0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x200236C0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20023860u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20023A00u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20023B30u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20023B90u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20023C70u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20023D10u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20023DD0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKEFGCNNEKI_TypeDefinitionIndex = 36807u;
#pragma pack(push, 1)
class OKEFGCNNEKI : public ::Il2CppObject {
public:
    using u_u_c = ::OKEFGCNNEKI__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* MOCFIAEMBFL; // 0x18
    ::KDMEFGANLKI* GEHFEKFEIGM; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_HPMBHPJILKK() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OKEFGCNNEKI_TypeDefinitionIndex, 0x19F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OKEFGCNNEKI_TypeDefinitionIndex, 0x19F8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20023540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKEFGCNNEKI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKEFGCNNEKI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::OKEFGCNNEKI*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20023590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::OKEFGCNNEKI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKEFGCNNEKI_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OKEFGCNNEKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKEFGCNNEKI_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20023FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKEFGCNNEKI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKEFGCNNEKI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20023500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKEFGCNNEKI_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKEFGCNNEKI_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20023530u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKEFGCNNEKI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKEFGCNNEKI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::OKEFGCNNEKI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20023660u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::OKEFGCNNEKI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKEFGCNNEKI_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKEFGCNNEKI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKEFGCNNEKI_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OKEFGCNNEKI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::OKEFGCNNEKI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HBGGIJICLGF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HBGGIJICLGF { static constexpr ::std::uintptr_t rva = 0x20023690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBGGIJICLGF"; using Fn = Fn_HBGGIJICLGF; };
    ::Il2CppObject* HBGGIJICLGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKEFGCNNEKI_HBGGIJICLGF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKEFGCNNEKI_HBGGIJICLGF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EPKDGJOMEFL = ::KDMEFGANLKI* (*)(void*, const ::MethodInfo*);
    struct Hook_EPKDGJOMEFL { static constexpr ::std::uintptr_t rva = 0x200236A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPKDGJOMEFL"; using Fn = Fn_EPKDGJOMEFL; };
    ::KDMEFGANLKI* EPKDGJOMEFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKEFGCNNEKI_EPKDGJOMEFL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KDMEFGANLKI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKEFGCNNEKI_EPKDGJOMEFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ANPHJAOBOFG = ::System::Void (*)(void*, ::KDMEFGANLKI*, const ::MethodInfo*);
    struct Hook_ANPHJAOBOFG { static constexpr ::std::uintptr_t rva = 0x200236B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANPHJAOBOFG"; using Fn = Fn_ANPHJAOBOFG; };
    ::System::Void ANPHJAOBOFG(::KDMEFGANLKI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKEFGCNNEKI_ANPHJAOBOFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KDMEFGANLKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKEFGCNNEKI_ANPHJAOBOFG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x200236C0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKEFGCNNEKI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKEFGCNNEKI_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::OKEFGCNNEKI*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20023860u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::OKEFGCNNEKI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKEFGCNNEKI_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OKEFGCNNEKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKEFGCNNEKI_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::OKEFGCNNEKI* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20023A00u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKEFGCNNEKI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKEFGCNNEKI_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20023B30u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKEFGCNNEKI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKEFGCNNEKI_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20023B90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKEFGCNNEKI_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKEFGCNNEKI_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20023C70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKEFGCNNEKI_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKEFGCNNEKI_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::OKEFGCNNEKI*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20023D10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::OKEFGCNNEKI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKEFGCNNEKI_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OKEFGCNNEKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKEFGCNNEKI_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::OKEFGCNNEKI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20023DD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKEFGCNNEKI_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKEFGCNNEKI_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKEFGCNNEKI) == 0x28, "OKEFGCNNEKI size mismatch");
static_assert(offsetof(OKEFGCNNEKI, DHHIJOGAOFI) == 0x10, "OKEFGCNNEKI.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(OKEFGCNNEKI, MOCFIAEMBFL) == 0x18, "OKEFGCNNEKI.MOCFIAEMBFL offset mismatch");
static_assert(offsetof(OKEFGCNNEKI, GEHFEKFEIGM) == 0x20, "OKEFGCNNEKI.GEHFEKFEIGM offset mismatch");
UNITYSDK_DIAG_POP
