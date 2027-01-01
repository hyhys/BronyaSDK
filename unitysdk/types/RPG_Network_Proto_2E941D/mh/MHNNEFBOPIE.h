#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MHNNEFBOPIE_CTOR_OFFSET UNITYSDK_OFFSET(0x20C6D240)
#define MHNNEFBOPIE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20C6D290)
#define MHNNEFBOPIE_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C6DBE0)
#define MHNNEFBOPIE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20C6D1D0)
#define MHNNEFBOPIE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20C6D230)
#define MHNNEFBOPIE_CLONE_OFFSET UNITYSDK_OFFSET(0x20C6D350)
#define MHNNEFBOPIE_PGAOGGNFFNG_OFFSET UNITYSDK_OFFSET(0x20C6D3A0)
#define MHNNEFBOPIE_KJILKDCCLNM_OFFSET UNITYSDK_OFFSET(0x20C6D3B0)
#define MHNNEFBOPIE_PPMPCAGMGLI_OFFSET UNITYSDK_OFFSET(0x20C6D3C0)
#define MHNNEFBOPIE_EQUALS_OFFSET UNITYSDK_OFFSET(0x20C6D3D0)
#define MHNNEFBOPIE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20C6D560)
#define MHNNEFBOPIE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20C6D690)
#define MHNNEFBOPIE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20C6D700)
#define MHNNEFBOPIE_WRITETO_OFFSET UNITYSDK_OFFSET(0x20C6D760)
#define MHNNEFBOPIE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20C6D860)
#define MHNNEFBOPIE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20C6D970)
#define MHNNEFBOPIE_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20C6DA10)

namespace offsets {
struct MHNNEFBOPIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27045u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NEDMGFEPOKH = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_LMFIGBEHMJE = 0x20u;
    static constexpr ::std::uint32_t kStatic_HOGJAOAAPBO = 0x37780u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x37788u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20C6D240u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20C6D290u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20C6DBE0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20C6D1D0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20C6D230u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20C6D350u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_PGAOGGNFFNG = 0x20C6D3A0u;
    static constexpr ::std::uintptr_t kRva_KJILKDCCLNM = 0x20C6D3B0u;
    static constexpr ::std::uintptr_t kRva_PPMPCAGMGLI = 0x20C6D3C0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20C6D3D0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20C6D560u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20C6D690u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20C6D700u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20C6D760u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20C6D860u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20C6D970u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20C6DA10u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHNNEFBOPIE_TypeDefinitionIndex = 27045u;
#pragma pack(push, 1)
class MHNNEFBOPIE : public ::Il2CppObject {
public:
    using u_u_c = ::MHNNEFBOPIE__u_u_c;
    ::Il2CppObject* NEDMGFEPOKH; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 LMFIGBEHMJE; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_HOGJAOAAPBO() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MHNNEFBOPIE_TypeDefinitionIndex, 0x37780u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MHNNEFBOPIE_TypeDefinitionIndex, 0x37788u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20C6D240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHNNEFBOPIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHNNEFBOPIE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MHNNEFBOPIE*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20C6D290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MHNNEFBOPIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHNNEFBOPIE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MHNNEFBOPIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHNNEFBOPIE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20C6DBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHNNEFBOPIE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHNNEFBOPIE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20C6D1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHNNEFBOPIE_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHNNEFBOPIE_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20C6D230u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHNNEFBOPIE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHNNEFBOPIE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::MHNNEFBOPIE* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20C6D350u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::MHNNEFBOPIE* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHNNEFBOPIE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MHNNEFBOPIE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHNNEFBOPIE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MHNNEFBOPIE* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::MHNNEFBOPIE*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PGAOGGNFFNG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PGAOGGNFFNG { static constexpr ::std::uintptr_t rva = 0x20C6D3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGAOGGNFFNG"; using Fn = Fn_PGAOGGNFFNG; };
    ::System::UInt32 PGAOGGNFFNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHNNEFBOPIE_PGAOGGNFFNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHNNEFBOPIE_PGAOGGNFFNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KJILKDCCLNM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KJILKDCCLNM { static constexpr ::std::uintptr_t rva = 0x20C6D3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJILKDCCLNM"; using Fn = Fn_KJILKDCCLNM; };
    ::System::Void KJILKDCCLNM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHNNEFBOPIE_KJILKDCCLNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHNNEFBOPIE_KJILKDCCLNM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PPMPCAGMGLI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PPMPCAGMGLI { static constexpr ::std::uintptr_t rva = 0x20C6D3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPMPCAGMGLI"; using Fn = Fn_PPMPCAGMGLI; };
    ::Il2CppObject* PPMPCAGMGLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHNNEFBOPIE_PPMPCAGMGLI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHNNEFBOPIE_PPMPCAGMGLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20C6D3D0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHNNEFBOPIE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHNNEFBOPIE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::MHNNEFBOPIE*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20C6D560u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::MHNNEFBOPIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHNNEFBOPIE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MHNNEFBOPIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHNNEFBOPIE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::MHNNEFBOPIE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20C6D690u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHNNEFBOPIE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHNNEFBOPIE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20C6D700u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHNNEFBOPIE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHNNEFBOPIE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20C6D760u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHNNEFBOPIE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHNNEFBOPIE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20C6D860u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHNNEFBOPIE_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHNNEFBOPIE_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::MHNNEFBOPIE*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20C6D970u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::MHNNEFBOPIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHNNEFBOPIE_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MHNNEFBOPIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHNNEFBOPIE_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::MHNNEFBOPIE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20C6DA10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHNNEFBOPIE_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHNNEFBOPIE_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHNNEFBOPIE) == 0x28, "MHNNEFBOPIE size mismatch");
static_assert(offsetof(MHNNEFBOPIE, NEDMGFEPOKH) == 0x10, "MHNNEFBOPIE.NEDMGFEPOKH offset mismatch");
static_assert(offsetof(MHNNEFBOPIE, DHHIJOGAOFI) == 0x18, "MHNNEFBOPIE.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(MHNNEFBOPIE, LMFIGBEHMJE) == 0x20, "MHNNEFBOPIE.LMFIGBEHMJE offset mismatch");
UNITYSDK_DIAG_POP
