#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/jd/JDGNMIDMACL.h"

#define FOMCONFODHH_CTOR_OFFSET UNITYSDK_OFFSET(0x205BD540)
#define FOMCONFODHH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x205BD550)
#define FOMCONFODHH_CCTOR_OFFSET UNITYSDK_OFFSET(0x205BDF80)
#define FOMCONFODHH_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x205BD500)
#define FOMCONFODHH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x205BD530)
#define FOMCONFODHH_CLONE_OFFSET UNITYSDK_OFFSET(0x205BD5E0)
#define FOMCONFODHH_CAFKDMJCJMJ_OFFSET UNITYSDK_OFFSET(0x205BD680)
#define FOMCONFODHH_JLOBHEDMDLD_OFFSET UNITYSDK_OFFSET(0x205BD690)
#define FOMCONFODHH_OGILPFEFKHJ_OFFSET UNITYSDK_OFFSET(0x205BD6A0)
#define FOMCONFODHH_MKBCKPDCPMD_OFFSET UNITYSDK_OFFSET(0x205BD6B0)
#define FOMCONFODHH_EQUALS_OFFSET UNITYSDK_OFFSET(0x205BD6C0)
#define FOMCONFODHH_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x205BD840)
#define FOMCONFODHH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x205BD9C0)
#define FOMCONFODHH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x205BDA10)
#define FOMCONFODHH_WRITETO_OFFSET UNITYSDK_OFFSET(0x205BDA70)
#define FOMCONFODHH_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x205BDB60)
#define FOMCONFODHH_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x205BDC70)
#define FOMCONFODHH_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x205BDD70)

namespace offsets {
struct FOMCONFODHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31630u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_HPFNMCAFBDL = 0x18u;
    static constexpr ::std::size_t kField_MHLHFDNCHJE = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x5B310u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x205BD540u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x205BD550u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x205BDF80u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x205BD500u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x205BD530u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x205BD5E0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_CAFKDMJCJMJ = 0x205BD680u;
    static constexpr ::std::uintptr_t kRva_JLOBHEDMDLD = 0x205BD690u;
    static constexpr ::std::uintptr_t kRva_OGILPFEFKHJ = 0x205BD6A0u;
    static constexpr ::std::uintptr_t kRva_MKBCKPDCPMD = 0x205BD6B0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x205BD6C0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x205BD840u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x205BD9C0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x205BDA10u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x205BDA70u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x205BDB60u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x205BDC70u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x205BDD70u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOMCONFODHH_TypeDefinitionIndex = 31630u;
#pragma pack(push, 1)
class FOMCONFODHH : public ::Il2CppObject {
public:
    using u_u_c = ::FOMCONFODHH__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::BIKNPJPLDAO* HPFNMCAFBDL; // 0x18
    ::JDGNMIDMACL MHLHFDNCHJE; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FOMCONFODHH_TypeDefinitionIndex, 0x5B310u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x205BD540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMCONFODHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMCONFODHH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FOMCONFODHH*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x205BD550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FOMCONFODHH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMCONFODHH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FOMCONFODHH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMCONFODHH_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x205BDF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMCONFODHH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMCONFODHH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x205BD500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMCONFODHH_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMCONFODHH_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x205BD530u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMCONFODHH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMCONFODHH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::FOMCONFODHH* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x205BD5E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::FOMCONFODHH* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMCONFODHH_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FOMCONFODHH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMCONFODHH_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FOMCONFODHH* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::FOMCONFODHH*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CAFKDMJCJMJ = ::BIKNPJPLDAO* (*)(void*, const ::MethodInfo*);
    struct Hook_CAFKDMJCJMJ { static constexpr ::std::uintptr_t rva = 0x205BD680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAFKDMJCJMJ"; using Fn = Fn_CAFKDMJCJMJ; };
    ::BIKNPJPLDAO* CAFKDMJCJMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMCONFODHH_CAFKDMJCJMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BIKNPJPLDAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMCONFODHH_CAFKDMJCJMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLOBHEDMDLD = ::System::Void (*)(void*, ::BIKNPJPLDAO*, const ::MethodInfo*);
    struct Hook_JLOBHEDMDLD { static constexpr ::std::uintptr_t rva = 0x205BD690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLOBHEDMDLD"; using Fn = Fn_JLOBHEDMDLD; };
    ::System::Void JLOBHEDMDLD(::BIKNPJPLDAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMCONFODHH_JLOBHEDMDLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BIKNPJPLDAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMCONFODHH_JLOBHEDMDLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OGILPFEFKHJ = ::JDGNMIDMACL (*)(void*, const ::MethodInfo*);
    struct Hook_OGILPFEFKHJ { static constexpr ::std::uintptr_t rva = 0x205BD6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGILPFEFKHJ"; using Fn = Fn_OGILPFEFKHJ; };
    ::JDGNMIDMACL OGILPFEFKHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMCONFODHH_OGILPFEFKHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JDGNMIDMACL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMCONFODHH_OGILPFEFKHJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MKBCKPDCPMD = ::System::Void (*)(void*, ::JDGNMIDMACL, const ::MethodInfo*);
    struct Hook_MKBCKPDCPMD { static constexpr ::std::uintptr_t rva = 0x205BD6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKBCKPDCPMD"; using Fn = Fn_MKBCKPDCPMD; };
    ::System::Void MKBCKPDCPMD(::JDGNMIDMACL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMCONFODHH_MKBCKPDCPMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JDGNMIDMACL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMCONFODHH_MKBCKPDCPMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x205BD6C0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMCONFODHH_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMCONFODHH_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FOMCONFODHH*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x205BD840u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FOMCONFODHH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMCONFODHH_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FOMCONFODHH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMCONFODHH_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FOMCONFODHH* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x205BD9C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMCONFODHH_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMCONFODHH_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x205BDA10u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMCONFODHH_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMCONFODHH_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x205BDA70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMCONFODHH_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMCONFODHH_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x205BDB60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMCONFODHH_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMCONFODHH_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::FOMCONFODHH*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x205BDC70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::FOMCONFODHH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMCONFODHH_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FOMCONFODHH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMCONFODHH_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::FOMCONFODHH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x205BDD70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMCONFODHH_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMCONFODHH_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOMCONFODHH) == 0x28, "FOMCONFODHH size mismatch");
static_assert(offsetof(FOMCONFODHH, DHHIJOGAOFI) == 0x10, "FOMCONFODHH.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(FOMCONFODHH, HPFNMCAFBDL) == 0x18, "FOMCONFODHH.HPFNMCAFBDL offset mismatch");
static_assert(offsetof(FOMCONFODHH, MHLHFDNCHJE) == 0x20, "FOMCONFODHH.MHLHFDNCHJE offset mismatch");
UNITYSDK_DIAG_POP
