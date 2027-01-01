#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GFMDKGLKCOF_CTOR_OFFSET UNITYSDK_OFFSET(0x20630230)
#define GFMDKGLKCOF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20630240)
#define GFMDKGLKCOF_CCTOR_OFFSET UNITYSDK_OFFSET(0x206308F0)
#define GFMDKGLKCOF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x206301F0)
#define GFMDKGLKCOF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20630220)
#define GFMDKGLKCOF_CLONE_OFFSET UNITYSDK_OFFSET(0x20630270)
#define GFMDKGLKCOF_CKNCGBKFJLM_OFFSET UNITYSDK_OFFSET(0x206302C0)
#define GFMDKGLKCOF_PAAPPKICAOF_OFFSET UNITYSDK_OFFSET(0x206302D0)
#define GFMDKGLKCOF_IDNFENJBNPP_OFFSET UNITYSDK_OFFSET(0x206302E0)
#define GFMDKGLKCOF_AGEKDECKNGG_OFFSET UNITYSDK_OFFSET(0x206302F0)
#define GFMDKGLKCOF_EQUALS_OFFSET UNITYSDK_OFFSET(0x20630300)
#define GFMDKGLKCOF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x206303E0)
#define GFMDKGLKCOF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x206304B0)
#define GFMDKGLKCOF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x206304E0)
#define GFMDKGLKCOF_WRITETO_OFFSET UNITYSDK_OFFSET(0x20630540)
#define GFMDKGLKCOF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20630620)
#define GFMDKGLKCOF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20630730)
#define GFMDKGLKCOF_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20630770)

namespace offsets {
struct GFMDKGLKCOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34413u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_OAJAKDPLAKG = 0x18u;
    static constexpr ::std::size_t kField_DEJFOEHNFJA = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x696F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20630230u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20630240u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x206308F0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x206301F0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20630220u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20630270u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_CKNCGBKFJLM = 0x206302C0u;
    static constexpr ::std::uintptr_t kRva_PAAPPKICAOF = 0x206302D0u;
    static constexpr ::std::uintptr_t kRva_IDNFENJBNPP = 0x206302E0u;
    static constexpr ::std::uintptr_t kRva_AGEKDECKNGG = 0x206302F0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20630300u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x206303E0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x206304B0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x206304E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20630540u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20630620u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20630730u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20630770u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFMDKGLKCOF_TypeDefinitionIndex = 34413u;
#pragma pack(push, 1)
class GFMDKGLKCOF : public ::Il2CppObject {
public:
    using u_u_c = ::GFMDKGLKCOF__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 OAJAKDPLAKG; // 0x18
    ::System::UInt32 DEJFOEHNFJA; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GFMDKGLKCOF_TypeDefinitionIndex, 0x696F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20630230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFMDKGLKCOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFMDKGLKCOF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GFMDKGLKCOF*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20630240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GFMDKGLKCOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFMDKGLKCOF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFMDKGLKCOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFMDKGLKCOF_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x206308F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFMDKGLKCOF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFMDKGLKCOF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x206301F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFMDKGLKCOF_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFMDKGLKCOF_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20630220u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFMDKGLKCOF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFMDKGLKCOF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::GFMDKGLKCOF* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20630270u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::GFMDKGLKCOF* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFMDKGLKCOF_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GFMDKGLKCOF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFMDKGLKCOF_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GFMDKGLKCOF* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::GFMDKGLKCOF*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CKNCGBKFJLM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CKNCGBKFJLM { static constexpr ::std::uintptr_t rva = 0x206302C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKNCGBKFJLM"; using Fn = Fn_CKNCGBKFJLM; };
    ::System::UInt32 CKNCGBKFJLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFMDKGLKCOF_CKNCGBKFJLM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFMDKGLKCOF_CKNCGBKFJLM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PAAPPKICAOF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PAAPPKICAOF { static constexpr ::std::uintptr_t rva = 0x206302D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAAPPKICAOF"; using Fn = Fn_PAAPPKICAOF; };
    ::System::Void PAAPPKICAOF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFMDKGLKCOF_PAAPPKICAOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFMDKGLKCOF_PAAPPKICAOF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IDNFENJBNPP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IDNFENJBNPP { static constexpr ::std::uintptr_t rva = 0x206302E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDNFENJBNPP"; using Fn = Fn_IDNFENJBNPP; };
    ::System::UInt32 IDNFENJBNPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFMDKGLKCOF_IDNFENJBNPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFMDKGLKCOF_IDNFENJBNPP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AGEKDECKNGG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AGEKDECKNGG { static constexpr ::std::uintptr_t rva = 0x206302F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGEKDECKNGG"; using Fn = Fn_AGEKDECKNGG; };
    ::System::Void AGEKDECKNGG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFMDKGLKCOF_AGEKDECKNGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFMDKGLKCOF_AGEKDECKNGG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20630300u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFMDKGLKCOF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFMDKGLKCOF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GFMDKGLKCOF*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x206303E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GFMDKGLKCOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFMDKGLKCOF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GFMDKGLKCOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFMDKGLKCOF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GFMDKGLKCOF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x206304B0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFMDKGLKCOF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFMDKGLKCOF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x206304E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFMDKGLKCOF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFMDKGLKCOF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20630540u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFMDKGLKCOF_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFMDKGLKCOF_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20630620u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFMDKGLKCOF_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFMDKGLKCOF_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::GFMDKGLKCOF*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20630730u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::GFMDKGLKCOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFMDKGLKCOF_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFMDKGLKCOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFMDKGLKCOF_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::GFMDKGLKCOF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20630770u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFMDKGLKCOF_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFMDKGLKCOF_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFMDKGLKCOF) == 0x20, "GFMDKGLKCOF size mismatch");
static_assert(offsetof(GFMDKGLKCOF, DHHIJOGAOFI) == 0x10, "GFMDKGLKCOF.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(GFMDKGLKCOF, OAJAKDPLAKG) == 0x18, "GFMDKGLKCOF.OAJAKDPLAKG offset mismatch");
static_assert(offsetof(GFMDKGLKCOF, DEJFOEHNFJA) == 0x1C, "GFMDKGLKCOF.DEJFOEHNFJA offset mismatch");
UNITYSDK_DIAG_POP
