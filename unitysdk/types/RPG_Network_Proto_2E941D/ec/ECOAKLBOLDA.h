#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ECOAKLBOLDA_CTOR_OFFSET UNITYSDK_OFFSET(0x20424150)
#define ECOAKLBOLDA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20424160)
#define ECOAKLBOLDA_CCTOR_OFFSET UNITYSDK_OFFSET(0x20424810)
#define ECOAKLBOLDA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20424110)
#define ECOAKLBOLDA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20424140)
#define ECOAKLBOLDA_CLONE_OFFSET UNITYSDK_OFFSET(0x20424190)
#define ECOAKLBOLDA_EIAHDAHLFLL_OFFSET UNITYSDK_OFFSET(0x204241E0)
#define ECOAKLBOLDA_HEILFIFEGHJ_OFFSET UNITYSDK_OFFSET(0x204241F0)
#define ECOAKLBOLDA_GLFKMHKKEHM_OFFSET UNITYSDK_OFFSET(0x20424200)
#define ECOAKLBOLDA_GJAHHJPLKII_OFFSET UNITYSDK_OFFSET(0x20424210)
#define ECOAKLBOLDA_EQUALS_OFFSET UNITYSDK_OFFSET(0x20424220)
#define ECOAKLBOLDA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20424300)
#define ECOAKLBOLDA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x204243D0)
#define ECOAKLBOLDA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20424400)
#define ECOAKLBOLDA_WRITETO_OFFSET UNITYSDK_OFFSET(0x20424460)
#define ECOAKLBOLDA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20424540)
#define ECOAKLBOLDA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20424650)
#define ECOAKLBOLDA_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20424690)

namespace offsets {
struct ECOAKLBOLDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32949u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_GDPGCPKEFKH = 0x18u;
    static constexpr ::std::size_t kField_HJFHHBBBHFJ = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2D8C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20424150u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20424160u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20424810u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20424110u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20424140u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20424190u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EIAHDAHLFLL = 0x204241E0u;
    static constexpr ::std::uintptr_t kRva_HEILFIFEGHJ = 0x204241F0u;
    static constexpr ::std::uintptr_t kRva_GLFKMHKKEHM = 0x20424200u;
    static constexpr ::std::uintptr_t kRva_GJAHHJPLKII = 0x20424210u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20424220u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20424300u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x204243D0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20424400u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20424460u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20424540u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20424650u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20424690u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECOAKLBOLDA_TypeDefinitionIndex = 32949u;
#pragma pack(push, 1)
class ECOAKLBOLDA : public ::Il2CppObject {
public:
    using u_u_c = ::ECOAKLBOLDA__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 GDPGCPKEFKH; // 0x18
    ::System::UInt32 HJFHHBBBHFJ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ECOAKLBOLDA_TypeDefinitionIndex, 0x2D8C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20424150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECOAKLBOLDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECOAKLBOLDA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::ECOAKLBOLDA*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20424160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::ECOAKLBOLDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECOAKLBOLDA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECOAKLBOLDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECOAKLBOLDA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20424810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECOAKLBOLDA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECOAKLBOLDA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20424110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECOAKLBOLDA_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECOAKLBOLDA_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20424140u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECOAKLBOLDA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECOAKLBOLDA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::ECOAKLBOLDA* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20424190u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::ECOAKLBOLDA* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECOAKLBOLDA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECOAKLBOLDA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECOAKLBOLDA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ECOAKLBOLDA* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::ECOAKLBOLDA*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EIAHDAHLFLL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EIAHDAHLFLL { static constexpr ::std::uintptr_t rva = 0x204241E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIAHDAHLFLL"; using Fn = Fn_EIAHDAHLFLL; };
    ::System::UInt32 EIAHDAHLFLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECOAKLBOLDA_EIAHDAHLFLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECOAKLBOLDA_EIAHDAHLFLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HEILFIFEGHJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HEILFIFEGHJ { static constexpr ::std::uintptr_t rva = 0x204241F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEILFIFEGHJ"; using Fn = Fn_HEILFIFEGHJ; };
    ::System::Void HEILFIFEGHJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECOAKLBOLDA_HEILFIFEGHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECOAKLBOLDA_HEILFIFEGHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLFKMHKKEHM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GLFKMHKKEHM { static constexpr ::std::uintptr_t rva = 0x20424200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLFKMHKKEHM"; using Fn = Fn_GLFKMHKKEHM; };
    ::System::UInt32 GLFKMHKKEHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECOAKLBOLDA_GLFKMHKKEHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECOAKLBOLDA_GLFKMHKKEHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GJAHHJPLKII = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GJAHHJPLKII { static constexpr ::std::uintptr_t rva = 0x20424210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJAHHJPLKII"; using Fn = Fn_GJAHHJPLKII; };
    ::System::Void GJAHHJPLKII(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECOAKLBOLDA_GJAHHJPLKII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECOAKLBOLDA_GJAHHJPLKII_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20424220u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECOAKLBOLDA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECOAKLBOLDA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::ECOAKLBOLDA*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20424300u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::ECOAKLBOLDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECOAKLBOLDA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ECOAKLBOLDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECOAKLBOLDA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::ECOAKLBOLDA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x204243D0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECOAKLBOLDA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECOAKLBOLDA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20424400u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECOAKLBOLDA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECOAKLBOLDA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20424460u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECOAKLBOLDA_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECOAKLBOLDA_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20424540u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECOAKLBOLDA_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECOAKLBOLDA_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::ECOAKLBOLDA*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20424650u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::ECOAKLBOLDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECOAKLBOLDA_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECOAKLBOLDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECOAKLBOLDA_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::ECOAKLBOLDA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20424690u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECOAKLBOLDA_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECOAKLBOLDA_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECOAKLBOLDA) == 0x20, "ECOAKLBOLDA size mismatch");
static_assert(offsetof(ECOAKLBOLDA, DHHIJOGAOFI) == 0x10, "ECOAKLBOLDA.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(ECOAKLBOLDA, GDPGCPKEFKH) == 0x18, "ECOAKLBOLDA.GDPGCPKEFKH offset mismatch");
static_assert(offsetof(ECOAKLBOLDA, HJFHHBBBHFJ) == 0x1C, "ECOAKLBOLDA.HJFHHBBBHFJ offset mismatch");
UNITYSDK_DIAG_POP
