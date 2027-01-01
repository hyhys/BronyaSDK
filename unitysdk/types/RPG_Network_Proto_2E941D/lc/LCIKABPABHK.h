#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LCIKABPABHK_CTOR_OFFSET UNITYSDK_OFFSET(0x20B08A10)
#define LCIKABPABHK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20B08A60)
#define LCIKABPABHK_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B095D0)
#define LCIKABPABHK_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20B089A0)
#define LCIKABPABHK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20B08A00)
#define LCIKABPABHK_CLONE_OFFSET UNITYSDK_OFFSET(0x20B08B80)
#define LCIKABPABHK_IEFDHCFLLOH_OFFSET UNITYSDK_OFFSET(0x20B08BD0)
#define LCIKABPABHK_KMMFKMOCBHN_OFFSET UNITYSDK_OFFSET(0x20B08BE0)
#define LCIKABPABHK_ONDPDOLNHCA_OFFSET UNITYSDK_OFFSET(0x20B08BF0)
#define LCIKABPABHK_EQUALS_OFFSET UNITYSDK_OFFSET(0x20B08C00)
#define LCIKABPABHK_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20B08E30)
#define LCIKABPABHK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20B09000)
#define LCIKABPABHK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20B09090)
#define LCIKABPABHK_WRITETO_OFFSET UNITYSDK_OFFSET(0x20B090F0)
#define LCIKABPABHK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20B09200)
#define LCIKABPABHK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20B092F0)
#define LCIKABPABHK_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20B093E0)

namespace offsets {
struct LCIKABPABHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29243u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEBJBEFEKLL = 0x10u;
    static constexpr ::std::size_t kField_DGLOKCIHHNK = 0x18u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x20u;
    static constexpr ::std::uint32_t kStatic_EKCEJIFFCHD = 0xF530u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0xF538u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20B08A10u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20B08A60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20B095D0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20B089A0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20B08A00u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20B08B80u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_IEFDHCFLLOH = 0x20B08BD0u;
    static constexpr ::std::uintptr_t kRva_KMMFKMOCBHN = 0x20B08BE0u;
    static constexpr ::std::uintptr_t kRva_ONDPDOLNHCA = 0x20B08BF0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20B08C00u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20B08E30u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20B09000u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20B09090u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20B090F0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20B09200u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20B092F0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20B093E0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCIKABPABHK_TypeDefinitionIndex = 29243u;
#pragma pack(push, 1)
class LCIKABPABHK : public ::Il2CppObject {
public:
    using u_u_c = ::LCIKABPABHK__u_u_c;
    ::HBBPNKMJFBF* BEBJBEFEKLL; // 0x10
    ::Il2CppObject* DGLOKCIHHNK; // 0x18
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_EKCEJIFFCHD() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LCIKABPABHK_TypeDefinitionIndex, 0xF530u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LCIKABPABHK_TypeDefinitionIndex, 0xF538u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20B08A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCIKABPABHK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCIKABPABHK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::LCIKABPABHK*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20B08A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::LCIKABPABHK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCIKABPABHK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LCIKABPABHK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCIKABPABHK_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20B095D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCIKABPABHK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCIKABPABHK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20B089A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCIKABPABHK_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCIKABPABHK_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20B08A00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCIKABPABHK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCIKABPABHK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::LCIKABPABHK* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20B08B80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::LCIKABPABHK* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCIKABPABHK_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LCIKABPABHK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCIKABPABHK_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LCIKABPABHK* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::LCIKABPABHK*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IEFDHCFLLOH = ::HBBPNKMJFBF* (*)(void*, const ::MethodInfo*);
    struct Hook_IEFDHCFLLOH { static constexpr ::std::uintptr_t rva = 0x20B08BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEFDHCFLLOH"; using Fn = Fn_IEFDHCFLLOH; };
    ::HBBPNKMJFBF* IEFDHCFLLOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCIKABPABHK_IEFDHCFLLOH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HBBPNKMJFBF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCIKABPABHK_IEFDHCFLLOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KMMFKMOCBHN = ::System::Void (*)(void*, ::HBBPNKMJFBF*, const ::MethodInfo*);
    struct Hook_KMMFKMOCBHN { static constexpr ::std::uintptr_t rva = 0x20B08BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMMFKMOCBHN"; using Fn = Fn_KMMFKMOCBHN; };
    ::System::Void KMMFKMOCBHN(::HBBPNKMJFBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCIKABPABHK_KMMFKMOCBHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBBPNKMJFBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCIKABPABHK_KMMFKMOCBHN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ONDPDOLNHCA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ONDPDOLNHCA { static constexpr ::std::uintptr_t rva = 0x20B08BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONDPDOLNHCA"; using Fn = Fn_ONDPDOLNHCA; };
    ::Il2CppObject* ONDPDOLNHCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCIKABPABHK_ONDPDOLNHCA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCIKABPABHK_ONDPDOLNHCA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20B08C00u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCIKABPABHK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCIKABPABHK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::LCIKABPABHK*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20B08E30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::LCIKABPABHK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCIKABPABHK_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LCIKABPABHK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCIKABPABHK_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::LCIKABPABHK* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20B09000u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCIKABPABHK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCIKABPABHK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20B09090u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCIKABPABHK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCIKABPABHK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20B090F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCIKABPABHK_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCIKABPABHK_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20B09200u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCIKABPABHK_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCIKABPABHK_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::LCIKABPABHK*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20B092F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::LCIKABPABHK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCIKABPABHK_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LCIKABPABHK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCIKABPABHK_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::LCIKABPABHK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20B093E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCIKABPABHK_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCIKABPABHK_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCIKABPABHK) == 0x28, "LCIKABPABHK size mismatch");
static_assert(offsetof(LCIKABPABHK, BEBJBEFEKLL) == 0x10, "LCIKABPABHK.BEBJBEFEKLL offset mismatch");
static_assert(offsetof(LCIKABPABHK, DGLOKCIHHNK) == 0x18, "LCIKABPABHK.DGLOKCIHHNK offset mismatch");
static_assert(offsetof(LCIKABPABHK, DHHIJOGAOFI) == 0x20, "LCIKABPABHK.DHHIJOGAOFI offset mismatch");
UNITYSDK_DIAG_POP
