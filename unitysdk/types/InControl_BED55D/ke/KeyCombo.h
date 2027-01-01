#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INCONTROL_KEYCOMBO_CTOR_OFFSET UNITYSDK_OFFSET(0x3EA8700)
#define INCONTROL_KEYCOMBO_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D9A4AA0)
#define INCONTROL_KEYCOMBO_ADDINCLUDEINT_OFFSET UNITYSDK_OFFSET(0x3EA8810)
#define INCONTROL_KEYCOMBO_GETINCLUDEINT_OFFSET UNITYSDK_OFFSET(0x3EA8840)
#define INCONTROL_KEYCOMBO_ADD_OFFSET UNITYSDK_OFFSET(0x3EA8810)
#define INCONTROL_KEYCOMBO_GET_OFFSET UNITYSDK_OFFSET(0x3EA8860)
#define INCONTROL_KEYCOMBO_ADDINCLUDE_OFFSET UNITYSDK_OFFSET(0x3EA8810)
#define INCONTROL_KEYCOMBO_GETINCLUDE_OFFSET UNITYSDK_OFFSET(0x3EA8860)
#define INCONTROL_KEYCOMBO_ADDEXCLUDEINT_OFFSET UNITYSDK_OFFSET(0x3EA8870)
#define INCONTROL_KEYCOMBO_GETEXCLUDEINT_OFFSET UNITYSDK_OFFSET(0x3EA88A0)
#define INCONTROL_KEYCOMBO_ADDEXCLUDE_OFFSET UNITYSDK_OFFSET(0x3EA8870)
#define INCONTROL_KEYCOMBO_GETEXCLUDE_OFFSET UNITYSDK_OFFSET(0x3EA88C0)
#define INCONTROL_KEYCOMBO_WITH_OFFSET UNITYSDK_OFFSET(0x1D9A48A0)
#define INCONTROL_KEYCOMBO_ANDNOT_OFFSET UNITYSDK_OFFSET(0x3EA88D0)
#define INCONTROL_KEYCOMBO_CLEAR_OFFSET UNITYSDK_OFFSET(0x3EA8950)
#define INCONTROL_KEYCOMBO_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xEC20)
#define INCONTROL_KEYCOMBO_GET_INCLUDECOUNT_OFFSET UNITYSDK_OFFSET(0xEC20)
#define INCONTROL_KEYCOMBO_GET_EXCLUDECOUNT_OFFSET UNITYSDK_OFFSET(0x3260)
#define INCONTROL_KEYCOMBO_GET_ISPRESSED_OFFSET UNITYSDK_OFFSET(0x3EA8970)
#define INCONTROL_KEYCOMBO_DETECT_OFFSET UNITYSDK_OFFSET(0x1D9A1750)
#define INCONTROL_KEYCOMBO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EA8980)
#define INCONTROL_KEYCOMBO_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1D9A3D80)
#define INCONTROL_KEYCOMBO_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1D9A4A50)
#define INCONTROL_KEYCOMBO_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EA8990)
#define INCONTROL_KEYCOMBO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EA89C0)
#define INCONTROL_KEYCOMBO_LOAD_OFFSET UNITYSDK_OFFSET(0x3EA89F0)
#define INCONTROL_KEYCOMBO_SAVE_OFFSET UNITYSDK_OFFSET(0x3EA8A00)

namespace InControl {
namespace offsets {
struct KeyCombo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42435u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_includeSize = 0x0u;
    static constexpr ::std::size_t kField_includeData = 0x8u;
    static constexpr ::std::size_t kField_excludeSize = 0x10u;
    static constexpr ::std::size_t kField_excludeData = 0x18u;
    static constexpr ::std::uint32_t kStatic_cachedStringBuilder = 0x3B250u;
    static constexpr ::std::uint32_t kStatic_cachedStrings = 0x3B258u;
    static constexpr ::std::uint32_t kStatic_Empty = 0xDF40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EA8700u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D9A4AA0u;
    static constexpr ::std::uintptr_t kRva_AddIncludeInt = 0x3EA8810u;
    static constexpr ::std::uintptr_t kRva_GetIncludeInt = 0x3EA8840u;
    static constexpr ::std::uintptr_t kRva_Add = 0x3EA8810u;
    static constexpr ::std::uintptr_t kRva_Get = 0x3EA8860u;
    static constexpr ::std::uintptr_t kRva_AddInclude = 0x3EA8810u;
    static constexpr ::std::uintptr_t kRva_GetInclude = 0x3EA8860u;
    static constexpr ::std::uintptr_t kRva_AddExcludeInt = 0x3EA8870u;
    static constexpr ::std::uintptr_t kRva_GetExcludeInt = 0x3EA88A0u;
    static constexpr ::std::uintptr_t kRva_AddExclude = 0x3EA8870u;
    static constexpr ::std::uintptr_t kRva_GetExclude = 0x3EA88C0u;
    static constexpr ::std::uintptr_t kRva_With = 0x1D9A48A0u;
    static constexpr ::std::uintptr_t kRva_AndNot = 0x3EA88D0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x3EA8950u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_IncludeCount = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_ExcludeCount = 0x3260u;
    static constexpr ::std::uintptr_t kRva_get_IsPressed = 0x3EA8970u;
    static constexpr ::std::uintptr_t kRva_Detect = 0x1D9A1750u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EA8980u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1D9A3D80u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1D9A4A50u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EA8990u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EA89C0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Load = 0x3EA89F0u;
    static constexpr ::std::uintptr_t kRva_Save = 0x3EA8A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KeyCombo_TypeDefinitionIndex = 42435u;
#pragma pack(push, 1)
struct KeyCombo {
    ::System::Int32 includeSize; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::UInt64 includeData; // 0x8
    ::System::Int32 excludeSize; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::UInt64 excludeData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::StringBuilder** StaticGet_cachedStringBuilder() noexcept {
        return reinterpret_cast<::System::Text::StringBuilder**>(::Il2CppClass::GetStaticFieldFromIndex(KeyCombo_TypeDefinitionIndex, 0x3B250u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt64, ::System::String*>** StaticGet_cachedStrings() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt64, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(KeyCombo_TypeDefinitionIndex, 0x3B258u));
    }
    [[nodiscard]] static ::InControl::KeyCombo* StaticGet_Empty() noexcept {
        return reinterpret_cast<::InControl::KeyCombo*>(::Il2CppClass::GetStaticFieldFromIndex(KeyCombo_TypeDefinitionIndex, 0xDF40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::InControl::Key>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EA8700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::InControl::Key>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYCOMBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::InControl::Key>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYCOMBO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D9A4AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYCOMBO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYCOMBO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AddIncludeInt = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddIncludeInt { static constexpr ::std::uintptr_t rva = 0x3EA8810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddIncludeInt"; using Fn = Fn_AddIncludeInt; };
    ::System::Void AddIncludeInt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYCOMBO_ADDINCLUDEINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYCOMBO_ADDINCLUDEINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIncludeInt = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetIncludeInt { static constexpr ::std::uintptr_t rva = 0x3EA8840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIncludeInt"; using Fn = Fn_GetIncludeInt; };
    ::System::Int32 GetIncludeInt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYCOMBO_GETINCLUDEINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYCOMBO_GETINCLUDEINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Add = ::System::Void (*)(void*, ::InControl::Key, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x3EA8810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::InControl::Key a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYCOMBO_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::Key, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYCOMBO_ADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Get = ::InControl::Key (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0x3EA8860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    ::InControl::Key Get(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYCOMBO_GET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::Key (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYCOMBO_GET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddInclude = ::System::Void (*)(void*, ::InControl::Key, const ::MethodInfo*);
    struct Hook_AddInclude { static constexpr ::std::uintptr_t rva = 0x3EA8810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddInclude"; using Fn = Fn_AddInclude; };
    ::System::Void AddInclude(::InControl::Key a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYCOMBO_ADDINCLUDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::Key, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYCOMBO_ADDINCLUDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetInclude = ::InControl::Key (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetInclude { static constexpr ::std::uintptr_t rva = 0x3EA8860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInclude"; using Fn = Fn_GetInclude; };
    ::InControl::Key GetInclude(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYCOMBO_GETINCLUDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::Key (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYCOMBO_GETINCLUDE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddExcludeInt = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddExcludeInt { static constexpr ::std::uintptr_t rva = 0x3EA8870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddExcludeInt"; using Fn = Fn_AddExcludeInt; };
    ::System::Void AddExcludeInt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYCOMBO_ADDEXCLUDEINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYCOMBO_ADDEXCLUDEINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetExcludeInt = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetExcludeInt { static constexpr ::std::uintptr_t rva = 0x3EA88A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExcludeInt"; using Fn = Fn_GetExcludeInt; };
    ::System::Int32 GetExcludeInt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYCOMBO_GETEXCLUDEINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYCOMBO_GETEXCLUDEINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddExclude = ::System::Void (*)(void*, ::InControl::Key, const ::MethodInfo*);
    struct Hook_AddExclude { static constexpr ::std::uintptr_t rva = 0x3EA8870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddExclude"; using Fn = Fn_AddExclude; };
    ::System::Void AddExclude(::InControl::Key a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYCOMBO_ADDEXCLUDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::Key, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYCOMBO_ADDEXCLUDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetExclude = ::InControl::Key (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetExclude { static constexpr ::std::uintptr_t rva = 0x3EA88C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExclude"; using Fn = Fn_GetExclude; };
    ::InControl::Key GetExclude(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYCOMBO_GETEXCLUDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::Key (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYCOMBO_GETEXCLUDE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_With = ::InControl::KeyCombo (*)(::Il2CppArray<::InControl::Key>*, const ::MethodInfo*);
    struct Hook_With { static constexpr ::std::uintptr_t rva = 0x1D9A48A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "With"; using Fn = Fn_With; };
    static ::InControl::KeyCombo With(::Il2CppArray<::InControl::Key>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYCOMBO_WITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::KeyCombo (*)(::Il2CppArray<::InControl::Key>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYCOMBO_WITH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AndNot = ::InControl::KeyCombo (*)(void*, ::Il2CppArray<::InControl::Key>*, const ::MethodInfo*);
    struct Hook_AndNot { static constexpr ::std::uintptr_t rva = 0x3EA88D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AndNot"; using Fn = Fn_AndNot; };
    ::InControl::KeyCombo AndNot(::Il2CppArray<::InControl::Key>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYCOMBO_ANDNOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::KeyCombo (*)(void*, ::Il2CppArray<::InControl::Key>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYCOMBO_ANDNOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x3EA8950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYCOMBO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYCOMBO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYCOMBO_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYCOMBO_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IncludeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IncludeCount { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IncludeCount"; using Fn = Fn_get_IncludeCount; };
    ::System::Int32 get_IncludeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYCOMBO_GET_INCLUDECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYCOMBO_GET_INCLUDECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExcludeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExcludeCount { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExcludeCount"; using Fn = Fn_get_ExcludeCount; };
    ::System::Int32 get_ExcludeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYCOMBO_GET_EXCLUDECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYCOMBO_GET_EXCLUDECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPressed { static constexpr ::std::uintptr_t rva = 0x3EA8970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPressed"; using Fn = Fn_get_IsPressed; };
    ::System::Boolean get_IsPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYCOMBO_GET_ISPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYCOMBO_GET_ISPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Detect = ::InControl::KeyCombo (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_Detect { static constexpr ::std::uintptr_t rva = 0x1D9A1750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Detect"; using Fn = Fn_Detect; };
    static ::InControl::KeyCombo Detect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYCOMBO_DETECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::KeyCombo (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYCOMBO_DETECT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EA8980u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYCOMBO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYCOMBO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::InControl::KeyCombo, ::InControl::KeyCombo, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1D9A3D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::InControl::KeyCombo a1, ::InControl::KeyCombo a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYCOMBO_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::InControl::KeyCombo, ::InControl::KeyCombo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYCOMBO_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::InControl::KeyCombo, ::InControl::KeyCombo, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1D9A4A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::InControl::KeyCombo a1, ::InControl::KeyCombo a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYCOMBO_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::InControl::KeyCombo, ::InControl::KeyCombo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYCOMBO_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EA8990u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYCOMBO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYCOMBO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EA89C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYCOMBO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYCOMBO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Load = ::System::Void (*)(void*, ::System::IO::BinaryReader*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0x3EA89F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(::System::IO::BinaryReader* a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYCOMBO_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryReader*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYCOMBO_LOAD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Save = ::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*);
    struct Hook_Save { static constexpr ::std::uintptr_t rva = 0x3EA8A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Save"; using Fn = Fn_Save; };
    ::System::Void Save(::System::IO::BinaryWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYCOMBO_SAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYCOMBO_SAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KeyCombo) == 0x20, "KeyCombo size mismatch");
static_assert(offsetof(KeyCombo, includeSize) == 0x0, "KeyCombo.includeSize offset mismatch");
static_assert(offsetof(KeyCombo, includeData) == 0x8, "KeyCombo.includeData offset mismatch");
static_assert(offsetof(KeyCombo, excludeSize) == 0x10, "KeyCombo.excludeSize offset mismatch");
static_assert(offsetof(KeyCombo, excludeData) == 0x18, "KeyCombo.excludeData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
