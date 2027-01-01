#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_TEXT_NORMALIZATION_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E0EF910)
#define SYSTEM_TEXT_NORMALIZATION_PROPVALUE_OFFSET UNITYSDK_OFFSET(0x1E0EB8F0)
#define SYSTEM_TEXT_NORMALIZATION_CHARMAPIDX_OFFSET UNITYSDK_OFFSET(0x1E0EB980)
#define SYSTEM_TEXT_NORMALIZATION_GETCOMBININGCLASS_OFFSET UNITYSDK_OFFSET(0x1E0EBA10)
#define SYSTEM_TEXT_NORMALIZATION_GETPRIMARYCOMPOSITEFROMMAPINDEX_OFFSET UNITYSDK_OFFSET(0x1E0EBB30)
#define SYSTEM_TEXT_NORMALIZATION_GETPRIMARYCOMPOSITEHELPERINDEX_OFFSET UNITYSDK_OFFSET(0x1E0EBC50)
#define SYSTEM_TEXT_NORMALIZATION_COMPOSE_OFFSET UNITYSDK_OFFSET(0x1E0EBD70)
#define SYSTEM_TEXT_NORMALIZATION_COMBINE_OFFSET UNITYSDK_OFFSET(0x1E0EBFE0)
#define SYSTEM_TEXT_NORMALIZATION_COMBINE_OFFSET_2 UNITYSDK_OFFSET(0x1E0EC170)
#define SYSTEM_TEXT_NORMALIZATION_COMBINEHANGUL_OFFSET UNITYSDK_OFFSET(0x1E0EC5F0)
#define SYSTEM_TEXT_NORMALIZATION_FETCH_OFFSET UNITYSDK_OFFSET(0x1E0ED600)
#define SYSTEM_TEXT_NORMALIZATION_TRYCOMPOSEWITHPREVIOUSSTARTER_OFFSET UNITYSDK_OFFSET(0x1E0EC9D0)
#define SYSTEM_TEXT_NORMALIZATION_TRYCOMPOSE_OFFSET UNITYSDK_OFFSET(0x1E0ED860)
#define SYSTEM_TEXT_NORMALIZATION_DECOMPOSE_OFFSET UNITYSDK_OFFSET(0x1E0EDBF0)
#define SYSTEM_TEXT_NORMALIZATION_DECOMPOSE_OFFSET_2 UNITYSDK_OFFSET(0x1E0EBE50)
#define SYSTEM_TEXT_NORMALIZATION_REORDERCANONICAL_OFFSET UNITYSDK_OFFSET(0x1E0EE4C0)
#define SYSTEM_TEXT_NORMALIZATION_DECOMPOSECHAR_OFFSET UNITYSDK_OFFSET(0x1E0EDC80)
#define SYSTEM_TEXT_NORMALIZATION_QUICKCHECK_OFFSET UNITYSDK_OFFSET(0x1E0EC280)
#define SYSTEM_TEXT_NORMALIZATION_GETCANONICALHANGUL_OFFSET UNITYSDK_OFFSET(0x1E0EF000)
#define SYSTEM_TEXT_NORMALIZATION_GETCANONICAL_OFFSET UNITYSDK_OFFSET(0x1E0EECC0)
#define SYSTEM_TEXT_NORMALIZATION_ISNORMALIZED_OFFSET UNITYSDK_OFFSET(0x1E0EF0F0)
#define SYSTEM_TEXT_NORMALIZATION_ISNORMALIZED_OFFSET_2 UNITYSDK_OFFSET(0x1E0EF180)
#define SYSTEM_TEXT_NORMALIZATION_NORMALIZE_OFFSET UNITYSDK_OFFSET(0x1E0EF710)
#define SYSTEM_TEXT_NORMALIZATION_NORMALIZE_OFFSET_2 UNITYSDK_OFFSET(0x1E0EF5F0)
#define SYSTEM_TEXT_NORMALIZATION_LOAD_NORMALIZATION_RESOURCE_OFFSET UNITYSDK_OFFSET(0x1E0EF8C0)

namespace System::Text {
namespace offsets {
struct Normalization_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 513u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_forLock = 0x27EB0u;
    static constexpr ::std::uint32_t kStatic_props = 0x8660u;
    static constexpr ::std::uint32_t kStatic_mappedChars = 0x8668u;
    static constexpr ::std::uint32_t kStatic_helperIndex = 0x8670u;
    static constexpr ::std::uint32_t kStatic_charMapIndex = 0x8678u;
    static constexpr ::std::uint32_t kStatic_combiningClass = 0x8680u;
    static constexpr ::std::uint32_t kStatic_mapIdxToComposite = 0x8688u;
    static constexpr ::std::uint32_t kStatic_isReady = 0x8690u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E0EF910u;
    static constexpr ::std::uintptr_t kRva_PropValue = 0x1E0EB8F0u;
    static constexpr ::std::uintptr_t kRva_CharMapIdx = 0x1E0EB980u;
    static constexpr ::std::uintptr_t kRva_GetCombiningClass = 0x1E0EBA10u;
    static constexpr ::std::uintptr_t kRva_GetPrimaryCompositeFromMapIndex = 0x1E0EBB30u;
    static constexpr ::std::uintptr_t kRva_GetPrimaryCompositeHelperIndex = 0x1E0EBC50u;
    static constexpr ::std::uintptr_t kRva_Compose = 0x1E0EBD70u;
    static constexpr ::std::uintptr_t kRva_Combine = 0x1E0EBFE0u;
    static constexpr ::std::uintptr_t kRva_Combine_2 = 0x1E0EC170u;
    static constexpr ::std::uintptr_t kRva_CombineHangul = 0x1E0EC5F0u;
    static constexpr ::std::uintptr_t kRva_Fetch = 0x1E0ED600u;
    static constexpr ::std::uintptr_t kRva_TryComposeWithPreviousStarter = 0x1E0EC9D0u;
    static constexpr ::std::uintptr_t kRva_TryCompose = 0x1E0ED860u;
    static constexpr ::std::uintptr_t kRva_Decompose = 0x1E0EDBF0u;
    static constexpr ::std::uintptr_t kRva_Decompose_2 = 0x1E0EBE50u;
    static constexpr ::std::uintptr_t kRva_ReorderCanonical = 0x1E0EE4C0u;
    static constexpr ::std::uintptr_t kRva_DecomposeChar = 0x1E0EDC80u;
    static constexpr ::std::uintptr_t kRva_QuickCheck = 0x1E0EC280u;
    static constexpr ::std::uintptr_t kRva_GetCanonicalHangul = 0x1E0EF000u;
    static constexpr ::std::uintptr_t kRva_GetCanonical = 0x1E0EECC0u;
    static constexpr ::std::uintptr_t kRva_IsNormalized = 0x1E0EF0F0u;
    static constexpr ::std::uintptr_t kRva_IsNormalized_2 = 0x1E0EF180u;
    static constexpr ::std::uintptr_t kRva_Normalize = 0x1E0EF710u;
    static constexpr ::std::uintptr_t kRva_Normalize_2 = 0x1E0EF5F0u;
    static constexpr ::std::uintptr_t kRva_load_normalization_resource = 0x1E0EF8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Normalization_TypeDefinitionIndex = 513u;
#pragma pack(push, 1)
class Normalization : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_forLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Normalization_TypeDefinitionIndex, 0x27EB0u));
    }
    [[nodiscard]] static ::System::Byte** StaticGet_props() noexcept {
        return reinterpret_cast<::System::Byte**>(::Il2CppClass::GetStaticFieldFromIndex(Normalization_TypeDefinitionIndex, 0x8660u));
    }
    [[nodiscard]] static ::System::Int32** StaticGet_mappedChars() noexcept {
        return reinterpret_cast<::System::Int32**>(::Il2CppClass::GetStaticFieldFromIndex(Normalization_TypeDefinitionIndex, 0x8668u));
    }
    [[nodiscard]] static ::System::Int16** StaticGet_helperIndex() noexcept {
        return reinterpret_cast<::System::Int16**>(::Il2CppClass::GetStaticFieldFromIndex(Normalization_TypeDefinitionIndex, 0x8670u));
    }
    [[nodiscard]] static ::System::Int16** StaticGet_charMapIndex() noexcept {
        return reinterpret_cast<::System::Int16**>(::Il2CppClass::GetStaticFieldFromIndex(Normalization_TypeDefinitionIndex, 0x8678u));
    }
    [[nodiscard]] static ::System::Byte** StaticGet_combiningClass() noexcept {
        return reinterpret_cast<::System::Byte**>(::Il2CppClass::GetStaticFieldFromIndex(Normalization_TypeDefinitionIndex, 0x8680u));
    }
    [[nodiscard]] static ::System::UInt16** StaticGet_mapIdxToComposite() noexcept {
        return reinterpret_cast<::System::UInt16**>(::Il2CppClass::GetStaticFieldFromIndex(Normalization_TypeDefinitionIndex, 0x8688u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isReady() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(Normalization_TypeDefinitionIndex, 0x8690u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E0EF910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_NORMALIZATION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_NORMALIZATION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PropValue = ::System::UInt32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_PropValue { static constexpr ::std::uintptr_t rva = 0x1E0EB8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PropValue"; using Fn = Fn_PropValue; };
    static ::System::UInt32 PropValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_NORMALIZATION_PROPVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_NORMALIZATION_PROPVALUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CharMapIdx = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_CharMapIdx { static constexpr ::std::uintptr_t rva = 0x1E0EB980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CharMapIdx"; using Fn = Fn_CharMapIdx; };
    static ::System::Int32 CharMapIdx(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_NORMALIZATION_CHARMAPIDX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_NORMALIZATION_CHARMAPIDX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCombiningClass = ::System::Byte (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetCombiningClass { static constexpr ::std::uintptr_t rva = 0x1E0EBA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCombiningClass"; using Fn = Fn_GetCombiningClass; };
    static ::System::Byte GetCombiningClass(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_NORMALIZATION_GETCOMBININGCLASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_NORMALIZATION_GETCOMBININGCLASS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPrimaryCompositeFromMapIndex = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetPrimaryCompositeFromMapIndex { static constexpr ::std::uintptr_t rva = 0x1E0EBB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrimaryCompositeFromMapIndex"; using Fn = Fn_GetPrimaryCompositeFromMapIndex; };
    static ::System::Int32 GetPrimaryCompositeFromMapIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_NORMALIZATION_GETPRIMARYCOMPOSITEFROMMAPINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_NORMALIZATION_GETPRIMARYCOMPOSITEFROMMAPINDEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPrimaryCompositeHelperIndex = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetPrimaryCompositeHelperIndex { static constexpr ::std::uintptr_t rva = 0x1E0EBC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrimaryCompositeHelperIndex"; using Fn = Fn_GetPrimaryCompositeHelperIndex; };
    static ::System::Int32 GetPrimaryCompositeHelperIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_NORMALIZATION_GETPRIMARYCOMPOSITEHELPERINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_NORMALIZATION_GETPRIMARYCOMPOSITEHELPERINDEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Compose = ::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Compose { static constexpr ::std::uintptr_t rva = 0x1E0EBD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compose"; using Fn = Fn_Compose; };
    static ::System::String* Compose(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_NORMALIZATION_COMPOSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_NORMALIZATION_COMPOSE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Combine = ::System::Text::StringBuilder* (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Combine { static constexpr ::std::uintptr_t rva = 0x1E0EBFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Combine"; using Fn = Fn_Combine; };
    static ::System::Text::StringBuilder* Combine(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_NORMALIZATION_COMBINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_NORMALIZATION_COMBINE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Combine_2 = ::System::Void (*)(::System::Text::StringBuilder*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Combine_2 { static constexpr ::std::uintptr_t rva = 0x1E0EC170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Combine"; using Fn = Fn_Combine_2; };
    static ::System::Void Combine_2(::System::Text::StringBuilder* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_NORMALIZATION_COMBINE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Text::StringBuilder*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_NORMALIZATION_COMBINE_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CombineHangul = ::System::Int32 (*)(::System::Text::StringBuilder*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CombineHangul { static constexpr ::std::uintptr_t rva = 0x1E0EC5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineHangul"; using Fn = Fn_CombineHangul; };
    static ::System::Int32 CombineHangul(::System::Text::StringBuilder* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_NORMALIZATION_COMBINEHANGUL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Text::StringBuilder*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_NORMALIZATION_COMBINEHANGUL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Fetch = ::System::Int32 (*)(::System::Text::StringBuilder*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Fetch { static constexpr ::std::uintptr_t rva = 0x1E0ED600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Fetch"; using Fn = Fn_Fetch; };
    static ::System::Int32 Fetch(::System::Text::StringBuilder* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_NORMALIZATION_FETCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Text::StringBuilder*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_NORMALIZATION_FETCH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryComposeWithPreviousStarter = ::System::Int32 (*)(::System::Text::StringBuilder*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TryComposeWithPreviousStarter { static constexpr ::std::uintptr_t rva = 0x1E0EC9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryComposeWithPreviousStarter"; using Fn = Fn_TryComposeWithPreviousStarter; };
    static ::System::Int32 TryComposeWithPreviousStarter(::System::Text::StringBuilder* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_NORMALIZATION_TRYCOMPOSEWITHPREVIOUSSTARTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Text::StringBuilder*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_NORMALIZATION_TRYCOMPOSEWITHPREVIOUSSTARTER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryCompose = ::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_TryCompose { static constexpr ::std::uintptr_t rva = 0x1E0ED860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCompose"; using Fn = Fn_TryCompose; };
    static ::System::Int32 TryCompose(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_NORMALIZATION_TRYCOMPOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_NORMALIZATION_TRYCOMPOSE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Decompose = ::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Decompose { static constexpr ::std::uintptr_t rva = 0x1E0EDBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Decompose"; using Fn = Fn_Decompose; };
    static ::System::String* Decompose(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_NORMALIZATION_DECOMPOSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_NORMALIZATION_DECOMPOSE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Decompose_2 = ::System::Void (*)(::System::String*, ::System::Text::StringBuilder**, ::System::Int32, const ::MethodInfo*);
    struct Hook_Decompose_2 { static constexpr ::std::uintptr_t rva = 0x1E0EBE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Decompose"; using Fn = Fn_Decompose_2; };
    static ::System::Void Decompose_2(::System::String* a1, ::System::Text::StringBuilder** a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_NORMALIZATION_DECOMPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Text::StringBuilder**, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_NORMALIZATION_DECOMPOSE_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ReorderCanonical = ::System::Void (*)(::System::String*, ::System::Text::StringBuilder**, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReorderCanonical { static constexpr ::std::uintptr_t rva = 0x1E0EE4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReorderCanonical"; using Fn = Fn_ReorderCanonical; };
    static ::System::Void ReorderCanonical(::System::String* a1, ::System::Text::StringBuilder** a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_NORMALIZATION_REORDERCANONICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Text::StringBuilder**, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_NORMALIZATION_REORDERCANONICAL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DecomposeChar = ::System::Void (*)(::System::Text::StringBuilder**, ::Il2CppArray<::System::Int32>**, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_DecomposeChar { static constexpr ::std::uintptr_t rva = 0x1E0EDC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecomposeChar"; using Fn = Fn_DecomposeChar; };
    static ::System::Void DecomposeChar(::System::Text::StringBuilder** a1, ::Il2CppArray<::System::Int32>** a2, ::System::String* a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_NORMALIZATION_DECOMPOSECHAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Text::StringBuilder**, ::Il2CppArray<::System::Int32>**, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_NORMALIZATION_DECOMPOSECHAR_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_QuickCheck = ::System::Text::NormalizationCheck (*)(::System::Char, ::System::Int32, const ::MethodInfo*);
    struct Hook_QuickCheck { static constexpr ::std::uintptr_t rva = 0x1E0EC280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QuickCheck"; using Fn = Fn_QuickCheck; };
    static ::System::Text::NormalizationCheck QuickCheck(::System::Char a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_NORMALIZATION_QUICKCHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Text::NormalizationCheck (*)(::System::Char, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_NORMALIZATION_QUICKCHECK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCanonicalHangul = ::System::Int32 (*)(::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCanonicalHangul { static constexpr ::std::uintptr_t rva = 0x1E0EF000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCanonicalHangul"; using Fn = Fn_GetCanonicalHangul; };
    static ::System::Int32 GetCanonicalHangul(::System::Int32 a1, ::Il2CppArray<::System::Int32>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_NORMALIZATION_GETCANONICALHANGUL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_NORMALIZATION_GETCANONICALHANGUL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetCanonical = ::System::Int32 (*)(::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCanonical { static constexpr ::std::uintptr_t rva = 0x1E0EECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCanonical"; using Fn = Fn_GetCanonical; };
    static ::System::Int32 GetCanonical(::System::Int32 a1, ::Il2CppArray<::System::Int32>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_NORMALIZATION_GETCANONICAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_NORMALIZATION_GETCANONICAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IsNormalized = ::System::Boolean (*)(::System::String*, ::System::Text::NormalizationForm, const ::MethodInfo*);
    struct Hook_IsNormalized { static constexpr ::std::uintptr_t rva = 0x1E0EF0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNormalized"; using Fn = Fn_IsNormalized; };
    static ::System::Boolean IsNormalized(::System::String* a1, ::System::Text::NormalizationForm a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_NORMALIZATION_ISNORMALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Text::NormalizationForm, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_NORMALIZATION_ISNORMALIZED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsNormalized_2 = ::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsNormalized_2 { static constexpr ::std::uintptr_t rva = 0x1E0EF180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNormalized"; using Fn = Fn_IsNormalized_2; };
    static ::System::Boolean IsNormalized_2(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_NORMALIZATION_ISNORMALIZED_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_NORMALIZATION_ISNORMALIZED_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Normalize = ::System::String* (*)(::System::String*, ::System::Text::NormalizationForm, const ::MethodInfo*);
    struct Hook_Normalize { static constexpr ::std::uintptr_t rva = 0x1E0EF710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Normalize"; using Fn = Fn_Normalize; };
    static ::System::String* Normalize(::System::String* a1, ::System::Text::NormalizationForm a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_NORMALIZATION_NORMALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Text::NormalizationForm, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_NORMALIZATION_NORMALIZE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Normalize_2 = ::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Normalize_2 { static constexpr ::std::uintptr_t rva = 0x1E0EF5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Normalize"; using Fn = Fn_Normalize_2; };
    static ::System::String* Normalize_2(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_NORMALIZATION_NORMALIZE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_NORMALIZATION_NORMALIZE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_load_normalization_resource = ::System::Void (*)(::System::IntPtr*, ::System::IntPtr*, ::System::IntPtr*, ::System::IntPtr*, ::System::IntPtr*, ::System::IntPtr*, const ::MethodInfo*);
    struct Hook_load_normalization_resource { static constexpr ::std::uintptr_t rva = 0x1E0EF8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "load_normalization_resource"; using Fn = Fn_load_normalization_resource; };
    static ::System::Void load_normalization_resource(::System::IntPtr* a1, ::System::IntPtr* a2, ::System::IntPtr* a3, ::System::IntPtr* a4, ::System::IntPtr* a5, ::System::IntPtr* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_NORMALIZATION_LOAD_NORMALIZATION_RESOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr*, ::System::IntPtr*, ::System::IntPtr*, ::System::IntPtr*, ::System::IntPtr*, ::System::IntPtr*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_NORMALIZATION_LOAD_NORMALIZATION_RESOURCE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Normalization) == 0x10, "Normalization size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text
