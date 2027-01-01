#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ab/ABLCCPHIOMI.h"

#define JFJDMGOMJOF_CTOR_OFFSET UNITYSDK_OFFSET(0x209151D0)
#define JFJDMGOMJOF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x209151E0)
#define JFJDMGOMJOF_CCTOR_OFFSET UNITYSDK_OFFSET(0x20915BC0)
#define JFJDMGOMJOF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20915160)
#define JFJDMGOMJOF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x209151C0)
#define JFJDMGOMJOF_CLONE_OFFSET UNITYSDK_OFFSET(0x20915270)
#define JFJDMGOMJOF_EHCOGHILKHE_OFFSET UNITYSDK_OFFSET(0x20915340)
#define JFJDMGOMJOF_NHEIGMMDJKM_OFFSET UNITYSDK_OFFSET(0x20915350)
#define JFJDMGOMJOF_CKBPGEAPEHI_OFFSET UNITYSDK_OFFSET(0x20915360)
#define JFJDMGOMJOF_IJMLPBNEPMA_OFFSET UNITYSDK_OFFSET(0x20915370)
#define JFJDMGOMJOF_EQUALS_OFFSET UNITYSDK_OFFSET(0x20915380)
#define JFJDMGOMJOF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20915530)
#define JFJDMGOMJOF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x209156B0)
#define JFJDMGOMJOF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20915700)
#define JFJDMGOMJOF_WRITETO_OFFSET UNITYSDK_OFFSET(0x20915760)
#define JFJDMGOMJOF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20915850)
#define JFJDMGOMJOF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20915960)
#define JFJDMGOMJOF_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20915A00)

namespace offsets {
struct JFJDMGOMJOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30092u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HHLKPEJKANL = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_ECGJOENBJJH = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x6440u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x209151D0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x209151E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20915BC0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20915160u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x209151C0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20915270u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EHCOGHILKHE = 0x20915340u;
    static constexpr ::std::uintptr_t kRva_NHEIGMMDJKM = 0x20915350u;
    static constexpr ::std::uintptr_t kRva_CKBPGEAPEHI = 0x20915360u;
    static constexpr ::std::uintptr_t kRva_IJMLPBNEPMA = 0x20915370u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20915380u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20915530u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x209156B0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20915700u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20915760u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20915850u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20915960u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20915A00u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFJDMGOMJOF_TypeDefinitionIndex = 30092u;
#pragma pack(push, 1)
class JFJDMGOMJOF : public ::Il2CppObject {
public:
    using u_u_c = ::JFJDMGOMJOF__u_u_c;
    ::IPGIJFNAFLC* HHLKPEJKANL; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::ABLCCPHIOMI ECGJOENBJJH; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JFJDMGOMJOF_TypeDefinitionIndex, 0x6440u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x209151D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJDMGOMJOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJDMGOMJOF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JFJDMGOMJOF*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x209151E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JFJDMGOMJOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJDMGOMJOF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JFJDMGOMJOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJDMGOMJOF_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20915BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJDMGOMJOF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJDMGOMJOF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20915160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJDMGOMJOF_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJDMGOMJOF_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x209151C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJDMGOMJOF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJDMGOMJOF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JFJDMGOMJOF* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20915270u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JFJDMGOMJOF* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJDMGOMJOF_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JFJDMGOMJOF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJDMGOMJOF_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JFJDMGOMJOF* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JFJDMGOMJOF*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EHCOGHILKHE = ::IPGIJFNAFLC* (*)(void*, const ::MethodInfo*);
    struct Hook_EHCOGHILKHE { static constexpr ::std::uintptr_t rva = 0x20915340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHCOGHILKHE"; using Fn = Fn_EHCOGHILKHE; };
    ::IPGIJFNAFLC* EHCOGHILKHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJDMGOMJOF_EHCOGHILKHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IPGIJFNAFLC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJDMGOMJOF_EHCOGHILKHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NHEIGMMDJKM = ::System::Void (*)(void*, ::IPGIJFNAFLC*, const ::MethodInfo*);
    struct Hook_NHEIGMMDJKM { static constexpr ::std::uintptr_t rva = 0x20915350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHEIGMMDJKM"; using Fn = Fn_NHEIGMMDJKM; };
    ::System::Void NHEIGMMDJKM(::IPGIJFNAFLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJDMGOMJOF_NHEIGMMDJKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IPGIJFNAFLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJDMGOMJOF_NHEIGMMDJKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKBPGEAPEHI = ::ABLCCPHIOMI (*)(void*, const ::MethodInfo*);
    struct Hook_CKBPGEAPEHI { static constexpr ::std::uintptr_t rva = 0x20915360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKBPGEAPEHI"; using Fn = Fn_CKBPGEAPEHI; };
    ::ABLCCPHIOMI CKBPGEAPEHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJDMGOMJOF_CKBPGEAPEHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ABLCCPHIOMI (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJDMGOMJOF_CKBPGEAPEHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IJMLPBNEPMA = ::System::Void (*)(void*, ::ABLCCPHIOMI, const ::MethodInfo*);
    struct Hook_IJMLPBNEPMA { static constexpr ::std::uintptr_t rva = 0x20915370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJMLPBNEPMA"; using Fn = Fn_IJMLPBNEPMA; };
    ::System::Void IJMLPBNEPMA(::ABLCCPHIOMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJDMGOMJOF_IJMLPBNEPMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABLCCPHIOMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJDMGOMJOF_IJMLPBNEPMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20915380u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJDMGOMJOF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJDMGOMJOF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JFJDMGOMJOF*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20915530u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JFJDMGOMJOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJDMGOMJOF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JFJDMGOMJOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJDMGOMJOF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JFJDMGOMJOF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x209156B0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJDMGOMJOF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJDMGOMJOF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20915700u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJDMGOMJOF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJDMGOMJOF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20915760u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJDMGOMJOF_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJDMGOMJOF_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20915850u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJDMGOMJOF_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJDMGOMJOF_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JFJDMGOMJOF*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20915960u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JFJDMGOMJOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJDMGOMJOF_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JFJDMGOMJOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJDMGOMJOF_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JFJDMGOMJOF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20915A00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJDMGOMJOF_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJDMGOMJOF_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFJDMGOMJOF) == 0x28, "JFJDMGOMJOF size mismatch");
static_assert(offsetof(JFJDMGOMJOF, HHLKPEJKANL) == 0x10, "JFJDMGOMJOF.HHLKPEJKANL offset mismatch");
static_assert(offsetof(JFJDMGOMJOF, DHHIJOGAOFI) == 0x18, "JFJDMGOMJOF.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JFJDMGOMJOF, ECGJOENBJJH) == 0x20, "JFJDMGOMJOF.ECGJOENBJJH offset mismatch");
UNITYSDK_DIAG_POP
