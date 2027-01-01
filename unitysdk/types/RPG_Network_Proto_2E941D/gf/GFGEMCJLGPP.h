#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GFGEMCJLGPP_CTOR_OFFSET UNITYSDK_OFFSET(0x20628070)
#define GFGEMCJLGPP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x206280C0)
#define GFGEMCJLGPP_CCTOR_OFFSET UNITYSDK_OFFSET(0x20628880)
#define GFGEMCJLGPP_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20628030)
#define GFGEMCJLGPP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20628060)
#define GFGEMCJLGPP_CLONE_OFFSET UNITYSDK_OFFSET(0x20628150)
#define GFGEMCJLGPP_CEPAAIBOKNL_OFFSET UNITYSDK_OFFSET(0x20628180)
#define GFGEMCJLGPP_PKFKJCPLLOM_OFFSET UNITYSDK_OFFSET(0x20628190)
#define GFGEMCJLGPP_JJDKOEONGHO_OFFSET UNITYSDK_OFFSET(0x206281A0)
#define GFGEMCJLGPP_GDELACEOOBH_OFFSET UNITYSDK_OFFSET(0x206281B0)
#define GFGEMCJLGPP_DEKJBNNGOLI_OFFSET UNITYSDK_OFFSET(0x206281C0)
#define GFGEMCJLGPP_EQUALS_OFFSET UNITYSDK_OFFSET(0x206281D0)
#define GFGEMCJLGPP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20628250)
#define GFGEMCJLGPP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20628350)
#define GFGEMCJLGPP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20628450)
#define GFGEMCJLGPP_WRITETO_OFFSET UNITYSDK_OFFSET(0x206284B0)
#define GFGEMCJLGPP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x206285E0)
#define GFGEMCJLGPP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20628750)
#define GFGEMCJLGPP_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x206287B0)

namespace offsets {
struct GFGEMCJLGPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32512u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_MKCGNJININI = 0x18u;
    static constexpr ::std::size_t kField_PJLEJLBFGGC = 0x20u;
    static constexpr ::std::size_t kField_LAPNIOGIGPL = 0x24u;
    static constexpr ::std::uint32_t kStatic_LLMCJDLDDNJ = 0x690E0u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x690E8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20628070u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x206280C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20628880u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20628030u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20628060u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20628150u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_CEPAAIBOKNL = 0x20628180u;
    static constexpr ::std::uintptr_t kRva_PKFKJCPLLOM = 0x20628190u;
    static constexpr ::std::uintptr_t kRva_JJDKOEONGHO = 0x206281A0u;
    static constexpr ::std::uintptr_t kRva_GDELACEOOBH = 0x206281B0u;
    static constexpr ::std::uintptr_t kRva_DEKJBNNGOLI = 0x206281C0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x206281D0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20628250u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20628350u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20628450u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x206284B0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x206285E0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20628750u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x206287B0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFGEMCJLGPP_TypeDefinitionIndex = 32512u;
#pragma pack(push, 1)
class GFGEMCJLGPP : public ::Il2CppObject {
public:
    using u_u_c = ::GFGEMCJLGPP__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* MKCGNJININI; // 0x18
    ::System::UInt32 PJLEJLBFGGC; // 0x20
    ::System::UInt32 LAPNIOGIGPL; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_LLMCJDLDDNJ() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GFGEMCJLGPP_TypeDefinitionIndex, 0x690E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GFGEMCJLGPP_TypeDefinitionIndex, 0x690E8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20628070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGEMCJLGPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGEMCJLGPP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GFGEMCJLGPP*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x206280C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GFGEMCJLGPP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGEMCJLGPP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFGEMCJLGPP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGEMCJLGPP_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20628880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGEMCJLGPP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGEMCJLGPP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20628030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGEMCJLGPP_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGEMCJLGPP_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20628060u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGEMCJLGPP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGEMCJLGPP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::GFGEMCJLGPP* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20628150u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::GFGEMCJLGPP* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGEMCJLGPP_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GFGEMCJLGPP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGEMCJLGPP_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GFGEMCJLGPP* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::GFGEMCJLGPP*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CEPAAIBOKNL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CEPAAIBOKNL { static constexpr ::std::uintptr_t rva = 0x20628180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEPAAIBOKNL"; using Fn = Fn_CEPAAIBOKNL; };
    ::Il2CppObject* CEPAAIBOKNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGEMCJLGPP_CEPAAIBOKNL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGEMCJLGPP_CEPAAIBOKNL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PKFKJCPLLOM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PKFKJCPLLOM { static constexpr ::std::uintptr_t rva = 0x20628190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKFKJCPLLOM"; using Fn = Fn_PKFKJCPLLOM; };
    ::System::UInt32 PKFKJCPLLOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGEMCJLGPP_PKFKJCPLLOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGEMCJLGPP_PKFKJCPLLOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JJDKOEONGHO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JJDKOEONGHO { static constexpr ::std::uintptr_t rva = 0x206281A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJDKOEONGHO"; using Fn = Fn_JJDKOEONGHO; };
    ::System::Void JJDKOEONGHO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGEMCJLGPP_JJDKOEONGHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGEMCJLGPP_JJDKOEONGHO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GDELACEOOBH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GDELACEOOBH { static constexpr ::std::uintptr_t rva = 0x206281B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDELACEOOBH"; using Fn = Fn_GDELACEOOBH; };
    ::System::UInt32 GDELACEOOBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGEMCJLGPP_GDELACEOOBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGEMCJLGPP_GDELACEOOBH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DEKJBNNGOLI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DEKJBNNGOLI { static constexpr ::std::uintptr_t rva = 0x206281C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEKJBNNGOLI"; using Fn = Fn_DEKJBNNGOLI; };
    ::System::Void DEKJBNNGOLI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGEMCJLGPP_DEKJBNNGOLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGEMCJLGPP_DEKJBNNGOLI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x206281D0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGEMCJLGPP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGEMCJLGPP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GFGEMCJLGPP*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20628250u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GFGEMCJLGPP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGEMCJLGPP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GFGEMCJLGPP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGEMCJLGPP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GFGEMCJLGPP* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20628350u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGEMCJLGPP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGEMCJLGPP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20628450u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGEMCJLGPP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGEMCJLGPP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x206284B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGEMCJLGPP_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGEMCJLGPP_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x206285E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGEMCJLGPP_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGEMCJLGPP_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::GFGEMCJLGPP*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20628750u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::GFGEMCJLGPP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGEMCJLGPP_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFGEMCJLGPP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGEMCJLGPP_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::GFGEMCJLGPP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x206287B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGEMCJLGPP_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGEMCJLGPP_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFGEMCJLGPP) == 0x28, "GFGEMCJLGPP size mismatch");
static_assert(offsetof(GFGEMCJLGPP, DHHIJOGAOFI) == 0x10, "GFGEMCJLGPP.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(GFGEMCJLGPP, MKCGNJININI) == 0x18, "GFGEMCJLGPP.MKCGNJININI offset mismatch");
static_assert(offsetof(GFGEMCJLGPP, PJLEJLBFGGC) == 0x20, "GFGEMCJLGPP.PJLEJLBFGGC offset mismatch");
static_assert(offsetof(GFGEMCJLGPP, LAPNIOGIGPL) == 0x24, "GFGEMCJLGPP.LAPNIOGIGPL offset mismatch");
UNITYSDK_DIAG_POP
