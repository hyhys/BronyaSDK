#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HIIIBFIMIIE_CTOR_OFFSET UNITYSDK_OFFSET(0x20765340)
#define HIIIBFIMIIE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20765350)
#define HIIIBFIMIIE_CCTOR_OFFSET UNITYSDK_OFFSET(0x20765F60)
#define HIIIBFIMIIE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20765300)
#define HIIIBFIMIIE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20765330)
#define HIIIBFIMIIE_CLONE_OFFSET UNITYSDK_OFFSET(0x20765430)
#define HIIIBFIMIIE_NKAGGKJADGE_OFFSET UNITYSDK_OFFSET(0x20765520)
#define HIIIBFIMIIE_NKOJGOEDHOE_OFFSET UNITYSDK_OFFSET(0x20765530)
#define HIIIBFIMIIE_LPHIKLPBHFM_OFFSET UNITYSDK_OFFSET(0x20765540)
#define HIIIBFIMIIE_IJCFMGLPOKE_OFFSET UNITYSDK_OFFSET(0x20765550)
#define HIIIBFIMIIE_EQUALS_OFFSET UNITYSDK_OFFSET(0x20765560)
#define HIIIBFIMIIE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20765790)
#define HIIIBFIMIIE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x207659C0)
#define HIIIBFIMIIE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20765A30)
#define HIIIBFIMIIE_WRITETO_OFFSET UNITYSDK_OFFSET(0x20765A90)
#define HIIIBFIMIIE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20765B70)
#define HIIIBFIMIIE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20765C00)
#define HIIIBFIMIIE_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20765DB0)

namespace offsets {
struct HIIIBFIMIIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33993u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLFOAEKAMLL = 0x10u;
    static constexpr ::std::size_t kField_ADNLAMBJPOP = 0x18u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x1D0B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20765340u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20765350u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20765F60u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20765300u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20765330u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20765430u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_NKAGGKJADGE = 0x20765520u;
    static constexpr ::std::uintptr_t kRva_NKOJGOEDHOE = 0x20765530u;
    static constexpr ::std::uintptr_t kRva_LPHIKLPBHFM = 0x20765540u;
    static constexpr ::std::uintptr_t kRva_IJCFMGLPOKE = 0x20765550u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20765560u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20765790u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x207659C0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20765A30u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20765A90u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20765B70u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20765C00u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20765DB0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIIIBFIMIIE_TypeDefinitionIndex = 33993u;
#pragma pack(push, 1)
class HIIIBFIMIIE : public ::Il2CppObject {
public:
    using u_u_c = ::HIIIBFIMIIE__u_u_c;
    ::KDMEFGANLKI* MLFOAEKAMLL; // 0x10
    ::BKCJLICDPMD* ADNLAMBJPOP; // 0x18
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HIIIBFIMIIE_TypeDefinitionIndex, 0x1D0B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20765340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIIIBFIMIIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIIIBFIMIIE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HIIIBFIMIIE*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20765350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HIIIBFIMIIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIIIBFIMIIE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIIIBFIMIIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIIIBFIMIIE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20765F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIIIBFIMIIE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIIIBFIMIIE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20765300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIIIBFIMIIE_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIIIBFIMIIE_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20765330u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIIIBFIMIIE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIIIBFIMIIE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HIIIBFIMIIE* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20765430u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HIIIBFIMIIE* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIIIBFIMIIE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIIIBFIMIIE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIIIBFIMIIE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HIIIBFIMIIE* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HIIIBFIMIIE*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKAGGKJADGE = ::BKCJLICDPMD* (*)(void*, const ::MethodInfo*);
    struct Hook_NKAGGKJADGE { static constexpr ::std::uintptr_t rva = 0x20765520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKAGGKJADGE"; using Fn = Fn_NKAGGKJADGE; };
    ::BKCJLICDPMD* NKAGGKJADGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIIIBFIMIIE_NKAGGKJADGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BKCJLICDPMD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIIIBFIMIIE_NKAGGKJADGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NKOJGOEDHOE = ::System::Void (*)(void*, ::BKCJLICDPMD*, const ::MethodInfo*);
    struct Hook_NKOJGOEDHOE { static constexpr ::std::uintptr_t rva = 0x20765530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKOJGOEDHOE"; using Fn = Fn_NKOJGOEDHOE; };
    ::System::Void NKOJGOEDHOE(::BKCJLICDPMD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIIIBFIMIIE_NKOJGOEDHOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKCJLICDPMD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIIIBFIMIIE_NKOJGOEDHOE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LPHIKLPBHFM = ::KDMEFGANLKI* (*)(void*, const ::MethodInfo*);
    struct Hook_LPHIKLPBHFM { static constexpr ::std::uintptr_t rva = 0x20765540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPHIKLPBHFM"; using Fn = Fn_LPHIKLPBHFM; };
    ::KDMEFGANLKI* LPHIKLPBHFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIIIBFIMIIE_LPHIKLPBHFM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KDMEFGANLKI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIIIBFIMIIE_LPHIKLPBHFM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IJCFMGLPOKE = ::System::Void (*)(void*, ::KDMEFGANLKI*, const ::MethodInfo*);
    struct Hook_IJCFMGLPOKE { static constexpr ::std::uintptr_t rva = 0x20765550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJCFMGLPOKE"; using Fn = Fn_IJCFMGLPOKE; };
    ::System::Void IJCFMGLPOKE(::KDMEFGANLKI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIIIBFIMIIE_IJCFMGLPOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KDMEFGANLKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIIIBFIMIIE_IJCFMGLPOKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20765560u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIIIBFIMIIE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIIIBFIMIIE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HIIIBFIMIIE*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20765790u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HIIIBFIMIIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIIIBFIMIIE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HIIIBFIMIIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIIIBFIMIIE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HIIIBFIMIIE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x207659C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIIIBFIMIIE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIIIBFIMIIE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20765A30u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIIIBFIMIIE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIIIBFIMIIE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20765A90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIIIBFIMIIE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIIIBFIMIIE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20765B70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIIIBFIMIIE_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIIIBFIMIIE_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HIIIBFIMIIE*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20765C00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HIIIBFIMIIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIIIBFIMIIE_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIIIBFIMIIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIIIBFIMIIE_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HIIIBFIMIIE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20765DB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIIIBFIMIIE_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIIIBFIMIIE_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIIIBFIMIIE) == 0x28, "HIIIBFIMIIE size mismatch");
static_assert(offsetof(HIIIBFIMIIE, MLFOAEKAMLL) == 0x10, "HIIIBFIMIIE.MLFOAEKAMLL offset mismatch");
static_assert(offsetof(HIIIBFIMIIE, ADNLAMBJPOP) == 0x18, "HIIIBFIMIIE.ADNLAMBJPOP offset mismatch");
static_assert(offsetof(HIIIBFIMIIE, DHHIJOGAOFI) == 0x20, "HIIIBFIMIIE.DHHIJOGAOFI offset mismatch");
UNITYSDK_DIAG_POP
