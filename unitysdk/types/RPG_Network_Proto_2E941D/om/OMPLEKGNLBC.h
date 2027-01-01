#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OMPLEKGNLBC_CTOR_OFFSET UNITYSDK_OFFSET(0x2004FA80)
#define OMPLEKGNLBC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2004FB10)
#define OMPLEKGNLBC_CCTOR_OFFSET UNITYSDK_OFFSET(0x200504A0)
#define OMPLEKGNLBC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2004FA10)
#define OMPLEKGNLBC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2004FA70)
#define OMPLEKGNLBC_CLONE_OFFSET UNITYSDK_OFFSET(0x2004FC40)
#define OMPLEKGNLBC_AILACCLIFBD_OFFSET UNITYSDK_OFFSET(0x2004FC90)
#define OMPLEKGNLBC_HLNDFLNCDJG_OFFSET UNITYSDK_OFFSET(0x2004FCA0)
#define OMPLEKGNLBC_LPJKHNFFCDJ_OFFSET UNITYSDK_OFFSET(0x2004FCB0)
#define OMPLEKGNLBC_MDDIMFKCKFI_OFFSET UNITYSDK_OFFSET(0x2004FCC0)
#define OMPLEKGNLBC_EQUALS_OFFSET UNITYSDK_OFFSET(0x2004FCD0)
#define OMPLEKGNLBC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2004FD30)
#define OMPLEKGNLBC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2004FE80)
#define OMPLEKGNLBC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2004FFD0)
#define OMPLEKGNLBC_WRITETO_OFFSET UNITYSDK_OFFSET(0x20050030)
#define OMPLEKGNLBC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x200501A0)
#define OMPLEKGNLBC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x200502A0)
#define OMPLEKGNLBC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20050360)

namespace offsets {
struct OMPLEKGNLBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29343u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EFDLLIGPGAO = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_JCBODCAOPNP = 0x20u;
    static constexpr ::std::size_t kField_NGCGNCPKIEC = 0x28u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x8A80u;
    static constexpr ::std::uint32_t kStatic_PMEEMEINKBA = 0x8A88u;
    static constexpr ::std::uint32_t kStatic_MHKCJBOBAEH = 0x8A90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2004FA80u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2004FB10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x200504A0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2004FA10u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2004FA70u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2004FC40u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_AILACCLIFBD = 0x2004FC90u;
    static constexpr ::std::uintptr_t kRva_HLNDFLNCDJG = 0x2004FCA0u;
    static constexpr ::std::uintptr_t kRva_LPJKHNFFCDJ = 0x2004FCB0u;
    static constexpr ::std::uintptr_t kRva_MDDIMFKCKFI = 0x2004FCC0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2004FCD0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2004FD30u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2004FE80u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2004FFD0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20050030u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x200501A0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x200502A0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20050360u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMPLEKGNLBC_TypeDefinitionIndex = 29343u;
#pragma pack(push, 1)
class OMPLEKGNLBC : public ::Il2CppObject {
public:
    using u_u_c = ::OMPLEKGNLBC__u_u_c;
    ::Il2CppObject* EFDLLIGPGAO; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::Il2CppObject* JCBODCAOPNP; // 0x20
    ::System::Boolean NGCGNCPKIEC; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OMPLEKGNLBC_TypeDefinitionIndex, 0x8A80u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_PMEEMEINKBA() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OMPLEKGNLBC_TypeDefinitionIndex, 0x8A88u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_MHKCJBOBAEH() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OMPLEKGNLBC_TypeDefinitionIndex, 0x8A90u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2004FA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPLEKGNLBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPLEKGNLBC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::OMPLEKGNLBC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2004FB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::OMPLEKGNLBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPLEKGNLBC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMPLEKGNLBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPLEKGNLBC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x200504A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPLEKGNLBC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPLEKGNLBC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2004FA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPLEKGNLBC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPLEKGNLBC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2004FA70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPLEKGNLBC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPLEKGNLBC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::OMPLEKGNLBC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2004FC40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::OMPLEKGNLBC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPLEKGNLBC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OMPLEKGNLBC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPLEKGNLBC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OMPLEKGNLBC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::OMPLEKGNLBC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AILACCLIFBD = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AILACCLIFBD { static constexpr ::std::uintptr_t rva = 0x2004FC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AILACCLIFBD"; using Fn = Fn_AILACCLIFBD; };
    ::Il2CppObject* AILACCLIFBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPLEKGNLBC_AILACCLIFBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPLEKGNLBC_AILACCLIFBD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HLNDFLNCDJG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HLNDFLNCDJG { static constexpr ::std::uintptr_t rva = 0x2004FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLNDFLNCDJG"; using Fn = Fn_HLNDFLNCDJG; };
    ::System::Boolean HLNDFLNCDJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPLEKGNLBC_HLNDFLNCDJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPLEKGNLBC_HLNDFLNCDJG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LPJKHNFFCDJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LPJKHNFFCDJ { static constexpr ::std::uintptr_t rva = 0x2004FCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPJKHNFFCDJ"; using Fn = Fn_LPJKHNFFCDJ; };
    ::System::Void LPJKHNFFCDJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPLEKGNLBC_LPJKHNFFCDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPLEKGNLBC_LPJKHNFFCDJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDDIMFKCKFI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MDDIMFKCKFI { static constexpr ::std::uintptr_t rva = 0x2004FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDDIMFKCKFI"; using Fn = Fn_MDDIMFKCKFI; };
    ::Il2CppObject* MDDIMFKCKFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPLEKGNLBC_MDDIMFKCKFI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPLEKGNLBC_MDDIMFKCKFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2004FCD0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPLEKGNLBC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPLEKGNLBC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::OMPLEKGNLBC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2004FD30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::OMPLEKGNLBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPLEKGNLBC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OMPLEKGNLBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPLEKGNLBC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::OMPLEKGNLBC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2004FE80u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPLEKGNLBC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPLEKGNLBC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2004FFD0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPLEKGNLBC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPLEKGNLBC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20050030u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPLEKGNLBC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPLEKGNLBC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x200501A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPLEKGNLBC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPLEKGNLBC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::OMPLEKGNLBC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x200502A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::OMPLEKGNLBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPLEKGNLBC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMPLEKGNLBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPLEKGNLBC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::OMPLEKGNLBC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20050360u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPLEKGNLBC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPLEKGNLBC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMPLEKGNLBC) == 0x30, "OMPLEKGNLBC size mismatch");
static_assert(offsetof(OMPLEKGNLBC, EFDLLIGPGAO) == 0x10, "OMPLEKGNLBC.EFDLLIGPGAO offset mismatch");
static_assert(offsetof(OMPLEKGNLBC, DHHIJOGAOFI) == 0x18, "OMPLEKGNLBC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(OMPLEKGNLBC, JCBODCAOPNP) == 0x20, "OMPLEKGNLBC.JCBODCAOPNP offset mismatch");
static_assert(offsetof(OMPLEKGNLBC, NGCGNCPKIEC) == 0x28, "OMPLEKGNLBC.NGCGNCPKIEC offset mismatch");
UNITYSDK_DIAG_POP
