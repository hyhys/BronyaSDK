#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_TMP_FONTUTILITIES_SEARCHFORCHARACTER_OFFSET UNITYSDK_OFFSET(0x214AAC50)
#define TMPRO_TMP_FONTUTILITIES_SEARCHFORCHARACTER_OFFSET_2 UNITYSDK_OFFSET(0x214AAF50)
#define TMPRO_TMP_FONTUTILITIES_SEARCHFORCHARACTERINTERNAL_OFFSET UNITYSDK_OFFSET(0x214AACF0)
#define TMPRO_TMP_FONTUTILITIES_SEARCHFORCHARACTERINTERNAL_OFFSET_2 UNITYSDK_OFFSET(0x214AAFE0)

namespace TMPro {
namespace offsets {
struct TMP_FontUtilities_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46487u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_k_searchedFontAssets = 0x49160u;
    static constexpr ::std::uintptr_t kRva_SearchForCharacter = 0x214AAC50u;
    static constexpr ::std::uintptr_t kRva_SearchForCharacter_2 = 0x214AAF50u;
    static constexpr ::std::uintptr_t kRva_SearchForCharacterInternal = 0x214AACF0u;
    static constexpr ::std::uintptr_t kRva_SearchForCharacterInternal_2 = 0x214AAFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_FontUtilities_TypeDefinitionIndex = 46487u;
#pragma pack(push, 1)
class TMP_FontUtilities : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::System::Int32>** StaticGet_k_searchedFontAssets() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_FontUtilities_TypeDefinitionIndex, 0x49160u));
    }
    using Fn_SearchForCharacter = ::TMPro::TMP_FontAsset* (*)(::TMPro::TMP_FontAsset*, ::System::UInt32, ::TMPro::TMP_Character**, const ::MethodInfo*);
    struct Hook_SearchForCharacter { static constexpr ::std::uintptr_t rva = 0x214AAC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SearchForCharacter"; using Fn = Fn_SearchForCharacter; };
    static ::TMPro::TMP_FontAsset* SearchForCharacter(::TMPro::TMP_FontAsset* a1, ::System::UInt32 a2, ::TMPro::TMP_Character** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTUTILITIES_SEARCHFORCHARACTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_FontAsset* (*)(::TMPro::TMP_FontAsset*, ::System::UInt32, ::TMPro::TMP_Character**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTUTILITIES_SEARCHFORCHARACTER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SearchForCharacter_2 = ::TMPro::TMP_FontAsset* (*)(::Il2CppList<::TMPro::TMP_FontAsset*>*, ::System::UInt32, ::TMPro::TMP_Character**, const ::MethodInfo*);
    struct Hook_SearchForCharacter_2 { static constexpr ::std::uintptr_t rva = 0x214AAF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SearchForCharacter"; using Fn = Fn_SearchForCharacter_2; };
    static ::TMPro::TMP_FontAsset* SearchForCharacter_2(::Il2CppList<::TMPro::TMP_FontAsset*>* a1, ::System::UInt32 a2, ::TMPro::TMP_Character** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTUTILITIES_SEARCHFORCHARACTER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_FontAsset* (*)(::Il2CppList<::TMPro::TMP_FontAsset*>*, ::System::UInt32, ::TMPro::TMP_Character**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTUTILITIES_SEARCHFORCHARACTER_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SearchForCharacterInternal = ::TMPro::TMP_FontAsset* (*)(::TMPro::TMP_FontAsset*, ::System::UInt32, ::TMPro::TMP_Character**, const ::MethodInfo*);
    struct Hook_SearchForCharacterInternal { static constexpr ::std::uintptr_t rva = 0x214AACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SearchForCharacterInternal"; using Fn = Fn_SearchForCharacterInternal; };
    static ::TMPro::TMP_FontAsset* SearchForCharacterInternal(::TMPro::TMP_FontAsset* a1, ::System::UInt32 a2, ::TMPro::TMP_Character** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTUTILITIES_SEARCHFORCHARACTERINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_FontAsset* (*)(::TMPro::TMP_FontAsset*, ::System::UInt32, ::TMPro::TMP_Character**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTUTILITIES_SEARCHFORCHARACTERINTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SearchForCharacterInternal_2 = ::TMPro::TMP_FontAsset* (*)(::Il2CppList<::TMPro::TMP_FontAsset*>*, ::System::UInt32, ::TMPro::TMP_Character**, const ::MethodInfo*);
    struct Hook_SearchForCharacterInternal_2 { static constexpr ::std::uintptr_t rva = 0x214AAFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SearchForCharacterInternal"; using Fn = Fn_SearchForCharacterInternal_2; };
    static ::TMPro::TMP_FontAsset* SearchForCharacterInternal_2(::Il2CppList<::TMPro::TMP_FontAsset*>* a1, ::System::UInt32 a2, ::TMPro::TMP_Character** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTUTILITIES_SEARCHFORCHARACTERINTERNAL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_FontAsset* (*)(::Il2CppList<::TMPro::TMP_FontAsset*>*, ::System::UInt32, ::TMPro::TMP_Character**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTUTILITIES_SEARCHFORCHARACTERINTERNAL_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_FontUtilities) == 0x10, "TMP_FontUtilities size mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
