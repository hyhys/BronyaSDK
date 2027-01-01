#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JGMDJIENFFH_CTOR_OFFSET UNITYSDK_OFFSET(0x20927490)
#define JGMDJIENFFH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x209274A0)
#define JGMDJIENFFH_CCTOR_OFFSET UNITYSDK_OFFSET(0x20927B50)
#define JGMDJIENFFH_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20927450)
#define JGMDJIENFFH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20927480)
#define JGMDJIENFFH_CLONE_OFFSET UNITYSDK_OFFSET(0x209274D0)
#define JGMDJIENFFH_AEOLLAKHLGK_OFFSET UNITYSDK_OFFSET(0x20927520)
#define JGMDJIENFFH_BMEAMKMEBMF_OFFSET UNITYSDK_OFFSET(0x20927530)
#define JGMDJIENFFH_EINJGAFJHPL_OFFSET UNITYSDK_OFFSET(0x20927540)
#define JGMDJIENFFH_NDNBLHNNKBE_OFFSET UNITYSDK_OFFSET(0x20927550)
#define JGMDJIENFFH_EQUALS_OFFSET UNITYSDK_OFFSET(0x20927560)
#define JGMDJIENFFH_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20927640)
#define JGMDJIENFFH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20927710)
#define JGMDJIENFFH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20927740)
#define JGMDJIENFFH_WRITETO_OFFSET UNITYSDK_OFFSET(0x209277A0)
#define JGMDJIENFFH_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20927880)
#define JGMDJIENFFH_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20927990)
#define JGMDJIENFFH_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x209279D0)

namespace offsets {
struct JGMDJIENFFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35395u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_BLCOOMJICJC = 0x18u;
    static constexpr ::std::size_t kField_MCJFADAEHEP = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x49600u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20927490u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x209274A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20927B50u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20927450u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20927480u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x209274D0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_AEOLLAKHLGK = 0x20927520u;
    static constexpr ::std::uintptr_t kRva_BMEAMKMEBMF = 0x20927530u;
    static constexpr ::std::uintptr_t kRva_EINJGAFJHPL = 0x20927540u;
    static constexpr ::std::uintptr_t kRva_NDNBLHNNKBE = 0x20927550u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20927560u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20927640u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20927710u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20927740u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x209277A0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20927880u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20927990u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x209279D0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGMDJIENFFH_TypeDefinitionIndex = 35395u;
#pragma pack(push, 1)
class JGMDJIENFFH : public ::Il2CppObject {
public:
    using u_u_c = ::JGMDJIENFFH__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 BLCOOMJICJC; // 0x18
    ::System::UInt32 MCJFADAEHEP; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JGMDJIENFFH_TypeDefinitionIndex, 0x49600u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20927490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGMDJIENFFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGMDJIENFFH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JGMDJIENFFH*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x209274A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JGMDJIENFFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGMDJIENFFH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JGMDJIENFFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGMDJIENFFH_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20927B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGMDJIENFFH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGMDJIENFFH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20927450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGMDJIENFFH_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGMDJIENFFH_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20927480u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGMDJIENFFH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGMDJIENFFH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JGMDJIENFFH* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x209274D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JGMDJIENFFH* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGMDJIENFFH_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JGMDJIENFFH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGMDJIENFFH_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JGMDJIENFFH* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JGMDJIENFFH*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AEOLLAKHLGK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AEOLLAKHLGK { static constexpr ::std::uintptr_t rva = 0x20927520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEOLLAKHLGK"; using Fn = Fn_AEOLLAKHLGK; };
    ::System::UInt32 AEOLLAKHLGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGMDJIENFFH_AEOLLAKHLGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGMDJIENFFH_AEOLLAKHLGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BMEAMKMEBMF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BMEAMKMEBMF { static constexpr ::std::uintptr_t rva = 0x20927530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMEAMKMEBMF"; using Fn = Fn_BMEAMKMEBMF; };
    ::System::Void BMEAMKMEBMF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGMDJIENFFH_BMEAMKMEBMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGMDJIENFFH_BMEAMKMEBMF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EINJGAFJHPL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EINJGAFJHPL { static constexpr ::std::uintptr_t rva = 0x20927540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EINJGAFJHPL"; using Fn = Fn_EINJGAFJHPL; };
    ::System::UInt32 EINJGAFJHPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGMDJIENFFH_EINJGAFJHPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGMDJIENFFH_EINJGAFJHPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NDNBLHNNKBE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NDNBLHNNKBE { static constexpr ::std::uintptr_t rva = 0x20927550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDNBLHNNKBE"; using Fn = Fn_NDNBLHNNKBE; };
    ::System::Void NDNBLHNNKBE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGMDJIENFFH_NDNBLHNNKBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGMDJIENFFH_NDNBLHNNKBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20927560u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGMDJIENFFH_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGMDJIENFFH_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JGMDJIENFFH*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20927640u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JGMDJIENFFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGMDJIENFFH_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JGMDJIENFFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGMDJIENFFH_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JGMDJIENFFH* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20927710u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGMDJIENFFH_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGMDJIENFFH_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20927740u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGMDJIENFFH_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGMDJIENFFH_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x209277A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGMDJIENFFH_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGMDJIENFFH_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20927880u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGMDJIENFFH_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGMDJIENFFH_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JGMDJIENFFH*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20927990u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JGMDJIENFFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGMDJIENFFH_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JGMDJIENFFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGMDJIENFFH_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JGMDJIENFFH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x209279D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGMDJIENFFH_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGMDJIENFFH_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGMDJIENFFH) == 0x20, "JGMDJIENFFH size mismatch");
static_assert(offsetof(JGMDJIENFFH, DHHIJOGAOFI) == 0x10, "JGMDJIENFFH.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JGMDJIENFFH, BLCOOMJICJC) == 0x18, "JGMDJIENFFH.BLCOOMJICJC offset mismatch");
static_assert(offsetof(JGMDJIENFFH, MCJFADAEHEP) == 0x1C, "JGMDJIENFFH.MCJFADAEHEP offset mismatch");
UNITYSDK_DIAG_POP
