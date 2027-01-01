#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IBIAJJCMNKO_CTOR_OFFSET UNITYSDK_OFFSET(0x20806820)
#define IBIAJJCMNKO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20806830)
#define IBIAJJCMNKO_CCTOR_OFFSET UNITYSDK_OFFSET(0x20806F20)
#define IBIAJJCMNKO_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x208067E0)
#define IBIAJJCMNKO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20806810)
#define IBIAJJCMNKO_CLONE_OFFSET UNITYSDK_OFFSET(0x20806860)
#define IBIAJJCMNKO_FAHNIHCFNOG_OFFSET UNITYSDK_OFFSET(0x208068B0)
#define IBIAJJCMNKO_DNGEOHDDIHA_OFFSET UNITYSDK_OFFSET(0x208068C0)
#define IBIAJJCMNKO_NJIPLEAJCJI_OFFSET UNITYSDK_OFFSET(0x208068D0)
#define IBIAJJCMNKO_ABFHNNJEOHB_OFFSET UNITYSDK_OFFSET(0x208068E0)
#define IBIAJJCMNKO_EQUALS_OFFSET UNITYSDK_OFFSET(0x208068F0)
#define IBIAJJCMNKO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x208069D0)
#define IBIAJJCMNKO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20806AA0)
#define IBIAJJCMNKO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20806AD0)
#define IBIAJJCMNKO_WRITETO_OFFSET UNITYSDK_OFFSET(0x20806B30)
#define IBIAJJCMNKO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20806C20)
#define IBIAJJCMNKO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20806D60)
#define IBIAJJCMNKO_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20806DA0)

namespace offsets {
struct IBIAJJCMNKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28642u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_DDKDAHKMBFL = 0x18u;
    static constexpr ::std::size_t kField_EJGIJMCPJGJ = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2AAC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20806820u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20806830u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20806F20u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x208067E0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20806810u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20806860u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_FAHNIHCFNOG = 0x208068B0u;
    static constexpr ::std::uintptr_t kRva_DNGEOHDDIHA = 0x208068C0u;
    static constexpr ::std::uintptr_t kRva_NJIPLEAJCJI = 0x208068D0u;
    static constexpr ::std::uintptr_t kRva_ABFHNNJEOHB = 0x208068E0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x208068F0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x208069D0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20806AA0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20806AD0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20806B30u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20806C20u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20806D60u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20806DA0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBIAJJCMNKO_TypeDefinitionIndex = 28642u;
#pragma pack(push, 1)
class IBIAJJCMNKO : public ::Il2CppObject {
public:
    using u_u_c = ::IBIAJJCMNKO__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 DDKDAHKMBFL; // 0x18
    ::System::Int32 EJGIJMCPJGJ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IBIAJJCMNKO_TypeDefinitionIndex, 0x2AAC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20806820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBIAJJCMNKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBIAJJCMNKO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::IBIAJJCMNKO*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20806830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::IBIAJJCMNKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBIAJJCMNKO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IBIAJJCMNKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBIAJJCMNKO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20806F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBIAJJCMNKO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBIAJJCMNKO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x208067E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBIAJJCMNKO_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBIAJJCMNKO_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20806810u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBIAJJCMNKO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBIAJJCMNKO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::IBIAJJCMNKO* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20806860u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::IBIAJJCMNKO* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBIAJJCMNKO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IBIAJJCMNKO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBIAJJCMNKO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IBIAJJCMNKO* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::IBIAJJCMNKO*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FAHNIHCFNOG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FAHNIHCFNOG { static constexpr ::std::uintptr_t rva = 0x208068B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAHNIHCFNOG"; using Fn = Fn_FAHNIHCFNOG; };
    ::System::UInt32 FAHNIHCFNOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBIAJJCMNKO_FAHNIHCFNOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBIAJJCMNKO_FAHNIHCFNOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DNGEOHDDIHA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DNGEOHDDIHA { static constexpr ::std::uintptr_t rva = 0x208068C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNGEOHDDIHA"; using Fn = Fn_DNGEOHDDIHA; };
    ::System::Void DNGEOHDDIHA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBIAJJCMNKO_DNGEOHDDIHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBIAJJCMNKO_DNGEOHDDIHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJIPLEAJCJI = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_NJIPLEAJCJI { static constexpr ::std::uintptr_t rva = 0x208068D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJIPLEAJCJI"; using Fn = Fn_NJIPLEAJCJI; };
    ::System::Int32 NJIPLEAJCJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBIAJJCMNKO_NJIPLEAJCJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBIAJJCMNKO_NJIPLEAJCJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ABFHNNJEOHB = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ABFHNNJEOHB { static constexpr ::std::uintptr_t rva = 0x208068E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABFHNNJEOHB"; using Fn = Fn_ABFHNNJEOHB; };
    ::System::Void ABFHNNJEOHB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBIAJJCMNKO_ABFHNNJEOHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBIAJJCMNKO_ABFHNNJEOHB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x208068F0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBIAJJCMNKO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBIAJJCMNKO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::IBIAJJCMNKO*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x208069D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::IBIAJJCMNKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBIAJJCMNKO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IBIAJJCMNKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBIAJJCMNKO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::IBIAJJCMNKO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20806AA0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBIAJJCMNKO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBIAJJCMNKO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20806AD0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBIAJJCMNKO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBIAJJCMNKO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20806B30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBIAJJCMNKO_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBIAJJCMNKO_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20806C20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBIAJJCMNKO_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBIAJJCMNKO_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::IBIAJJCMNKO*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20806D60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::IBIAJJCMNKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBIAJJCMNKO_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IBIAJJCMNKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBIAJJCMNKO_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::IBIAJJCMNKO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20806DA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBIAJJCMNKO_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBIAJJCMNKO_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBIAJJCMNKO) == 0x20, "IBIAJJCMNKO size mismatch");
static_assert(offsetof(IBIAJJCMNKO, DHHIJOGAOFI) == 0x10, "IBIAJJCMNKO.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(IBIAJJCMNKO, DDKDAHKMBFL) == 0x18, "IBIAJJCMNKO.DDKDAHKMBFL offset mismatch");
static_assert(offsetof(IBIAJJCMNKO, EJGIJMCPJGJ) == 0x1C, "IBIAJJCMNKO.EJGIJMCPJGJ offset mismatch");
UNITYSDK_DIAG_POP
