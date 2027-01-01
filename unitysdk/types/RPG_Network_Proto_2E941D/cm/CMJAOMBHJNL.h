#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CMJAOMBHJNL_CTOR_OFFSET UNITYSDK_OFFSET(0x202C8340)
#define CMJAOMBHJNL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x202C8350)
#define CMJAOMBHJNL_CCTOR_OFFSET UNITYSDK_OFFSET(0x202C8A00)
#define CMJAOMBHJNL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x202C8300)
#define CMJAOMBHJNL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x202C8330)
#define CMJAOMBHJNL_CLONE_OFFSET UNITYSDK_OFFSET(0x202C8380)
#define CMJAOMBHJNL_GONODELMECK_OFFSET UNITYSDK_OFFSET(0x202C83D0)
#define CMJAOMBHJNL_BDCOHACJLKJ_OFFSET UNITYSDK_OFFSET(0x202C83E0)
#define CMJAOMBHJNL_KPECOJJBKDA_OFFSET UNITYSDK_OFFSET(0x202C83F0)
#define CMJAOMBHJNL_PKMFJLKJJKP_OFFSET UNITYSDK_OFFSET(0x202C8400)
#define CMJAOMBHJNL_EQUALS_OFFSET UNITYSDK_OFFSET(0x202C8410)
#define CMJAOMBHJNL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x202C84F0)
#define CMJAOMBHJNL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x202C85C0)
#define CMJAOMBHJNL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x202C85F0)
#define CMJAOMBHJNL_WRITETO_OFFSET UNITYSDK_OFFSET(0x202C8650)
#define CMJAOMBHJNL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x202C8730)
#define CMJAOMBHJNL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x202C8840)
#define CMJAOMBHJNL_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x202C8880)

namespace offsets {
struct CMJAOMBHJNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30209u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_FMLIJGKGANB = 0x18u;
    static constexpr ::std::size_t kField_MBECAOPLBLM = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x56F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x202C8340u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x202C8350u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x202C8A00u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x202C8300u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x202C8330u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x202C8380u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_GONODELMECK = 0x202C83D0u;
    static constexpr ::std::uintptr_t kRva_BDCOHACJLKJ = 0x202C83E0u;
    static constexpr ::std::uintptr_t kRva_KPECOJJBKDA = 0x202C83F0u;
    static constexpr ::std::uintptr_t kRva_PKMFJLKJJKP = 0x202C8400u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x202C8410u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x202C84F0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x202C85C0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x202C85F0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x202C8650u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x202C8730u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x202C8840u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x202C8880u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMJAOMBHJNL_TypeDefinitionIndex = 30209u;
#pragma pack(push, 1)
class CMJAOMBHJNL : public ::Il2CppObject {
public:
    using u_u_c = ::CMJAOMBHJNL__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 FMLIJGKGANB; // 0x18
    ::System::UInt32 MBECAOPLBLM; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CMJAOMBHJNL_TypeDefinitionIndex, 0x56F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x202C8340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJAOMBHJNL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJAOMBHJNL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::CMJAOMBHJNL*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x202C8350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::CMJAOMBHJNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJAOMBHJNL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CMJAOMBHJNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJAOMBHJNL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x202C8A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJAOMBHJNL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJAOMBHJNL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x202C8300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJAOMBHJNL_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJAOMBHJNL_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x202C8330u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJAOMBHJNL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJAOMBHJNL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::CMJAOMBHJNL* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x202C8380u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CMJAOMBHJNL* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJAOMBHJNL_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CMJAOMBHJNL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJAOMBHJNL_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CMJAOMBHJNL* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CMJAOMBHJNL*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GONODELMECK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GONODELMECK { static constexpr ::std::uintptr_t rva = 0x202C83D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GONODELMECK"; using Fn = Fn_GONODELMECK; };
    ::System::UInt32 GONODELMECK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJAOMBHJNL_GONODELMECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJAOMBHJNL_GONODELMECK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BDCOHACJLKJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BDCOHACJLKJ { static constexpr ::std::uintptr_t rva = 0x202C83E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDCOHACJLKJ"; using Fn = Fn_BDCOHACJLKJ; };
    ::System::Void BDCOHACJLKJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJAOMBHJNL_BDCOHACJLKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJAOMBHJNL_BDCOHACJLKJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPECOJJBKDA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KPECOJJBKDA { static constexpr ::std::uintptr_t rva = 0x202C83F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPECOJJBKDA"; using Fn = Fn_KPECOJJBKDA; };
    ::System::UInt32 KPECOJJBKDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJAOMBHJNL_KPECOJJBKDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJAOMBHJNL_KPECOJJBKDA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PKMFJLKJJKP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PKMFJLKJJKP { static constexpr ::std::uintptr_t rva = 0x202C8400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKMFJLKJJKP"; using Fn = Fn_PKMFJLKJJKP; };
    ::System::Void PKMFJLKJJKP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJAOMBHJNL_PKMFJLKJJKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJAOMBHJNL_PKMFJLKJJKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x202C8410u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJAOMBHJNL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJAOMBHJNL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::CMJAOMBHJNL*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x202C84F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::CMJAOMBHJNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJAOMBHJNL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CMJAOMBHJNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJAOMBHJNL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::CMJAOMBHJNL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x202C85C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJAOMBHJNL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJAOMBHJNL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x202C85F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJAOMBHJNL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJAOMBHJNL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x202C8650u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJAOMBHJNL_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJAOMBHJNL_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x202C8730u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJAOMBHJNL_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJAOMBHJNL_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::CMJAOMBHJNL*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x202C8840u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::CMJAOMBHJNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJAOMBHJNL_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CMJAOMBHJNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJAOMBHJNL_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::CMJAOMBHJNL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x202C8880u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJAOMBHJNL_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJAOMBHJNL_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMJAOMBHJNL) == 0x20, "CMJAOMBHJNL size mismatch");
static_assert(offsetof(CMJAOMBHJNL, DHHIJOGAOFI) == 0x10, "CMJAOMBHJNL.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(CMJAOMBHJNL, FMLIJGKGANB) == 0x18, "CMJAOMBHJNL.FMLIJGKGANB offset mismatch");
static_assert(offsetof(CMJAOMBHJNL, MBECAOPLBLM) == 0x1C, "CMJAOMBHJNL.MBECAOPLBLM offset mismatch");
UNITYSDK_DIAG_POP
