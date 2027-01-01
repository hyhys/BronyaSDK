#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ao/AOPOBBPLHAE.h"

#define BGFJBBFHHCJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE9DF60)
#define BGFJBBFHHCJ_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FE9DF70)
#define BGFJBBFHHCJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE9E670)
#define BGFJBBFHHCJ_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FE9DF20)
#define BGFJBBFHHCJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FE9DF50)
#define BGFJBBFHHCJ_CLONE_OFFSET UNITYSDK_OFFSET(0x1FE9DFA0)
#define BGFJBBFHHCJ_AMEFBODJIHJ_OFFSET UNITYSDK_OFFSET(0x1FE9DFF0)
#define BGFJBBFHHCJ_KMANAJJOLLP_OFFSET UNITYSDK_OFFSET(0x1FE9E000)
#define BGFJBBFHHCJ_DFAPPLENCIA_OFFSET UNITYSDK_OFFSET(0x1FE9E010)
#define BGFJBBFHHCJ_IPOAEBNIIBC_OFFSET UNITYSDK_OFFSET(0x1FE9E020)
#define BGFJBBFHHCJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FE9E030)
#define BGFJBBFHHCJ_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1FE9E110)
#define BGFJBBFHHCJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FE9E1E0)
#define BGFJBBFHHCJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FE9E210)
#define BGFJBBFHHCJ_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FE9E270)
#define BGFJBBFHHCJ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FE9E360)
#define BGFJBBFHHCJ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FE9E4B0)
#define BGFJBBFHHCJ_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1FE9E4F0)

namespace offsets {
struct BGFJBBFHHCJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32429u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_AAGAKAIKGCM = 0x18u;
    static constexpr ::std::size_t kField_BKDMACAFPDO = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x3B860u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE9DF60u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FE9DF70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FE9E670u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x1FE9DF20u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x1FE9DF50u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1FE9DFA0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_AMEFBODJIHJ = 0x1FE9DFF0u;
    static constexpr ::std::uintptr_t kRva_KMANAJJOLLP = 0x1FE9E000u;
    static constexpr ::std::uintptr_t kRva_DFAPPLENCIA = 0x1FE9E010u;
    static constexpr ::std::uintptr_t kRva_IPOAEBNIIBC = 0x1FE9E020u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FE9E030u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1FE9E110u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FE9E1E0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FE9E210u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1FE9E270u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1FE9E360u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1FE9E4B0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1FE9E4F0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGFJBBFHHCJ_TypeDefinitionIndex = 32429u;
#pragma pack(push, 1)
class BGFJBBFHHCJ : public ::Il2CppObject {
public:
    using u_u_c = ::BGFJBBFHHCJ__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 AAGAKAIKGCM; // 0x18
    ::AOPOBBPLHAE BKDMACAFPDO; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BGFJBBFHHCJ_TypeDefinitionIndex, 0x3B860u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE9DF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFJBBFHHCJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFJBBFHHCJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BGFJBBFHHCJ*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FE9DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BGFJBBFHHCJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFJBBFHHCJ_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGFJBBFHHCJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFJBBFHHCJ_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FE9E670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFJBBFHHCJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFJBBFHHCJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x1FE9DF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFJBBFHHCJ_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFJBBFHHCJ_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1FE9DF50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFJBBFHHCJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFJBBFHHCJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::BGFJBBFHHCJ* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1FE9DFA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::BGFJBBFHHCJ* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFJBBFHHCJ_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BGFJBBFHHCJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFJBBFHHCJ_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BGFJBBFHHCJ* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::BGFJBBFHHCJ*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AMEFBODJIHJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AMEFBODJIHJ { static constexpr ::std::uintptr_t rva = 0x1FE9DFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMEFBODJIHJ"; using Fn = Fn_AMEFBODJIHJ; };
    ::System::UInt32 AMEFBODJIHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFJBBFHHCJ_AMEFBODJIHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFJBBFHHCJ_AMEFBODJIHJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KMANAJJOLLP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KMANAJJOLLP { static constexpr ::std::uintptr_t rva = 0x1FE9E000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMANAJJOLLP"; using Fn = Fn_KMANAJJOLLP; };
    ::System::Void KMANAJJOLLP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFJBBFHHCJ_KMANAJJOLLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFJBBFHHCJ_KMANAJJOLLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DFAPPLENCIA = ::AOPOBBPLHAE (*)(void*, const ::MethodInfo*);
    struct Hook_DFAPPLENCIA { static constexpr ::std::uintptr_t rva = 0x1FE9E010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFAPPLENCIA"; using Fn = Fn_DFAPPLENCIA; };
    ::AOPOBBPLHAE DFAPPLENCIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFJBBFHHCJ_DFAPPLENCIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AOPOBBPLHAE (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFJBBFHHCJ_DFAPPLENCIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IPOAEBNIIBC = ::System::Void (*)(void*, ::AOPOBBPLHAE, const ::MethodInfo*);
    struct Hook_IPOAEBNIIBC { static constexpr ::std::uintptr_t rva = 0x1FE9E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPOAEBNIIBC"; using Fn = Fn_IPOAEBNIIBC; };
    ::System::Void IPOAEBNIIBC(::AOPOBBPLHAE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFJBBFHHCJ_IPOAEBNIIBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPOBBPLHAE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFJBBFHHCJ_IPOAEBNIIBC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FE9E030u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFJBBFHHCJ_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFJBBFHHCJ_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BGFJBBFHHCJ*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1FE9E110u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BGFJBBFHHCJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFJBBFHHCJ_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BGFJBBFHHCJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFJBBFHHCJ_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BGFJBBFHHCJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FE9E1E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFJBBFHHCJ_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFJBBFHHCJ_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FE9E210u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFJBBFHHCJ_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFJBBFHHCJ_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1FE9E270u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFJBBFHHCJ_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFJBBFHHCJ_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1FE9E360u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFJBBFHHCJ_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFJBBFHHCJ_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::BGFJBBFHHCJ*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1FE9E4B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::BGFJBBFHHCJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFJBBFHHCJ_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGFJBBFHHCJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFJBBFHHCJ_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::BGFJBBFHHCJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1FE9E4F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFJBBFHHCJ_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFJBBFHHCJ_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGFJBBFHHCJ) == 0x20, "BGFJBBFHHCJ size mismatch");
static_assert(offsetof(BGFJBBFHHCJ, DHHIJOGAOFI) == 0x10, "BGFJBBFHHCJ.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(BGFJBBFHHCJ, AAGAKAIKGCM) == 0x18, "BGFJBBFHHCJ.AAGAKAIKGCM offset mismatch");
static_assert(offsetof(BGFJBBFHHCJ, BKDMACAFPDO) == 0x1C, "BGFJBBFHHCJ.BKDMACAFPDO offset mismatch");
UNITYSDK_DIAG_POP
