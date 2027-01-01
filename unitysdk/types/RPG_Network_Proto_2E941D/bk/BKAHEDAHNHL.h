#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BKAHEDAHNHL_CTOR_OFFSET UNITYSDK_OFFSET(0x20016410)
#define BKAHEDAHNHL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20016420)
#define BKAHEDAHNHL_CCTOR_OFFSET UNITYSDK_OFFSET(0x20016AD0)
#define BKAHEDAHNHL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x200163D0)
#define BKAHEDAHNHL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20016400)
#define BKAHEDAHNHL_CLONE_OFFSET UNITYSDK_OFFSET(0x20016450)
#define BKAHEDAHNHL_GGKMPPEPAAG_OFFSET UNITYSDK_OFFSET(0x200164A0)
#define BKAHEDAHNHL_EPOCFHFKPFP_OFFSET UNITYSDK_OFFSET(0x200164B0)
#define BKAHEDAHNHL_LMMJLJJDMGD_OFFSET UNITYSDK_OFFSET(0x200164C0)
#define BKAHEDAHNHL_DCBGNJCLMPF_OFFSET UNITYSDK_OFFSET(0x200164D0)
#define BKAHEDAHNHL_EQUALS_OFFSET UNITYSDK_OFFSET(0x200164E0)
#define BKAHEDAHNHL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x200165C0)
#define BKAHEDAHNHL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20016690)
#define BKAHEDAHNHL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x200166C0)
#define BKAHEDAHNHL_WRITETO_OFFSET UNITYSDK_OFFSET(0x20016720)
#define BKAHEDAHNHL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20016800)
#define BKAHEDAHNHL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20016910)
#define BKAHEDAHNHL_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20016950)

namespace offsets {
struct BKAHEDAHNHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32550u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_EFLHLEJELBG = 0x18u;
    static constexpr ::std::size_t kField_LHJILAOOJMF = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2A140u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20016410u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20016420u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20016AD0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x200163D0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20016400u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20016450u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_GGKMPPEPAAG = 0x200164A0u;
    static constexpr ::std::uintptr_t kRva_EPOCFHFKPFP = 0x200164B0u;
    static constexpr ::std::uintptr_t kRva_LMMJLJJDMGD = 0x200164C0u;
    static constexpr ::std::uintptr_t kRva_DCBGNJCLMPF = 0x200164D0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x200164E0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x200165C0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20016690u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x200166C0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20016720u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20016800u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20016910u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20016950u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKAHEDAHNHL_TypeDefinitionIndex = 32550u;
#pragma pack(push, 1)
class BKAHEDAHNHL : public ::Il2CppObject {
public:
    using u_u_c = ::BKAHEDAHNHL__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 EFLHLEJELBG; // 0x18
    ::System::UInt32 LHJILAOOJMF; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BKAHEDAHNHL_TypeDefinitionIndex, 0x2A140u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20016410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKAHEDAHNHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKAHEDAHNHL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BKAHEDAHNHL*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20016420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BKAHEDAHNHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKAHEDAHNHL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKAHEDAHNHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKAHEDAHNHL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20016AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKAHEDAHNHL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKAHEDAHNHL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x200163D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKAHEDAHNHL_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKAHEDAHNHL_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20016400u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKAHEDAHNHL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKAHEDAHNHL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::BKAHEDAHNHL* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20016450u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::BKAHEDAHNHL* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKAHEDAHNHL_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BKAHEDAHNHL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKAHEDAHNHL_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BKAHEDAHNHL* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::BKAHEDAHNHL*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GGKMPPEPAAG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GGKMPPEPAAG { static constexpr ::std::uintptr_t rva = 0x200164A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGKMPPEPAAG"; using Fn = Fn_GGKMPPEPAAG; };
    ::System::UInt32 GGKMPPEPAAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKAHEDAHNHL_GGKMPPEPAAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKAHEDAHNHL_GGKMPPEPAAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EPOCFHFKPFP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EPOCFHFKPFP { static constexpr ::std::uintptr_t rva = 0x200164B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPOCFHFKPFP"; using Fn = Fn_EPOCFHFKPFP; };
    ::System::Void EPOCFHFKPFP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKAHEDAHNHL_EPOCFHFKPFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKAHEDAHNHL_EPOCFHFKPFP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMMJLJJDMGD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LMMJLJJDMGD { static constexpr ::std::uintptr_t rva = 0x200164C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMMJLJJDMGD"; using Fn = Fn_LMMJLJJDMGD; };
    ::System::UInt32 LMMJLJJDMGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKAHEDAHNHL_LMMJLJJDMGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKAHEDAHNHL_LMMJLJJDMGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DCBGNJCLMPF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DCBGNJCLMPF { static constexpr ::std::uintptr_t rva = 0x200164D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCBGNJCLMPF"; using Fn = Fn_DCBGNJCLMPF; };
    ::System::Void DCBGNJCLMPF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKAHEDAHNHL_DCBGNJCLMPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKAHEDAHNHL_DCBGNJCLMPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x200164E0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKAHEDAHNHL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKAHEDAHNHL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BKAHEDAHNHL*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x200165C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BKAHEDAHNHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKAHEDAHNHL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BKAHEDAHNHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKAHEDAHNHL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BKAHEDAHNHL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20016690u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKAHEDAHNHL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKAHEDAHNHL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x200166C0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKAHEDAHNHL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKAHEDAHNHL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20016720u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKAHEDAHNHL_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKAHEDAHNHL_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20016800u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKAHEDAHNHL_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKAHEDAHNHL_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::BKAHEDAHNHL*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20016910u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::BKAHEDAHNHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKAHEDAHNHL_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKAHEDAHNHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKAHEDAHNHL_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::BKAHEDAHNHL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20016950u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKAHEDAHNHL_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKAHEDAHNHL_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKAHEDAHNHL) == 0x20, "BKAHEDAHNHL size mismatch");
static_assert(offsetof(BKAHEDAHNHL, DHHIJOGAOFI) == 0x10, "BKAHEDAHNHL.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(BKAHEDAHNHL, EFLHLEJELBG) == 0x18, "BKAHEDAHNHL.EFLHLEJELBG offset mismatch");
static_assert(offsetof(BKAHEDAHNHL, LHJILAOOJMF) == 0x1C, "BKAHEDAHNHL.LHJILAOOJMF offset mismatch");
UNITYSDK_DIAG_POP
