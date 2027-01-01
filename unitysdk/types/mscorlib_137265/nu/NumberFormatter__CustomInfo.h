#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NUMBERFORMATTER_CUSTOMINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E253AC0)
#define SYSTEM_NUMBERFORMATTER_CUSTOMINFO_GETACTIVESECTION_OFFSET UNITYSDK_OFFSET(0x1E2518E0)
#define SYSTEM_NUMBERFORMATTER_CUSTOMINFO_PARSE_OFFSET UNITYSDK_OFFSET(0x1E251C60)
#define SYSTEM_NUMBERFORMATTER_CUSTOMINFO_FORMAT_OFFSET UNITYSDK_OFFSET(0x1E252560)

namespace System {
namespace offsets {
struct NumberFormatter__CustomInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 415u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UseExponent = 0x10u;
    static constexpr ::std::size_t kField_UseGroup = 0x11u;
    static constexpr ::std::size_t kField_ExponentNegativeSignOnly = 0x12u;
    static constexpr ::std::size_t kField_DecimalPointPos = 0x14u;
    static constexpr ::std::size_t kField_DecimalDigits = 0x18u;
    static constexpr ::std::size_t kField_DecimalTailSharpDigits = 0x1Cu;
    static constexpr ::std::size_t kField_Percents = 0x20u;
    static constexpr ::std::size_t kField_ExponentDigits = 0x24u;
    static constexpr ::std::size_t kField_ExponentTailSharpDigits = 0x28u;
    static constexpr ::std::size_t kField_Permilles = 0x2Cu;
    static constexpr ::std::size_t kField_IntegerHeadSharpDigits = 0x30u;
    static constexpr ::std::size_t kField_IntegerHeadPos = 0x34u;
    static constexpr ::std::size_t kField_IntegerDigits = 0x38u;
    static constexpr ::std::size_t kField_DividePlaces = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E253AC0u;
    static constexpr ::std::uintptr_t kRva_GetActiveSection = 0x1E2518E0u;
    static constexpr ::std::uintptr_t kRva_Parse = 0x1E251C60u;
    static constexpr ::std::uintptr_t kRva_Format = 0x1E252560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NumberFormatter__CustomInfo_TypeDefinitionIndex = 415u;
#pragma pack(push, 1)
class NumberFormatter__CustomInfo : public ::Il2CppObject {
public:
    ::System::Boolean UseExponent; // 0x10
    ::System::Boolean UseGroup; // 0x11
    ::System::Boolean ExponentNegativeSignOnly; // 0x12
    ::std::uint8_t _pad_0x13[0x1];
    ::System::Int32 DecimalPointPos; // 0x14
    ::System::Int32 DecimalDigits; // 0x18
    ::System::Int32 DecimalTailSharpDigits; // 0x1C
    ::System::Int32 Percents; // 0x20
    ::System::Int32 ExponentDigits; // 0x24
    ::System::Int32 ExponentTailSharpDigits; // 0x28
    ::System::Int32 Permilles; // 0x2C
    ::System::Int32 IntegerHeadSharpDigits; // 0x30
    ::System::Int32 IntegerHeadPos; // 0x34
    ::System::Int32 IntegerDigits; // 0x38
    ::System::Int32 DividePlaces; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E253AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_CUSTOMINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_CUSTOMINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActiveSection = ::System::Void (*)(::System::String*, ::System::Boolean*, ::System::Boolean, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetActiveSection { static constexpr ::std::uintptr_t rva = 0x1E2518E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveSection"; using Fn = Fn_GetActiveSection; };
    static ::System::Void GetActiveSection(::System::String* a1, ::System::Boolean* a2, ::System::Boolean a3, ::System::Int32* a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_CUSTOMINFO_GETACTIVESECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean*, ::System::Boolean, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_CUSTOMINFO_GETACTIVESECTION_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Parse = ::System::NumberFormatter__CustomInfo* (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0x1E251C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    static ::System::NumberFormatter__CustomInfo* Parse(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Globalization::NumberFormatInfo* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_CUSTOMINFO_PARSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::NumberFormatter__CustomInfo* (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_CUSTOMINFO_PARSE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Format = ::System::String* (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::NumberFormatInfo*, ::System::Boolean, ::System::Text::StringBuilder*, ::System::Text::StringBuilder*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_Format { static constexpr ::std::uintptr_t rva = 0x1E252560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Format"; using Fn = Fn_Format; };
    ::System::String* Format(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Globalization::NumberFormatInfo* a4, ::System::Boolean a5, ::System::Text::StringBuilder* a6, ::System::Text::StringBuilder* a7, ::System::Text::StringBuilder* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBERFORMATTER_CUSTOMINFO_FORMAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::NumberFormatInfo*, ::System::Boolean, ::System::Text::StringBuilder*, ::System::Text::StringBuilder*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBERFORMATTER_CUSTOMINFO_FORMAT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NumberFormatter__CustomInfo) == 0x40, "NumberFormatter__CustomInfo size mismatch");
static_assert(offsetof(NumberFormatter__CustomInfo, UseExponent) == 0x10, "NumberFormatter__CustomInfo.UseExponent offset mismatch");
static_assert(offsetof(NumberFormatter__CustomInfo, UseGroup) == 0x11, "NumberFormatter__CustomInfo.UseGroup offset mismatch");
static_assert(offsetof(NumberFormatter__CustomInfo, ExponentNegativeSignOnly) == 0x12, "NumberFormatter__CustomInfo.ExponentNegativeSignOnly offset mismatch");
static_assert(offsetof(NumberFormatter__CustomInfo, DecimalPointPos) == 0x14, "NumberFormatter__CustomInfo.DecimalPointPos offset mismatch");
static_assert(offsetof(NumberFormatter__CustomInfo, DecimalDigits) == 0x18, "NumberFormatter__CustomInfo.DecimalDigits offset mismatch");
static_assert(offsetof(NumberFormatter__CustomInfo, DecimalTailSharpDigits) == 0x1C, "NumberFormatter__CustomInfo.DecimalTailSharpDigits offset mismatch");
static_assert(offsetof(NumberFormatter__CustomInfo, Percents) == 0x20, "NumberFormatter__CustomInfo.Percents offset mismatch");
static_assert(offsetof(NumberFormatter__CustomInfo, ExponentDigits) == 0x24, "NumberFormatter__CustomInfo.ExponentDigits offset mismatch");
static_assert(offsetof(NumberFormatter__CustomInfo, ExponentTailSharpDigits) == 0x28, "NumberFormatter__CustomInfo.ExponentTailSharpDigits offset mismatch");
static_assert(offsetof(NumberFormatter__CustomInfo, Permilles) == 0x2C, "NumberFormatter__CustomInfo.Permilles offset mismatch");
static_assert(offsetof(NumberFormatter__CustomInfo, IntegerHeadSharpDigits) == 0x30, "NumberFormatter__CustomInfo.IntegerHeadSharpDigits offset mismatch");
static_assert(offsetof(NumberFormatter__CustomInfo, IntegerHeadPos) == 0x34, "NumberFormatter__CustomInfo.IntegerHeadPos offset mismatch");
static_assert(offsetof(NumberFormatter__CustomInfo, IntegerDigits) == 0x38, "NumberFormatter__CustomInfo.IntegerDigits offset mismatch");
static_assert(offsetof(NumberFormatter__CustomInfo, DividePlaces) == 0x3C, "NumberFormatter__CustomInfo.DividePlaces offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
