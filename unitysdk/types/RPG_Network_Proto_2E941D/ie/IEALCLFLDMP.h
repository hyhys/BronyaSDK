#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/gf/GFEKOONGJBL.h"

#define IEALCLFLDMP_CTOR_OFFSET UNITYSDK_OFFSET(0x208271C0)
#define IEALCLFLDMP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20827250)
#define IEALCLFLDMP_CCTOR_OFFSET UNITYSDK_OFFSET(0x20827C80)
#define IEALCLFLDMP_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20827150)
#define IEALCLFLDMP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x208271B0)
#define IEALCLFLDMP_CLONE_OFFSET UNITYSDK_OFFSET(0x20827380)
#define IEALCLFLDMP_ICCLMJOFGLJ_OFFSET UNITYSDK_OFFSET(0x208273D0)
#define IEALCLFLDMP_ALAFDLAJOKO_OFFSET UNITYSDK_OFFSET(0x208273E0)
#define IEALCLFLDMP_NLEDLHKHBLL_OFFSET UNITYSDK_OFFSET(0x208273F0)
#define IEALCLFLDMP_IPJHCFJJABK_OFFSET UNITYSDK_OFFSET(0x20827400)
#define IEALCLFLDMP_EQUALS_OFFSET UNITYSDK_OFFSET(0x20827410)
#define IEALCLFLDMP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20827470)
#define IEALCLFLDMP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x208275C0)
#define IEALCLFLDMP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20827710)
#define IEALCLFLDMP_WRITETO_OFFSET UNITYSDK_OFFSET(0x20827770)
#define IEALCLFLDMP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x208278C0)
#define IEALCLFLDMP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20827A70)
#define IEALCLFLDMP_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20827B30)

namespace offsets {
struct IEALCLFLDMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36071u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AIJDFOCLAJE = 0x10u;
    static constexpr ::std::size_t kField_BGHCNKJGNIK = 0x18u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x20u;
    static constexpr ::std::size_t kField_HDGCAKFGHHM = 0x28u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2D890u;
    static constexpr ::std::uint32_t kStatic_CHMLNLANHFI = 0x2D898u;
    static constexpr ::std::uint32_t kStatic_KCNCEBACEKP = 0x2D8A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x208271C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20827250u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20827C80u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20827150u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x208271B0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20827380u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_ICCLMJOFGLJ = 0x208273D0u;
    static constexpr ::std::uintptr_t kRva_ALAFDLAJOKO = 0x208273E0u;
    static constexpr ::std::uintptr_t kRva_NLEDLHKHBLL = 0x208273F0u;
    static constexpr ::std::uintptr_t kRva_IPJHCFJJABK = 0x20827400u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20827410u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20827470u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x208275C0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20827710u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20827770u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x208278C0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20827A70u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20827B30u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEALCLFLDMP_TypeDefinitionIndex = 36071u;
#pragma pack(push, 1)
class IEALCLFLDMP : public ::Il2CppObject {
public:
    using u_u_c = ::IEALCLFLDMP__u_u_c;
    ::Il2CppObject* AIJDFOCLAJE; // 0x10
    ::Il2CppObject* BGHCNKJGNIK; // 0x18
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x20
    ::GFEKOONGJBL HDGCAKFGHHM; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IEALCLFLDMP_TypeDefinitionIndex, 0x2D890u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHMLNLANHFI() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IEALCLFLDMP_TypeDefinitionIndex, 0x2D898u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_KCNCEBACEKP() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IEALCLFLDMP_TypeDefinitionIndex, 0x2D8A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x208271C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEALCLFLDMP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEALCLFLDMP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::IEALCLFLDMP*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20827250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::IEALCLFLDMP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEALCLFLDMP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IEALCLFLDMP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEALCLFLDMP_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20827C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEALCLFLDMP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEALCLFLDMP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20827150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEALCLFLDMP_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEALCLFLDMP_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x208271B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEALCLFLDMP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEALCLFLDMP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::IEALCLFLDMP* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20827380u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::IEALCLFLDMP* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEALCLFLDMP_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IEALCLFLDMP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEALCLFLDMP_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IEALCLFLDMP* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::IEALCLFLDMP*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ICCLMJOFGLJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ICCLMJOFGLJ { static constexpr ::std::uintptr_t rva = 0x208273D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICCLMJOFGLJ"; using Fn = Fn_ICCLMJOFGLJ; };
    ::Il2CppObject* ICCLMJOFGLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEALCLFLDMP_ICCLMJOFGLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEALCLFLDMP_ICCLMJOFGLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ALAFDLAJOKO = ::GFEKOONGJBL (*)(void*, const ::MethodInfo*);
    struct Hook_ALAFDLAJOKO { static constexpr ::std::uintptr_t rva = 0x208273E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALAFDLAJOKO"; using Fn = Fn_ALAFDLAJOKO; };
    ::GFEKOONGJBL ALAFDLAJOKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEALCLFLDMP_ALAFDLAJOKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::GFEKOONGJBL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEALCLFLDMP_ALAFDLAJOKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NLEDLHKHBLL = ::System::Void (*)(void*, ::GFEKOONGJBL, const ::MethodInfo*);
    struct Hook_NLEDLHKHBLL { static constexpr ::std::uintptr_t rva = 0x208273F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLEDLHKHBLL"; using Fn = Fn_NLEDLHKHBLL; };
    ::System::Void NLEDLHKHBLL(::GFEKOONGJBL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEALCLFLDMP_NLEDLHKHBLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFEKOONGJBL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEALCLFLDMP_NLEDLHKHBLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPJHCFJJABK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IPJHCFJJABK { static constexpr ::std::uintptr_t rva = 0x20827400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPJHCFJJABK"; using Fn = Fn_IPJHCFJJABK; };
    ::Il2CppObject* IPJHCFJJABK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEALCLFLDMP_IPJHCFJJABK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEALCLFLDMP_IPJHCFJJABK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20827410u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEALCLFLDMP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEALCLFLDMP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::IEALCLFLDMP*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20827470u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::IEALCLFLDMP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEALCLFLDMP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IEALCLFLDMP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEALCLFLDMP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::IEALCLFLDMP* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x208275C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEALCLFLDMP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEALCLFLDMP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20827710u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEALCLFLDMP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEALCLFLDMP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20827770u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEALCLFLDMP_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEALCLFLDMP_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x208278C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEALCLFLDMP_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEALCLFLDMP_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::IEALCLFLDMP*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20827A70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::IEALCLFLDMP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEALCLFLDMP_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IEALCLFLDMP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEALCLFLDMP_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::IEALCLFLDMP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20827B30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEALCLFLDMP_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEALCLFLDMP_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEALCLFLDMP) == 0x30, "IEALCLFLDMP size mismatch");
static_assert(offsetof(IEALCLFLDMP, AIJDFOCLAJE) == 0x10, "IEALCLFLDMP.AIJDFOCLAJE offset mismatch");
static_assert(offsetof(IEALCLFLDMP, BGHCNKJGNIK) == 0x18, "IEALCLFLDMP.BGHCNKJGNIK offset mismatch");
static_assert(offsetof(IEALCLFLDMP, DHHIJOGAOFI) == 0x20, "IEALCLFLDMP.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(IEALCLFLDMP, HDGCAKFGHHM) == 0x28, "IEALCLFLDMP.HDGCAKFGHHM offset mismatch");
UNITYSDK_DIAG_POP
