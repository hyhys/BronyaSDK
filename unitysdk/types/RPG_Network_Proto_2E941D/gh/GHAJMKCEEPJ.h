#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GHAJMKCEEPJ_CTOR_OFFSET UNITYSDK_OFFSET(0x20642720)
#define GHAJMKCEEPJ_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20642730)
#define GHAJMKCEEPJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x20642E20)
#define GHAJMKCEEPJ_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x206426B0)
#define GHAJMKCEEPJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20642710)
#define GHAJMKCEEPJ_CLONE_OFFSET UNITYSDK_OFFSET(0x20642770)
#define GHAJMKCEEPJ_IEIAADAJHOL_OFFSET UNITYSDK_OFFSET(0x206427F0)
#define GHAJMKCEEPJ_GNJHDBGBCBL_OFFSET UNITYSDK_OFFSET(0x20642800)
#define GHAJMKCEEPJ_NEONFOEDFLJ_OFFSET UNITYSDK_OFFSET(0x20642810)
#define GHAJMKCEEPJ_JCCIGJLMFEP_OFFSET UNITYSDK_OFFSET(0x20642820)
#define GHAJMKCEEPJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x20642830)
#define GHAJMKCEEPJ_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20642940)
#define GHAJMKCEEPJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20642A20)
#define GHAJMKCEEPJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20642A50)
#define GHAJMKCEEPJ_WRITETO_OFFSET UNITYSDK_OFFSET(0x20642AB0)
#define GHAJMKCEEPJ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20642BC0)
#define GHAJMKCEEPJ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20642C60)
#define GHAJMKCEEPJ_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20642CA0)

namespace offsets {
struct GHAJMKCEEPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29654u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_KEDAGJKKFFN = 0x18u;
    static constexpr ::std::size_t kField_GEIKIKJPHAE = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x6A940u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20642720u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20642730u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20642E20u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x206426B0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20642710u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20642770u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_IEIAADAJHOL = 0x206427F0u;
    static constexpr ::std::uintptr_t kRva_GNJHDBGBCBL = 0x20642800u;
    static constexpr ::std::uintptr_t kRva_NEONFOEDFLJ = 0x20642810u;
    static constexpr ::std::uintptr_t kRva_JCCIGJLMFEP = 0x20642820u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20642830u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20642940u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20642A20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20642A50u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20642AB0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20642BC0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20642C60u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20642CA0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHAJMKCEEPJ_TypeDefinitionIndex = 29654u;
#pragma pack(push, 1)
class GHAJMKCEEPJ : public ::Il2CppObject {
public:
    using u_u_c = ::GHAJMKCEEPJ__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 KEDAGJKKFFN; // 0x18
    ::System::Boolean GEIKIKJPHAE; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GHAJMKCEEPJ_TypeDefinitionIndex, 0x6A940u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20642720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHAJMKCEEPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHAJMKCEEPJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GHAJMKCEEPJ*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20642730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GHAJMKCEEPJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHAJMKCEEPJ_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHAJMKCEEPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHAJMKCEEPJ_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20642E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHAJMKCEEPJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHAJMKCEEPJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x206426B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHAJMKCEEPJ_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHAJMKCEEPJ_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20642710u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHAJMKCEEPJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHAJMKCEEPJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::GHAJMKCEEPJ* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20642770u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::GHAJMKCEEPJ* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHAJMKCEEPJ_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHAJMKCEEPJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHAJMKCEEPJ_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GHAJMKCEEPJ* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::GHAJMKCEEPJ*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IEIAADAJHOL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IEIAADAJHOL { static constexpr ::std::uintptr_t rva = 0x206427F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEIAADAJHOL"; using Fn = Fn_IEIAADAJHOL; };
    ::System::Boolean IEIAADAJHOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHAJMKCEEPJ_IEIAADAJHOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHAJMKCEEPJ_IEIAADAJHOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GNJHDBGBCBL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GNJHDBGBCBL { static constexpr ::std::uintptr_t rva = 0x20642800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNJHDBGBCBL"; using Fn = Fn_GNJHDBGBCBL; };
    ::System::Void GNJHDBGBCBL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHAJMKCEEPJ_GNJHDBGBCBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHAJMKCEEPJ_GNJHDBGBCBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NEONFOEDFLJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NEONFOEDFLJ { static constexpr ::std::uintptr_t rva = 0x20642810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEONFOEDFLJ"; using Fn = Fn_NEONFOEDFLJ; };
    ::System::UInt32 NEONFOEDFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHAJMKCEEPJ_NEONFOEDFLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHAJMKCEEPJ_NEONFOEDFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JCCIGJLMFEP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JCCIGJLMFEP { static constexpr ::std::uintptr_t rva = 0x20642820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCCIGJLMFEP"; using Fn = Fn_JCCIGJLMFEP; };
    ::System::Void JCCIGJLMFEP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHAJMKCEEPJ_JCCIGJLMFEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHAJMKCEEPJ_JCCIGJLMFEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20642830u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHAJMKCEEPJ_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHAJMKCEEPJ_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GHAJMKCEEPJ*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20642940u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GHAJMKCEEPJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHAJMKCEEPJ_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHAJMKCEEPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHAJMKCEEPJ_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GHAJMKCEEPJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20642A20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHAJMKCEEPJ_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHAJMKCEEPJ_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20642A50u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHAJMKCEEPJ_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHAJMKCEEPJ_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20642AB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHAJMKCEEPJ_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHAJMKCEEPJ_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20642BC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHAJMKCEEPJ_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHAJMKCEEPJ_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::GHAJMKCEEPJ*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20642C60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::GHAJMKCEEPJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHAJMKCEEPJ_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHAJMKCEEPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHAJMKCEEPJ_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::GHAJMKCEEPJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20642CA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHAJMKCEEPJ_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHAJMKCEEPJ_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHAJMKCEEPJ) == 0x20, "GHAJMKCEEPJ size mismatch");
static_assert(offsetof(GHAJMKCEEPJ, DHHIJOGAOFI) == 0x10, "GHAJMKCEEPJ.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(GHAJMKCEEPJ, KEDAGJKKFFN) == 0x18, "GHAJMKCEEPJ.KEDAGJKKFFN offset mismatch");
static_assert(offsetof(GHAJMKCEEPJ, GEIKIKJPHAE) == 0x1C, "GHAJMKCEEPJ.GEIKIKJPHAE offset mismatch");
UNITYSDK_DIAG_POP
