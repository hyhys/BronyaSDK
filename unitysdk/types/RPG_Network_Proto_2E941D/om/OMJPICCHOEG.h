#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OMJPICCHOEG_CTOR_OFFSET UNITYSDK_OFFSET(0x20047E30)
#define OMJPICCHOEG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20047E40)
#define OMJPICCHOEG_CCTOR_OFFSET UNITYSDK_OFFSET(0x20048770)
#define OMJPICCHOEG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20047DF0)
#define OMJPICCHOEG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20047E20)
#define OMJPICCHOEG_CLONE_OFFSET UNITYSDK_OFFSET(0x20047EC0)
#define OMJPICCHOEG_HOLKKHDNCEO_OFFSET UNITYSDK_OFFSET(0x20047F50)
#define OMJPICCHOEG_LMNEBCBOIHB_OFFSET UNITYSDK_OFFSET(0x20047F60)
#define OMJPICCHOEG_EQUALS_OFFSET UNITYSDK_OFFSET(0x20047F70)
#define OMJPICCHOEG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x200480E0)
#define OMJPICCHOEG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x200483B0)
#define OMJPICCHOEG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20048410)
#define OMJPICCHOEG_WRITETO_OFFSET UNITYSDK_OFFSET(0x20048470)
#define OMJPICCHOEG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20048500)
#define OMJPICCHOEG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20048560)
#define OMJPICCHOEG_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x200485F0)

namespace offsets {
struct OMJPICCHOEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31832u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HGOCDEOMKDD = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x7430u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20047E30u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20047E40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20048770u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20047DF0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20047E20u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20047EC0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_HOLKKHDNCEO = 0x20047F50u;
    static constexpr ::std::uintptr_t kRva_LMNEBCBOIHB = 0x20047F60u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20047F70u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x200480E0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x200483B0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20048410u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20048470u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20048500u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20048560u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x200485F0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMJPICCHOEG_TypeDefinitionIndex = 31832u;
#pragma pack(push, 1)
class OMJPICCHOEG : public ::Il2CppObject {
public:
    using u_u_c = ::OMJPICCHOEG__u_u_c;
    ::DPGAHDIJJDL* HGOCDEOMKDD; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OMJPICCHOEG_TypeDefinitionIndex, 0x7430u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20047E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJPICCHOEG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJPICCHOEG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::OMJPICCHOEG*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20047E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::OMJPICCHOEG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJPICCHOEG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMJPICCHOEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJPICCHOEG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20048770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJPICCHOEG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJPICCHOEG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20047DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJPICCHOEG_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJPICCHOEG_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20047E20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJPICCHOEG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJPICCHOEG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::OMJPICCHOEG* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20047EC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::OMJPICCHOEG* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJPICCHOEG_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OMJPICCHOEG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJPICCHOEG_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OMJPICCHOEG* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::OMJPICCHOEG*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HOLKKHDNCEO = ::DPGAHDIJJDL* (*)(void*, const ::MethodInfo*);
    struct Hook_HOLKKHDNCEO { static constexpr ::std::uintptr_t rva = 0x20047F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOLKKHDNCEO"; using Fn = Fn_HOLKKHDNCEO; };
    ::DPGAHDIJJDL* HOLKKHDNCEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJPICCHOEG_HOLKKHDNCEO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DPGAHDIJJDL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJPICCHOEG_HOLKKHDNCEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LMNEBCBOIHB = ::System::Void (*)(void*, ::DPGAHDIJJDL*, const ::MethodInfo*);
    struct Hook_LMNEBCBOIHB { static constexpr ::std::uintptr_t rva = 0x20047F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMNEBCBOIHB"; using Fn = Fn_LMNEBCBOIHB; };
    ::System::Void LMNEBCBOIHB(::DPGAHDIJJDL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJPICCHOEG_LMNEBCBOIHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DPGAHDIJJDL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJPICCHOEG_LMNEBCBOIHB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20047F70u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJPICCHOEG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJPICCHOEG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::OMJPICCHOEG*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x200480E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::OMJPICCHOEG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJPICCHOEG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OMJPICCHOEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJPICCHOEG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::OMJPICCHOEG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x200483B0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJPICCHOEG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJPICCHOEG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20048410u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJPICCHOEG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJPICCHOEG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20048470u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJPICCHOEG_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJPICCHOEG_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20048500u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJPICCHOEG_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJPICCHOEG_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::OMJPICCHOEG*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20048560u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::OMJPICCHOEG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJPICCHOEG_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMJPICCHOEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJPICCHOEG_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::OMJPICCHOEG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x200485F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJPICCHOEG_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJPICCHOEG_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMJPICCHOEG) == 0x20, "OMJPICCHOEG size mismatch");
static_assert(offsetof(OMJPICCHOEG, HGOCDEOMKDD) == 0x10, "OMJPICCHOEG.HGOCDEOMKDD offset mismatch");
static_assert(offsetof(OMJPICCHOEG, DHHIJOGAOFI) == 0x18, "OMJPICCHOEG.DHHIJOGAOFI offset mismatch");
UNITYSDK_DIAG_POP
