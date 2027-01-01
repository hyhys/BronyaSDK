#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NACEGIAMJMG_CTOR_OFFSET UNITYSDK_OFFSET(0x20CDFEE0)
#define NACEGIAMJMG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20CDFEF0)
#define NACEGIAMJMG_CCTOR_OFFSET UNITYSDK_OFFSET(0x20CE05E0)
#define NACEGIAMJMG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20CDFE70)
#define NACEGIAMJMG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20CDFED0)
#define NACEGIAMJMG_CLONE_OFFSET UNITYSDK_OFFSET(0x20CDFF30)
#define NACEGIAMJMG_HNHHFFHAAOF_OFFSET UNITYSDK_OFFSET(0x20CDFFB0)
#define NACEGIAMJMG_MLMDGHMGMPD_OFFSET UNITYSDK_OFFSET(0x20CDFFC0)
#define NACEGIAMJMG_OBNDPBNPOLJ_OFFSET UNITYSDK_OFFSET(0x20CDFFD0)
#define NACEGIAMJMG_FLGKHNLIAOL_OFFSET UNITYSDK_OFFSET(0x20CDFFE0)
#define NACEGIAMJMG_EQUALS_OFFSET UNITYSDK_OFFSET(0x20CDFFF0)
#define NACEGIAMJMG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20CE0100)
#define NACEGIAMJMG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20CE01E0)
#define NACEGIAMJMG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20CE0210)
#define NACEGIAMJMG_WRITETO_OFFSET UNITYSDK_OFFSET(0x20CE0270)
#define NACEGIAMJMG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20CE0380)
#define NACEGIAMJMG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20CE0420)
#define NACEGIAMJMG_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20CE0460)

namespace offsets {
struct NACEGIAMJMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29281u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_LIFLOCBONIF = 0x18u;
    static constexpr ::std::size_t kField_MNEDBKBAJJF = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x41C60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20CDFEE0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20CDFEF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20CE05E0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20CDFE70u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20CDFED0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20CDFF30u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_HNHHFFHAAOF = 0x20CDFFB0u;
    static constexpr ::std::uintptr_t kRva_MLMDGHMGMPD = 0x20CDFFC0u;
    static constexpr ::std::uintptr_t kRva_OBNDPBNPOLJ = 0x20CDFFD0u;
    static constexpr ::std::uintptr_t kRva_FLGKHNLIAOL = 0x20CDFFE0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20CDFFF0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20CE0100u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20CE01E0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20CE0210u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20CE0270u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20CE0380u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20CE0420u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20CE0460u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NACEGIAMJMG_TypeDefinitionIndex = 29281u;
#pragma pack(push, 1)
class NACEGIAMJMG : public ::Il2CppObject {
public:
    using u_u_c = ::NACEGIAMJMG__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 LIFLOCBONIF; // 0x18
    ::System::Boolean MNEDBKBAJJF; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NACEGIAMJMG_TypeDefinitionIndex, 0x41C60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20CDFEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NACEGIAMJMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NACEGIAMJMG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::NACEGIAMJMG*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20CDFEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::NACEGIAMJMG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NACEGIAMJMG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NACEGIAMJMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NACEGIAMJMG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20CE05E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NACEGIAMJMG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NACEGIAMJMG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20CDFE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NACEGIAMJMG_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NACEGIAMJMG_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20CDFED0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NACEGIAMJMG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NACEGIAMJMG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::NACEGIAMJMG* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20CDFF30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::NACEGIAMJMG* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NACEGIAMJMG_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NACEGIAMJMG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NACEGIAMJMG_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NACEGIAMJMG* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::NACEGIAMJMG*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HNHHFFHAAOF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HNHHFFHAAOF { static constexpr ::std::uintptr_t rva = 0x20CDFFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNHHFFHAAOF"; using Fn = Fn_HNHHFFHAAOF; };
    ::System::Boolean HNHHFFHAAOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NACEGIAMJMG_HNHHFFHAAOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NACEGIAMJMG_HNHHFFHAAOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MLMDGHMGMPD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MLMDGHMGMPD { static constexpr ::std::uintptr_t rva = 0x20CDFFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLMDGHMGMPD"; using Fn = Fn_MLMDGHMGMPD; };
    ::System::Void MLMDGHMGMPD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NACEGIAMJMG_MLMDGHMGMPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NACEGIAMJMG_MLMDGHMGMPD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBNDPBNPOLJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OBNDPBNPOLJ { static constexpr ::std::uintptr_t rva = 0x20CDFFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBNDPBNPOLJ"; using Fn = Fn_OBNDPBNPOLJ; };
    ::System::UInt32 OBNDPBNPOLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NACEGIAMJMG_OBNDPBNPOLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NACEGIAMJMG_OBNDPBNPOLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FLGKHNLIAOL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FLGKHNLIAOL { static constexpr ::std::uintptr_t rva = 0x20CDFFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLGKHNLIAOL"; using Fn = Fn_FLGKHNLIAOL; };
    ::System::Void FLGKHNLIAOL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NACEGIAMJMG_FLGKHNLIAOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NACEGIAMJMG_FLGKHNLIAOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20CDFFF0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NACEGIAMJMG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NACEGIAMJMG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::NACEGIAMJMG*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20CE0100u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::NACEGIAMJMG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NACEGIAMJMG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NACEGIAMJMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NACEGIAMJMG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::NACEGIAMJMG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20CE01E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NACEGIAMJMG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NACEGIAMJMG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20CE0210u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NACEGIAMJMG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NACEGIAMJMG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20CE0270u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NACEGIAMJMG_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NACEGIAMJMG_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20CE0380u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NACEGIAMJMG_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NACEGIAMJMG_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::NACEGIAMJMG*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20CE0420u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::NACEGIAMJMG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NACEGIAMJMG_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NACEGIAMJMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NACEGIAMJMG_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::NACEGIAMJMG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20CE0460u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NACEGIAMJMG_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NACEGIAMJMG_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NACEGIAMJMG) == 0x20, "NACEGIAMJMG size mismatch");
static_assert(offsetof(NACEGIAMJMG, DHHIJOGAOFI) == 0x10, "NACEGIAMJMG.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(NACEGIAMJMG, LIFLOCBONIF) == 0x18, "NACEGIAMJMG.LIFLOCBONIF offset mismatch");
static_assert(offsetof(NACEGIAMJMG, MNEDBKBAJJF) == 0x1C, "NACEGIAMJMG.MNEDBKBAJJF offset mismatch");
UNITYSDK_DIAG_POP
