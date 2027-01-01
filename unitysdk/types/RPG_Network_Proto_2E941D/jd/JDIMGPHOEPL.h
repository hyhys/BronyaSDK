#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JDIMGPHOEPL_CTOR_OFFSET UNITYSDK_OFFSET(0x208F3CC0)
#define JDIMGPHOEPL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x208F3D60)
#define JDIMGPHOEPL_CCTOR_OFFSET UNITYSDK_OFFSET(0x208F47B0)
#define JDIMGPHOEPL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x208F3C80)
#define JDIMGPHOEPL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x208F3CB0)
#define JDIMGPHOEPL_CLONE_OFFSET UNITYSDK_OFFSET(0x208F3E20)
#define JDIMGPHOEPL_IGOCKPPEEDE_OFFSET UNITYSDK_OFFSET(0x208F3E50)
#define JDIMGPHOEPL_NMJDEEKBACE_OFFSET UNITYSDK_OFFSET(0x208F3E60)
#define JDIMGPHOEPL_MNEOPLOFIJP_OFFSET UNITYSDK_OFFSET(0x208F3E70)
#define JDIMGPHOEPL_EQUALS_OFFSET UNITYSDK_OFFSET(0x208F3E80)
#define JDIMGPHOEPL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x208F3EB0)
#define JDIMGPHOEPL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x208F4020)
#define JDIMGPHOEPL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x208F40D0)
#define JDIMGPHOEPL_WRITETO_OFFSET UNITYSDK_OFFSET(0x208F4130)
#define JDIMGPHOEPL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x208F4250)
#define JDIMGPHOEPL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x208F4360)
#define JDIMGPHOEPL_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x208F44B0)

namespace offsets {
struct JDIMGPHOEPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32996u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ONCCLKECMOG = 0x10u;
    static constexpr ::std::size_t kField_HFMEFEKDMLA = 0x18u;
    static constexpr ::std::size_t kField_CIHFHHGGAON = 0x20u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x28u;
    static constexpr ::std::uint32_t kStatic_IGPABHLCEFO = 0x44C80u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x44C88u;
    static constexpr ::std::uint32_t kStatic_OPPCJKEHDDO = 0x44C90u;
    static constexpr ::std::uint32_t kStatic_OACCMGBAPJG = 0x44C98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x208F3CC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x208F3D60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x208F47B0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x208F3C80u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x208F3CB0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x208F3E20u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_IGOCKPPEEDE = 0x208F3E50u;
    static constexpr ::std::uintptr_t kRva_NMJDEEKBACE = 0x208F3E60u;
    static constexpr ::std::uintptr_t kRva_MNEOPLOFIJP = 0x208F3E70u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x208F3E80u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x208F3EB0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x208F4020u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x208F40D0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x208F4130u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x208F4250u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x208F4360u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x208F44B0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDIMGPHOEPL_TypeDefinitionIndex = 32996u;
#pragma pack(push, 1)
class JDIMGPHOEPL : public ::Il2CppObject {
public:
    using u_u_c = ::JDIMGPHOEPL__u_u_c;
    ::Il2CppObject* ONCCLKECMOG; // 0x10
    ::Il2CppObject* HFMEFEKDMLA; // 0x18
    ::Il2CppObject* CIHFHHGGAON; // 0x20
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_IGPABHLCEFO() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JDIMGPHOEPL_TypeDefinitionIndex, 0x44C80u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JDIMGPHOEPL_TypeDefinitionIndex, 0x44C88u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_OPPCJKEHDDO() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JDIMGPHOEPL_TypeDefinitionIndex, 0x44C90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_OACCMGBAPJG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JDIMGPHOEPL_TypeDefinitionIndex, 0x44C98u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x208F3CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDIMGPHOEPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDIMGPHOEPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JDIMGPHOEPL*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x208F3D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JDIMGPHOEPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDIMGPHOEPL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JDIMGPHOEPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDIMGPHOEPL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x208F47B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDIMGPHOEPL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDIMGPHOEPL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x208F3C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDIMGPHOEPL_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDIMGPHOEPL_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x208F3CB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDIMGPHOEPL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDIMGPHOEPL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JDIMGPHOEPL* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x208F3E20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JDIMGPHOEPL* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDIMGPHOEPL_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JDIMGPHOEPL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDIMGPHOEPL_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JDIMGPHOEPL* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JDIMGPHOEPL*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IGOCKPPEEDE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IGOCKPPEEDE { static constexpr ::std::uintptr_t rva = 0x208F3E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGOCKPPEEDE"; using Fn = Fn_IGOCKPPEEDE; };
    ::Il2CppObject* IGOCKPPEEDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDIMGPHOEPL_IGOCKPPEEDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDIMGPHOEPL_IGOCKPPEEDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NMJDEEKBACE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NMJDEEKBACE { static constexpr ::std::uintptr_t rva = 0x208F3E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMJDEEKBACE"; using Fn = Fn_NMJDEEKBACE; };
    ::Il2CppObject* NMJDEEKBACE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDIMGPHOEPL_NMJDEEKBACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDIMGPHOEPL_NMJDEEKBACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MNEOPLOFIJP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MNEOPLOFIJP { static constexpr ::std::uintptr_t rva = 0x208F3E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNEOPLOFIJP"; using Fn = Fn_MNEOPLOFIJP; };
    ::Il2CppObject* MNEOPLOFIJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDIMGPHOEPL_MNEOPLOFIJP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDIMGPHOEPL_MNEOPLOFIJP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x208F3E80u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDIMGPHOEPL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDIMGPHOEPL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JDIMGPHOEPL*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x208F3EB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JDIMGPHOEPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDIMGPHOEPL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JDIMGPHOEPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDIMGPHOEPL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JDIMGPHOEPL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x208F4020u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDIMGPHOEPL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDIMGPHOEPL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x208F40D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDIMGPHOEPL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDIMGPHOEPL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x208F4130u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDIMGPHOEPL_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDIMGPHOEPL_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x208F4250u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDIMGPHOEPL_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDIMGPHOEPL_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JDIMGPHOEPL*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x208F4360u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JDIMGPHOEPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDIMGPHOEPL_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JDIMGPHOEPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDIMGPHOEPL_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JDIMGPHOEPL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x208F44B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDIMGPHOEPL_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDIMGPHOEPL_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDIMGPHOEPL) == 0x30, "JDIMGPHOEPL size mismatch");
static_assert(offsetof(JDIMGPHOEPL, ONCCLKECMOG) == 0x10, "JDIMGPHOEPL.ONCCLKECMOG offset mismatch");
static_assert(offsetof(JDIMGPHOEPL, HFMEFEKDMLA) == 0x18, "JDIMGPHOEPL.HFMEFEKDMLA offset mismatch");
static_assert(offsetof(JDIMGPHOEPL, CIHFHHGGAON) == 0x20, "JDIMGPHOEPL.CIHFHHGGAON offset mismatch");
static_assert(offsetof(JDIMGPHOEPL, DHHIJOGAOFI) == 0x28, "JDIMGPHOEPL.DHHIJOGAOFI offset mismatch");
UNITYSDK_DIAG_POP
