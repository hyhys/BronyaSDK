#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ba/BaseNumberConverter.h"

#define SYSTEM_COMPONENTMODEL_UINT32CONVERTER_GET_TARGETTYPE_OFFSET UNITYSDK_OFFSET(0x211B0040)
#define SYSTEM_COMPONENTMODEL_UINT32CONVERTER_FROMSTRING_OFFSET UNITYSDK_OFFSET(0x211B0070)
#define SYSTEM_COMPONENTMODEL_UINT32CONVERTER_FROMSTRING_OFFSET_2 UNITYSDK_OFFSET(0x211B0120)
#define SYSTEM_COMPONENTMODEL_UINT32CONVERTER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x211B0160)

namespace System::ComponentModel {
namespace offsets {
struct UInt32Converter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2648u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_TargetType = 0x211B0040u;
    static constexpr int kSlot_get_TargetType = 17;
    static constexpr ::std::uintptr_t kRva_FromString = 0x211B0070u;
    static constexpr int kSlot_FromString = 18;
    static constexpr ::std::uintptr_t kRva_FromString_2 = 0x211B0120u;
    static constexpr int kSlot_FromString_2 = 19;
    static constexpr ::std::uintptr_t kRva_ToString = 0x211B0160u;
    static constexpr int kSlot_ToString = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UInt32Converter_TypeDefinitionIndex = 2648u;
#pragma pack(push, 1)
class UInt32Converter : public ::System::ComponentModel::BaseNumberConverter {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_TargetType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetType { static constexpr ::std::uintptr_t rva = 0x211B0040u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_TargetType"; using Fn = Fn_get_TargetType; };
    ::System::Type* get_TargetType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_UINT32CONVERTER_GET_TARGETTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_UINT32CONVERTER_GET_TARGETTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_TargetType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_FromString = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FromString { static constexpr ::std::uintptr_t rva = 0x211B0070u; static constexpr int slot = 18; static constexpr ::std::string_view name = "FromString"; using Fn = Fn_FromString; };
    ::Il2CppObject* FromString(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_UINT32CONVERTER_FROMSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_UINT32CONVERTER_FROMSTRING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_FromString(::System::String* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_FromString_2 = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_FromString_2 { static constexpr ::std::uintptr_t rva = 0x211B0120u; static constexpr int slot = 19; static constexpr ::std::string_view name = "FromString"; using Fn = Fn_FromString_2; };
    ::Il2CppObject* FromString_2(::System::String* a1, ::System::Globalization::NumberFormatInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_UINT32CONVERTER_FROMSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_UINT32CONVERTER_FROMSTRING_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_FromString_2(::System::String* a1, ::System::Globalization::NumberFormatInfo* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2);
    }
    using Fn_ToString = ::System::String* (*)(void*, ::Il2CppObject*, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x211B0160u; static constexpr int slot = 21; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(::Il2CppObject* a1, ::System::Globalization::NumberFormatInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_UINT32CONVERTER_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_UINT32CONVERTER_TOSTRING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString(::Il2CppObject* a1, ::System::Globalization::NumberFormatInfo* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UInt32Converter) == 0x10, "UInt32Converter size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
