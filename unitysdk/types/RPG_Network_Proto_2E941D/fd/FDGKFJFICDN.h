#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FDGKFJFICDN_CTOR_OFFSET UNITYSDK_OFFSET(0x2050F9C0)
#define FDGKFJFICDN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2050F9D0)
#define FDGKFJFICDN_CCTOR_OFFSET UNITYSDK_OFFSET(0x20510210)
#define FDGKFJFICDN_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2050F950)
#define FDGKFJFICDN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2050F9B0)
#define FDGKFJFICDN_CLONE_OFFSET UNITYSDK_OFFSET(0x2050FA10)
#define FDGKFJFICDN_NGLCKJEFKIN_OFFSET UNITYSDK_OFFSET(0x2050FA90)
#define FDGKFJFICDN_MIIIIINLMKC_OFFSET UNITYSDK_OFFSET(0x2050FAA0)
#define FDGKFJFICDN_DPGDICFGIAG_OFFSET UNITYSDK_OFFSET(0x2050FAB0)
#define FDGKFJFICDN_FBMKNCACCGD_OFFSET UNITYSDK_OFFSET(0x2050FAC0)
#define FDGKFJFICDN_EQUALS_OFFSET UNITYSDK_OFFSET(0x2050FAD0)
#define FDGKFJFICDN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2050FB30)
#define FDGKFJFICDN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2050FD20)
#define FDGKFJFICDN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2050FE40)
#define FDGKFJFICDN_WRITETO_OFFSET UNITYSDK_OFFSET(0x2050FEA0)
#define FDGKFJFICDN_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2050FF90)
#define FDGKFJFICDN_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20510040)
#define FDGKFJFICDN_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20510090)

namespace offsets {
struct FDGKFJFICDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26632u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_BLCIEPPJJCC = 0x18u;
    static constexpr ::std::size_t kField_EEFAOKNJGJK = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2FC40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2050F9C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2050F9D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20510210u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2050F950u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2050F9B0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2050FA10u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_NGLCKJEFKIN = 0x2050FA90u;
    static constexpr ::std::uintptr_t kRva_MIIIIINLMKC = 0x2050FAA0u;
    static constexpr ::std::uintptr_t kRva_DPGDICFGIAG = 0x2050FAB0u;
    static constexpr ::std::uintptr_t kRva_FBMKNCACCGD = 0x2050FAC0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2050FAD0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2050FB30u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2050FD20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2050FE40u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2050FEA0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2050FF90u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20510040u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20510090u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDGKFJFICDN_TypeDefinitionIndex = 26632u;
#pragma pack(push, 1)
class FDGKFJFICDN : public ::Il2CppObject {
public:
    using u_u_c = ::FDGKFJFICDN__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 BLCIEPPJJCC; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::Double EEFAOKNJGJK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FDGKFJFICDN_TypeDefinitionIndex, 0x2FC40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2050F9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDGKFJFICDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDGKFJFICDN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FDGKFJFICDN*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2050F9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FDGKFJFICDN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDGKFJFICDN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDGKFJFICDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDGKFJFICDN_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20510210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDGKFJFICDN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDGKFJFICDN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2050F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDGKFJFICDN_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDGKFJFICDN_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2050F9B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDGKFJFICDN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDGKFJFICDN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::FDGKFJFICDN* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2050FA10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::FDGKFJFICDN* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDGKFJFICDN_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FDGKFJFICDN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDGKFJFICDN_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FDGKFJFICDN* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::FDGKFJFICDN*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NGLCKJEFKIN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NGLCKJEFKIN { static constexpr ::std::uintptr_t rva = 0x2050FA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGLCKJEFKIN"; using Fn = Fn_NGLCKJEFKIN; };
    ::System::UInt32 NGLCKJEFKIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDGKFJFICDN_NGLCKJEFKIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDGKFJFICDN_NGLCKJEFKIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MIIIIINLMKC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MIIIIINLMKC { static constexpr ::std::uintptr_t rva = 0x2050FAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIIIIINLMKC"; using Fn = Fn_MIIIIINLMKC; };
    ::System::Void MIIIIINLMKC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDGKFJFICDN_MIIIIINLMKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDGKFJFICDN_MIIIIINLMKC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPGDICFGIAG = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_DPGDICFGIAG { static constexpr ::std::uintptr_t rva = 0x2050FAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPGDICFGIAG"; using Fn = Fn_DPGDICFGIAG; };
    ::System::Double DPGDICFGIAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDGKFJFICDN_DPGDICFGIAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDGKFJFICDN_DPGDICFGIAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FBMKNCACCGD = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_FBMKNCACCGD { static constexpr ::std::uintptr_t rva = 0x2050FAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBMKNCACCGD"; using Fn = Fn_FBMKNCACCGD; };
    ::System::Void FBMKNCACCGD(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDGKFJFICDN_FBMKNCACCGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDGKFJFICDN_FBMKNCACCGD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2050FAD0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDGKFJFICDN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDGKFJFICDN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FDGKFJFICDN*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2050FB30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FDGKFJFICDN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDGKFJFICDN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FDGKFJFICDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDGKFJFICDN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FDGKFJFICDN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2050FD20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDGKFJFICDN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDGKFJFICDN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2050FE40u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDGKFJFICDN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDGKFJFICDN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2050FEA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDGKFJFICDN_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDGKFJFICDN_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2050FF90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDGKFJFICDN_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDGKFJFICDN_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::FDGKFJFICDN*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20510040u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::FDGKFJFICDN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDGKFJFICDN_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDGKFJFICDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDGKFJFICDN_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::FDGKFJFICDN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20510090u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDGKFJFICDN_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDGKFJFICDN_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDGKFJFICDN) == 0x28, "FDGKFJFICDN size mismatch");
static_assert(offsetof(FDGKFJFICDN, DHHIJOGAOFI) == 0x10, "FDGKFJFICDN.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(FDGKFJFICDN, BLCIEPPJJCC) == 0x18, "FDGKFJFICDN.BLCIEPPJJCC offset mismatch");
static_assert(offsetof(FDGKFJFICDN, EEFAOKNJGJK) == 0x20, "FDGKFJFICDN.EEFAOKNJGJK offset mismatch");
UNITYSDK_DIAG_POP
