#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EOKKHLOIBIM_CTOR_OFFSET UNITYSDK_OFFSET(0x204B34C0)
#define EOKKHLOIBIM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x204B34D0)
#define EOKKHLOIBIM_CCTOR_OFFSET UNITYSDK_OFFSET(0x204B3FA0)
#define EOKKHLOIBIM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x204B3450)
#define EOKKHLOIBIM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x204B34B0)
#define EOKKHLOIBIM_CLONE_OFFSET UNITYSDK_OFFSET(0x204B3540)
#define EOKKHLOIBIM_KNCPMANHJHK_OFFSET UNITYSDK_OFFSET(0x204B35E0)
#define EOKKHLOIBIM_MGFPEDFIEHO_OFFSET UNITYSDK_OFFSET(0x204B35F0)
#define EOKKHLOIBIM_OOCHOGNMCBK_OFFSET UNITYSDK_OFFSET(0x204B3600)
#define EOKKHLOIBIM_JNKLEJFMIFA_OFFSET UNITYSDK_OFFSET(0x204B3610)
#define EOKKHLOIBIM_EQUALS_OFFSET UNITYSDK_OFFSET(0x204B3620)
#define EOKKHLOIBIM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x204B3870)
#define EOKKHLOIBIM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x204B3AA0)
#define EOKKHLOIBIM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x204B3B90)
#define EOKKHLOIBIM_WRITETO_OFFSET UNITYSDK_OFFSET(0x204B3BF0)
#define EOKKHLOIBIM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x204B3CD0)
#define EOKKHLOIBIM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x204B3D60)
#define EOKKHLOIBIM_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x204B3E00)

namespace offsets {
struct EOKKHLOIBIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28450u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GCNJHOEJHMK = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_AFIKBALBOLD = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x3F870u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x204B34C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x204B34D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x204B3FA0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x204B3450u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x204B34B0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x204B3540u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_KNCPMANHJHK = 0x204B35E0u;
    static constexpr ::std::uintptr_t kRva_MGFPEDFIEHO = 0x204B35F0u;
    static constexpr ::std::uintptr_t kRva_OOCHOGNMCBK = 0x204B3600u;
    static constexpr ::std::uintptr_t kRva_JNKLEJFMIFA = 0x204B3610u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x204B3620u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x204B3870u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x204B3AA0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x204B3B90u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x204B3BF0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x204B3CD0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x204B3D60u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x204B3E00u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOKKHLOIBIM_TypeDefinitionIndex = 28450u;
#pragma pack(push, 1)
class EOKKHLOIBIM : public ::Il2CppObject {
public:
    using u_u_c = ::EOKKHLOIBIM__u_u_c;
    ::DFFLMEMFPLM* GCNJHOEJHMK; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::DFFLMEMFPLM* AFIKBALBOLD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EOKKHLOIBIM_TypeDefinitionIndex, 0x3F870u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x204B34C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKKHLOIBIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKKHLOIBIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::EOKKHLOIBIM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x204B34D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::EOKKHLOIBIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKKHLOIBIM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOKKHLOIBIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKKHLOIBIM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x204B3FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKKHLOIBIM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKKHLOIBIM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x204B3450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKKHLOIBIM_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKKHLOIBIM_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x204B34B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKKHLOIBIM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKKHLOIBIM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::EOKKHLOIBIM* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x204B3540u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::EOKKHLOIBIM* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKKHLOIBIM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EOKKHLOIBIM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKKHLOIBIM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EOKKHLOIBIM* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::EOKKHLOIBIM*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KNCPMANHJHK = ::DFFLMEMFPLM* (*)(void*, const ::MethodInfo*);
    struct Hook_KNCPMANHJHK { static constexpr ::std::uintptr_t rva = 0x204B35E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNCPMANHJHK"; using Fn = Fn_KNCPMANHJHK; };
    ::DFFLMEMFPLM* KNCPMANHJHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKKHLOIBIM_KNCPMANHJHK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DFFLMEMFPLM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKKHLOIBIM_KNCPMANHJHK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MGFPEDFIEHO = ::System::Void (*)(void*, ::DFFLMEMFPLM*, const ::MethodInfo*);
    struct Hook_MGFPEDFIEHO { static constexpr ::std::uintptr_t rva = 0x204B35F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGFPEDFIEHO"; using Fn = Fn_MGFPEDFIEHO; };
    ::System::Void MGFPEDFIEHO(::DFFLMEMFPLM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKKHLOIBIM_MGFPEDFIEHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFFLMEMFPLM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKKHLOIBIM_MGFPEDFIEHO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OOCHOGNMCBK = ::DFFLMEMFPLM* (*)(void*, const ::MethodInfo*);
    struct Hook_OOCHOGNMCBK { static constexpr ::std::uintptr_t rva = 0x204B3600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOCHOGNMCBK"; using Fn = Fn_OOCHOGNMCBK; };
    ::DFFLMEMFPLM* OOCHOGNMCBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKKHLOIBIM_OOCHOGNMCBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DFFLMEMFPLM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKKHLOIBIM_OOCHOGNMCBK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JNKLEJFMIFA = ::System::Void (*)(void*, ::DFFLMEMFPLM*, const ::MethodInfo*);
    struct Hook_JNKLEJFMIFA { static constexpr ::std::uintptr_t rva = 0x204B3610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNKLEJFMIFA"; using Fn = Fn_JNKLEJFMIFA; };
    ::System::Void JNKLEJFMIFA(::DFFLMEMFPLM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKKHLOIBIM_JNKLEJFMIFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFFLMEMFPLM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKKHLOIBIM_JNKLEJFMIFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x204B3620u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKKHLOIBIM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKKHLOIBIM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::EOKKHLOIBIM*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x204B3870u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::EOKKHLOIBIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKKHLOIBIM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EOKKHLOIBIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKKHLOIBIM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::EOKKHLOIBIM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x204B3AA0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKKHLOIBIM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKKHLOIBIM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x204B3B90u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKKHLOIBIM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKKHLOIBIM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x204B3BF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKKHLOIBIM_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKKHLOIBIM_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x204B3CD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKKHLOIBIM_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKKHLOIBIM_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::EOKKHLOIBIM*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x204B3D60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::EOKKHLOIBIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKKHLOIBIM_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOKKHLOIBIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKKHLOIBIM_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::EOKKHLOIBIM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x204B3E00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKKHLOIBIM_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKKHLOIBIM_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOKKHLOIBIM) == 0x28, "EOKKHLOIBIM size mismatch");
static_assert(offsetof(EOKKHLOIBIM, GCNJHOEJHMK) == 0x10, "EOKKHLOIBIM.GCNJHOEJHMK offset mismatch");
static_assert(offsetof(EOKKHLOIBIM, DHHIJOGAOFI) == 0x18, "EOKKHLOIBIM.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(EOKKHLOIBIM, AFIKBALBOLD) == 0x20, "EOKKHLOIBIM.AFIKBALBOLD offset mismatch");
UNITYSDK_DIAG_POP
