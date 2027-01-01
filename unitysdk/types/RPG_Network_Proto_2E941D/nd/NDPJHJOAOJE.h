#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NDPJHJOAOJE_CTOR_OFFSET UNITYSDK_OFFSET(0x20D14F20)
#define NDPJHJOAOJE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20D14F70)
#define NDPJHJOAOJE_CCTOR_OFFSET UNITYSDK_OFFSET(0x20D15B00)
#define NDPJHJOAOJE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20D14EB0)
#define NDPJHJOAOJE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20D14F10)
#define NDPJHJOAOJE_CLONE_OFFSET UNITYSDK_OFFSET(0x20D15040)
#define NDPJHJOAOJE_BLEMHICDONK_OFFSET UNITYSDK_OFFSET(0x20D15090)
#define NDPJHJOAOJE_MEBKBJFEDCP_OFFSET UNITYSDK_OFFSET(0x20D150A0)
#define NDPJHJOAOJE_MPKLJKDEPCG_OFFSET UNITYSDK_OFFSET(0x20D150B0)
#define NDPJHJOAOJE_EQUALS_OFFSET UNITYSDK_OFFSET(0x20D150C0)
#define NDPJHJOAOJE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20D152A0)
#define NDPJHJOAOJE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20D15440)
#define NDPJHJOAOJE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20D15550)
#define NDPJHJOAOJE_WRITETO_OFFSET UNITYSDK_OFFSET(0x20D155B0)
#define NDPJHJOAOJE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20D156B0)
#define NDPJHJOAOJE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20D15790)
#define NDPJHJOAOJE_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20D158A0)

namespace offsets {
struct NDPJHJOAOJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33517u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MHPNDLICKCL = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_IMLFFCBFNPO = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x48A00u;
    static constexpr ::std::uint32_t kStatic_ENDGMHDHJCB = 0x48A08u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D14F20u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20D14F70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20D15B00u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20D14EB0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20D14F10u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20D15040u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_BLEMHICDONK = 0x20D15090u;
    static constexpr ::std::uintptr_t kRva_MEBKBJFEDCP = 0x20D150A0u;
    static constexpr ::std::uintptr_t kRva_MPKLJKDEPCG = 0x20D150B0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20D150C0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20D152A0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20D15440u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20D15550u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20D155B0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20D156B0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20D15790u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20D158A0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDPJHJOAOJE_TypeDefinitionIndex = 33517u;
#pragma pack(push, 1)
class NDPJHJOAOJE : public ::Il2CppObject {
public:
    using u_u_c = ::NDPJHJOAOJE__u_u_c;
    ::Il2CppObject* MHPNDLICKCL; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::IKMLLJNNKJB* IMLFFCBFNPO; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NDPJHJOAOJE_TypeDefinitionIndex, 0x48A00u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_ENDGMHDHJCB() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NDPJHJOAOJE_TypeDefinitionIndex, 0x48A08u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D14F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPJHJOAOJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPJHJOAOJE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::NDPJHJOAOJE*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20D14F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::NDPJHJOAOJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPJHJOAOJE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDPJHJOAOJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPJHJOAOJE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20D15B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPJHJOAOJE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPJHJOAOJE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20D14EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPJHJOAOJE_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPJHJOAOJE_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20D14F10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPJHJOAOJE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPJHJOAOJE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::NDPJHJOAOJE* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20D15040u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::NDPJHJOAOJE* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPJHJOAOJE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NDPJHJOAOJE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPJHJOAOJE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NDPJHJOAOJE* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::NDPJHJOAOJE*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BLEMHICDONK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BLEMHICDONK { static constexpr ::std::uintptr_t rva = 0x20D15090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLEMHICDONK"; using Fn = Fn_BLEMHICDONK; };
    ::Il2CppObject* BLEMHICDONK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPJHJOAOJE_BLEMHICDONK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPJHJOAOJE_BLEMHICDONK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MEBKBJFEDCP = ::IKMLLJNNKJB* (*)(void*, const ::MethodInfo*);
    struct Hook_MEBKBJFEDCP { static constexpr ::std::uintptr_t rva = 0x20D150A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEBKBJFEDCP"; using Fn = Fn_MEBKBJFEDCP; };
    ::IKMLLJNNKJB* MEBKBJFEDCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPJHJOAOJE_MEBKBJFEDCP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IKMLLJNNKJB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPJHJOAOJE_MEBKBJFEDCP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MPKLJKDEPCG = ::System::Void (*)(void*, ::IKMLLJNNKJB*, const ::MethodInfo*);
    struct Hook_MPKLJKDEPCG { static constexpr ::std::uintptr_t rva = 0x20D150B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPKLJKDEPCG"; using Fn = Fn_MPKLJKDEPCG; };
    ::System::Void MPKLJKDEPCG(::IKMLLJNNKJB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPJHJOAOJE_MPKLJKDEPCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IKMLLJNNKJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPJHJOAOJE_MPKLJKDEPCG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20D150C0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPJHJOAOJE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPJHJOAOJE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::NDPJHJOAOJE*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20D152A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::NDPJHJOAOJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPJHJOAOJE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NDPJHJOAOJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPJHJOAOJE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::NDPJHJOAOJE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20D15440u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPJHJOAOJE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPJHJOAOJE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20D15550u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPJHJOAOJE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPJHJOAOJE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20D155B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPJHJOAOJE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPJHJOAOJE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20D156B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPJHJOAOJE_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPJHJOAOJE_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::NDPJHJOAOJE*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20D15790u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::NDPJHJOAOJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPJHJOAOJE_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDPJHJOAOJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPJHJOAOJE_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::NDPJHJOAOJE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20D158A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPJHJOAOJE_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPJHJOAOJE_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDPJHJOAOJE) == 0x28, "NDPJHJOAOJE size mismatch");
static_assert(offsetof(NDPJHJOAOJE, MHPNDLICKCL) == 0x10, "NDPJHJOAOJE.MHPNDLICKCL offset mismatch");
static_assert(offsetof(NDPJHJOAOJE, DHHIJOGAOFI) == 0x18, "NDPJHJOAOJE.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(NDPJHJOAOJE, IMLFFCBFNPO) == 0x20, "NDPJHJOAOJE.IMLFFCBFNPO offset mismatch");
UNITYSDK_DIAG_POP
