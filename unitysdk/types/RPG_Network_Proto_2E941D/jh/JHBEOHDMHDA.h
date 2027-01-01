#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JHBEOHDMHDA_CTOR_OFFSET UNITYSDK_OFFSET(0x2092C060)
#define JHBEOHDMHDA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2092C070)
#define JHBEOHDMHDA_CCTOR_OFFSET UNITYSDK_OFFSET(0x209495F0)
#define JHBEOHDMHDA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2092BFF0)
#define JHBEOHDMHDA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2092C050)
#define JHBEOHDMHDA_CLONE_OFFSET UNITYSDK_OFFSET(0x2092C0E0)
#define JHBEOHDMHDA_GCBKAFGMDLH_OFFSET UNITYSDK_OFFSET(0x2092C190)
#define JHBEOHDMHDA_BIAAPAOGCBC_OFFSET UNITYSDK_OFFSET(0x2092C1A0)
#define JHBEOHDMHDA_INLHKEEKBMB_OFFSET UNITYSDK_OFFSET(0x2092C1B0)
#define JHBEOHDMHDA_EJKNMFBMPCA_OFFSET UNITYSDK_OFFSET(0x2092C1C0)
#define JHBEOHDMHDA_EQUALS_OFFSET UNITYSDK_OFFSET(0x2092C1D0)
#define JHBEOHDMHDA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2092C390)
#define JHBEOHDMHDA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2092C510)
#define JHBEOHDMHDA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2092C560)
#define JHBEOHDMHDA_WRITETO_OFFSET UNITYSDK_OFFSET(0x2092C5C0)
#define JHBEOHDMHDA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2092C6D0)
#define JHBEOHDMHDA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x209493C0)
#define JHBEOHDMHDA_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20949460)

namespace offsets {
struct JHBEOHDMHDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34770u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_LABMEBNLBCI = 0x18u;
    static constexpr ::std::size_t kField_HCBBOMNMPAM = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x49B30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2092C060u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2092C070u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x209495F0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2092BFF0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2092C050u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2092C0E0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_GCBKAFGMDLH = 0x2092C190u;
    static constexpr ::std::uintptr_t kRva_BIAAPAOGCBC = 0x2092C1A0u;
    static constexpr ::std::uintptr_t kRva_INLHKEEKBMB = 0x2092C1B0u;
    static constexpr ::std::uintptr_t kRva_EJKNMFBMPCA = 0x2092C1C0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2092C1D0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2092C390u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2092C510u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2092C560u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2092C5C0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2092C6D0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x209493C0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20949460u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHBEOHDMHDA_TypeDefinitionIndex = 34770u;
#pragma pack(push, 1)
class JHBEOHDMHDA : public ::Il2CppObject {
public:
    using u_u_c = ::JHBEOHDMHDA__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::OCBPJLLLJGO* LABMEBNLBCI; // 0x18
    ::System::Boolean HCBBOMNMPAM; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JHBEOHDMHDA_TypeDefinitionIndex, 0x49B30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2092C060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHBEOHDMHDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHBEOHDMHDA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JHBEOHDMHDA*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2092C070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JHBEOHDMHDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHBEOHDMHDA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JHBEOHDMHDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHBEOHDMHDA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x209495F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHBEOHDMHDA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHBEOHDMHDA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2092BFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHBEOHDMHDA_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHBEOHDMHDA_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2092C050u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHBEOHDMHDA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHBEOHDMHDA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JHBEOHDMHDA* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2092C0E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JHBEOHDMHDA* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHBEOHDMHDA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JHBEOHDMHDA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHBEOHDMHDA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JHBEOHDMHDA* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JHBEOHDMHDA*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GCBKAFGMDLH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GCBKAFGMDLH { static constexpr ::std::uintptr_t rva = 0x2092C190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCBKAFGMDLH"; using Fn = Fn_GCBKAFGMDLH; };
    ::System::Boolean GCBKAFGMDLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHBEOHDMHDA_GCBKAFGMDLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHBEOHDMHDA_GCBKAFGMDLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BIAAPAOGCBC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BIAAPAOGCBC { static constexpr ::std::uintptr_t rva = 0x2092C1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIAAPAOGCBC"; using Fn = Fn_BIAAPAOGCBC; };
    ::System::Void BIAAPAOGCBC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHBEOHDMHDA_BIAAPAOGCBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHBEOHDMHDA_BIAAPAOGCBC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INLHKEEKBMB = ::OCBPJLLLJGO* (*)(void*, const ::MethodInfo*);
    struct Hook_INLHKEEKBMB { static constexpr ::std::uintptr_t rva = 0x2092C1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INLHKEEKBMB"; using Fn = Fn_INLHKEEKBMB; };
    ::OCBPJLLLJGO* INLHKEEKBMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHBEOHDMHDA_INLHKEEKBMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OCBPJLLLJGO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHBEOHDMHDA_INLHKEEKBMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EJKNMFBMPCA = ::System::Void (*)(void*, ::OCBPJLLLJGO*, const ::MethodInfo*);
    struct Hook_EJKNMFBMPCA { static constexpr ::std::uintptr_t rva = 0x2092C1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJKNMFBMPCA"; using Fn = Fn_EJKNMFBMPCA; };
    ::System::Void EJKNMFBMPCA(::OCBPJLLLJGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHBEOHDMHDA_EJKNMFBMPCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCBPJLLLJGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHBEOHDMHDA_EJKNMFBMPCA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2092C1D0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHBEOHDMHDA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHBEOHDMHDA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JHBEOHDMHDA*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2092C390u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JHBEOHDMHDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHBEOHDMHDA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JHBEOHDMHDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHBEOHDMHDA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JHBEOHDMHDA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2092C510u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHBEOHDMHDA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHBEOHDMHDA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2092C560u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHBEOHDMHDA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHBEOHDMHDA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2092C5C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHBEOHDMHDA_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHBEOHDMHDA_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2092C6D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHBEOHDMHDA_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHBEOHDMHDA_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JHBEOHDMHDA*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x209493C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JHBEOHDMHDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHBEOHDMHDA_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JHBEOHDMHDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHBEOHDMHDA_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JHBEOHDMHDA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20949460u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHBEOHDMHDA_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHBEOHDMHDA_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHBEOHDMHDA) == 0x28, "JHBEOHDMHDA size mismatch");
static_assert(offsetof(JHBEOHDMHDA, DHHIJOGAOFI) == 0x10, "JHBEOHDMHDA.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JHBEOHDMHDA, LABMEBNLBCI) == 0x18, "JHBEOHDMHDA.LABMEBNLBCI offset mismatch");
static_assert(offsetof(JHBEOHDMHDA, HCBBOMNMPAM) == 0x20, "JHBEOHDMHDA.HCBBOMNMPAM offset mismatch");
UNITYSDK_DIAG_POP
