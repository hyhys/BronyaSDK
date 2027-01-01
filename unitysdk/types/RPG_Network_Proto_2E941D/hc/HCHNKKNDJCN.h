#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HCHNKKNDJCN_CTOR_OFFSET UNITYSDK_OFFSET(0x20709D70)
#define HCHNKKNDJCN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20709DC0)
#define HCHNKKNDJCN_CCTOR_OFFSET UNITYSDK_OFFSET(0x2070A850)
#define HCHNKKNDJCN_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20709D00)
#define HCHNKKNDJCN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20709D60)
#define HCHNKKNDJCN_CLONE_OFFSET UNITYSDK_OFFSET(0x20709E80)
#define HCHNKKNDJCN_AOFFLJKCECC_OFFSET UNITYSDK_OFFSET(0x20709ED0)
#define HCHNKKNDJCN_JHDGEHBAKOO_OFFSET UNITYSDK_OFFSET(0x20709EE0)
#define HCHNKKNDJCN_GMFECGDGGLK_OFFSET UNITYSDK_OFFSET(0x20709EF0)
#define HCHNKKNDJCN_DLLIGONLBOO_OFFSET UNITYSDK_OFFSET(0x20709F00)
#define HCHNKKNDJCN_BLCOGPFMKAF_OFFSET UNITYSDK_OFFSET(0x20709F10)
#define HCHNKKNDJCN_EQUALS_OFFSET UNITYSDK_OFFSET(0x20709F20)
#define HCHNKKNDJCN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2070A0B0)
#define HCHNKKNDJCN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2070A1E0)
#define HCHNKKNDJCN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2070A250)
#define HCHNKKNDJCN_WRITETO_OFFSET UNITYSDK_OFFSET(0x2070A2B0)
#define HCHNKKNDJCN_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2070A410)
#define HCHNKKNDJCN_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2070A5B0)
#define HCHNKKNDJCN_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2070A660)

namespace offsets {
struct HCHNKKNDJCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36060u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_JAHFPKANDHM = 0x18u;
    static constexpr ::std::size_t kField_NHKDGAEFAND = 0x20u;
    static constexpr ::std::size_t kField_HEHINGPKKFH = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0xE620u;
    static constexpr ::std::uint32_t kStatic_CPODNPDINOG = 0xE628u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20709D70u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20709DC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2070A850u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20709D00u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20709D60u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20709E80u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_AOFFLJKCECC = 0x20709ED0u;
    static constexpr ::std::uintptr_t kRva_JHDGEHBAKOO = 0x20709EE0u;
    static constexpr ::std::uintptr_t kRva_GMFECGDGGLK = 0x20709EF0u;
    static constexpr ::std::uintptr_t kRva_DLLIGONLBOO = 0x20709F00u;
    static constexpr ::std::uintptr_t kRva_BLCOGPFMKAF = 0x20709F10u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20709F20u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2070A0B0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2070A1E0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2070A250u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2070A2B0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2070A410u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2070A5B0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2070A660u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCHNKKNDJCN_TypeDefinitionIndex = 36060u;
#pragma pack(push, 1)
class HCHNKKNDJCN : public ::Il2CppObject {
public:
    using u_u_c = ::HCHNKKNDJCN__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* JAHFPKANDHM; // 0x18
    ::System::UInt32 NHKDGAEFAND; // 0x20
    ::System::UInt32 HEHINGPKKFH; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HCHNKKNDJCN_TypeDefinitionIndex, 0xE620u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CPODNPDINOG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HCHNKKNDJCN_TypeDefinitionIndex, 0xE628u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20709D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCHNKKNDJCN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCHNKKNDJCN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HCHNKKNDJCN*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20709DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HCHNKKNDJCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCHNKKNDJCN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCHNKKNDJCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCHNKKNDJCN_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2070A850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCHNKKNDJCN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCHNKKNDJCN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20709D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCHNKKNDJCN_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCHNKKNDJCN_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20709D60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCHNKKNDJCN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCHNKKNDJCN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HCHNKKNDJCN* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20709E80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HCHNKKNDJCN* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCHNKKNDJCN_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HCHNKKNDJCN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCHNKKNDJCN_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HCHNKKNDJCN* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HCHNKKNDJCN*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AOFFLJKCECC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AOFFLJKCECC { static constexpr ::std::uintptr_t rva = 0x20709ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOFFLJKCECC"; using Fn = Fn_AOFFLJKCECC; };
    ::Il2CppObject* AOFFLJKCECC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCHNKKNDJCN_AOFFLJKCECC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCHNKKNDJCN_AOFFLJKCECC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JHDGEHBAKOO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JHDGEHBAKOO { static constexpr ::std::uintptr_t rva = 0x20709EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHDGEHBAKOO"; using Fn = Fn_JHDGEHBAKOO; };
    ::System::UInt32 JHDGEHBAKOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCHNKKNDJCN_JHDGEHBAKOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCHNKKNDJCN_JHDGEHBAKOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GMFECGDGGLK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GMFECGDGGLK { static constexpr ::std::uintptr_t rva = 0x20709EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMFECGDGGLK"; using Fn = Fn_GMFECGDGGLK; };
    ::System::Void GMFECGDGGLK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCHNKKNDJCN_GMFECGDGGLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCHNKKNDJCN_GMFECGDGGLK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLLIGONLBOO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DLLIGONLBOO { static constexpr ::std::uintptr_t rva = 0x20709F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLLIGONLBOO"; using Fn = Fn_DLLIGONLBOO; };
    ::System::UInt32 DLLIGONLBOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCHNKKNDJCN_DLLIGONLBOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCHNKKNDJCN_DLLIGONLBOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BLCOGPFMKAF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BLCOGPFMKAF { static constexpr ::std::uintptr_t rva = 0x20709F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLCOGPFMKAF"; using Fn = Fn_BLCOGPFMKAF; };
    ::System::Void BLCOGPFMKAF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCHNKKNDJCN_BLCOGPFMKAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCHNKKNDJCN_BLCOGPFMKAF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20709F20u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCHNKKNDJCN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCHNKKNDJCN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HCHNKKNDJCN*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2070A0B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HCHNKKNDJCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCHNKKNDJCN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HCHNKKNDJCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCHNKKNDJCN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HCHNKKNDJCN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2070A1E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCHNKKNDJCN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCHNKKNDJCN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2070A250u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCHNKKNDJCN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCHNKKNDJCN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2070A2B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCHNKKNDJCN_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCHNKKNDJCN_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2070A410u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCHNKKNDJCN_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCHNKKNDJCN_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HCHNKKNDJCN*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2070A5B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HCHNKKNDJCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCHNKKNDJCN_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCHNKKNDJCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCHNKKNDJCN_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HCHNKKNDJCN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2070A660u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCHNKKNDJCN_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCHNKKNDJCN_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCHNKKNDJCN) == 0x28, "HCHNKKNDJCN size mismatch");
static_assert(offsetof(HCHNKKNDJCN, DHHIJOGAOFI) == 0x10, "HCHNKKNDJCN.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(HCHNKKNDJCN, JAHFPKANDHM) == 0x18, "HCHNKKNDJCN.JAHFPKANDHM offset mismatch");
static_assert(offsetof(HCHNKKNDJCN, NHKDGAEFAND) == 0x20, "HCHNKKNDJCN.NHKDGAEFAND offset mismatch");
static_assert(offsetof(HCHNKKNDJCN, HEHINGPKKFH) == 0x24, "HCHNKKNDJCN.HEHINGPKKFH offset mismatch");
UNITYSDK_DIAG_POP
