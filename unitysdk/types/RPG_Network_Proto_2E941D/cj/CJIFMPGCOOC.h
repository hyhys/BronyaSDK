#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/cj/CJIFMPGCOOC__ABCGLAJELBJ.h"

#define CJIFMPGCOOC_CTOR_OFFSET UNITYSDK_OFFSET(0x2027E260)
#define CJIFMPGCOOC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2027E270)
#define CJIFMPGCOOC_CCTOR_OFFSET UNITYSDK_OFFSET(0x2027ED80)
#define CJIFMPGCOOC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2027E220)
#define CJIFMPGCOOC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2027E250)
#define CJIFMPGCOOC_CLONE_OFFSET UNITYSDK_OFFSET(0x2027E3C0)
#define CJIFMPGCOOC_AFHPFELJKIP_OFFSET UNITYSDK_OFFSET(0x2027E340)
#define CJIFMPGCOOC_ANFJGJIFKEN_OFFSET UNITYSDK_OFFSET(0x2027E3A0)
#define CJIFMPGCOOC_LFOMOHBBOCH_OFFSET UNITYSDK_OFFSET(0x2027E3F0)
#define CJIFMPGCOOC_OLHNDOAIGLI_OFFSET UNITYSDK_OFFSET(0x2027E400)
#define CJIFMPGCOOC_EQUALS_OFFSET UNITYSDK_OFFSET(0x2027E410)
#define CJIFMPGCOOC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2027E440)
#define CJIFMPGCOOC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2027E650)
#define CJIFMPGCOOC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2027E6D0)
#define CJIFMPGCOOC_WRITETO_OFFSET UNITYSDK_OFFSET(0x2027E730)
#define CJIFMPGCOOC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2027E800)
#define CJIFMPGCOOC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2027E8A0)
#define CJIFMPGCOOC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2027EAC0)

namespace offsets {
struct CJIFMPGCOOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28939u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DMJBDCECMBD = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_APJLDAAFFPM = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x60440u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2027E260u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2027E270u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2027ED80u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2027E220u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2027E250u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2027E3C0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_AFHPFELJKIP = 0x2027E340u;
    static constexpr ::std::uintptr_t kRva_ANFJGJIFKEN = 0x2027E3A0u;
    static constexpr ::std::uintptr_t kRva_LFOMOHBBOCH = 0x2027E3F0u;
    static constexpr ::std::uintptr_t kRva_OLHNDOAIGLI = 0x2027E400u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2027E410u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2027E440u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2027E650u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2027E6D0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2027E730u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2027E800u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2027E8A0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2027EAC0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJIFMPGCOOC_TypeDefinitionIndex = 28939u;
#pragma pack(push, 1)
class CJIFMPGCOOC : public ::Il2CppObject {
public:
    using ABCGLAJELBJ = ::CJIFMPGCOOC__ABCGLAJELBJ;
    using u_u_c = ::CJIFMPGCOOC__u_u_c;
    ::Il2CppObject* DMJBDCECMBD; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::CJIFMPGCOOC__ABCGLAJELBJ APJLDAAFFPM; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CJIFMPGCOOC_TypeDefinitionIndex, 0x60440u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2027E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJIFMPGCOOC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJIFMPGCOOC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::CJIFMPGCOOC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2027E270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::CJIFMPGCOOC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJIFMPGCOOC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJIFMPGCOOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJIFMPGCOOC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2027ED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJIFMPGCOOC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJIFMPGCOOC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2027E220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJIFMPGCOOC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJIFMPGCOOC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2027E250u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJIFMPGCOOC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJIFMPGCOOC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::CJIFMPGCOOC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2027E3C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CJIFMPGCOOC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJIFMPGCOOC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CJIFMPGCOOC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJIFMPGCOOC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CJIFMPGCOOC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CJIFMPGCOOC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AFHPFELJKIP = ::DLDPJEILCDB* (*)(void*, const ::MethodInfo*);
    struct Hook_AFHPFELJKIP { static constexpr ::std::uintptr_t rva = 0x2027E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFHPFELJKIP"; using Fn = Fn_AFHPFELJKIP; };
    ::DLDPJEILCDB* AFHPFELJKIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJIFMPGCOOC_AFHPFELJKIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DLDPJEILCDB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJIFMPGCOOC_AFHPFELJKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ANFJGJIFKEN = ::System::Void (*)(void*, ::DLDPJEILCDB*, const ::MethodInfo*);
    struct Hook_ANFJGJIFKEN { static constexpr ::std::uintptr_t rva = 0x2027E3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANFJGJIFKEN"; using Fn = Fn_ANFJGJIFKEN; };
    ::System::Void ANFJGJIFKEN(::DLDPJEILCDB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJIFMPGCOOC_ANFJGJIFKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DLDPJEILCDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJIFMPGCOOC_ANFJGJIFKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LFOMOHBBOCH = ::CJIFMPGCOOC__ABCGLAJELBJ (*)(void*, const ::MethodInfo*);
    struct Hook_LFOMOHBBOCH { static constexpr ::std::uintptr_t rva = 0x2027E3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFOMOHBBOCH"; using Fn = Fn_LFOMOHBBOCH; };
    ::CJIFMPGCOOC__ABCGLAJELBJ LFOMOHBBOCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJIFMPGCOOC_LFOMOHBBOCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CJIFMPGCOOC__ABCGLAJELBJ (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJIFMPGCOOC_LFOMOHBBOCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OLHNDOAIGLI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OLHNDOAIGLI { static constexpr ::std::uintptr_t rva = 0x2027E400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLHNDOAIGLI"; using Fn = Fn_OLHNDOAIGLI; };
    ::System::Void OLHNDOAIGLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJIFMPGCOOC_OLHNDOAIGLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJIFMPGCOOC_OLHNDOAIGLI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2027E410u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJIFMPGCOOC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJIFMPGCOOC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::CJIFMPGCOOC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2027E440u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::CJIFMPGCOOC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJIFMPGCOOC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CJIFMPGCOOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJIFMPGCOOC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::CJIFMPGCOOC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2027E650u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJIFMPGCOOC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJIFMPGCOOC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2027E6D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJIFMPGCOOC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJIFMPGCOOC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2027E730u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJIFMPGCOOC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJIFMPGCOOC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2027E800u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJIFMPGCOOC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJIFMPGCOOC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::CJIFMPGCOOC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2027E8A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::CJIFMPGCOOC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJIFMPGCOOC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJIFMPGCOOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJIFMPGCOOC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::CJIFMPGCOOC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2027EAC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJIFMPGCOOC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJIFMPGCOOC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJIFMPGCOOC) == 0x28, "CJIFMPGCOOC size mismatch");
static_assert(offsetof(CJIFMPGCOOC, DMJBDCECMBD) == 0x10, "CJIFMPGCOOC.DMJBDCECMBD offset mismatch");
static_assert(offsetof(CJIFMPGCOOC, DHHIJOGAOFI) == 0x18, "CJIFMPGCOOC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(CJIFMPGCOOC, APJLDAAFFPM) == 0x20, "CJIFMPGCOOC.APJLDAAFFPM offset mismatch");
UNITYSDK_DIAG_POP
