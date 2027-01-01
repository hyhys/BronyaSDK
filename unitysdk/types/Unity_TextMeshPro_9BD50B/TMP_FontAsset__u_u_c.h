#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_TMP_FONTASSET_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x214A9850)
#define TMPRO_TMP_FONTASSET_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x214A9890)
#define TMPRO_TMP_FONTASSET_U_U_C_SORTCHARACTERTABLE_B_129_0_OFFSET UNITYSDK_OFFSET(0x214A98A0)
#define TMPRO_TMP_FONTASSET_U_U_C_SORTGLYPHTABLE_B_130_0_OFFSET UNITYSDK_OFFSET(0x214A98C0)
#define TMPRO_TMP_FONTASSET_U_U_C_RENDERCHARACTERTOTEXTURE_B_180_0_OFFSET UNITYSDK_OFFSET(0x214A98E0)

namespace TMPro {
namespace offsets {
struct TMP_FontAsset__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46472u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_180_0 = 0x48A30u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_129_0 = 0x48A38u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x48A40u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_130_0 = 0x48A48u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x214A9850u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214A9890u;
    static constexpr ::std::uintptr_t kRva_m_SortCharacterTable_b_u_129_0 = 0x214A98A0u;
    static constexpr ::std::uintptr_t kRva_m_SortGlyphTable_b_u_130_0 = 0x214A98C0u;
    static constexpr ::std::uintptr_t kRva_m_RenderCharacterToTexture_b_u_180_0 = 0x214A98E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_FontAsset__u_u_c_TypeDefinitionIndex = 46472u;
#pragma pack(push, 1)
class TMP_FontAsset__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::RegularExpressions::MatchEvaluator** StaticGet_u_u_9_u_180_0() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::MatchEvaluator**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_FontAsset__u_u_c_TypeDefinitionIndex, 0x48A30u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_129_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_FontAsset__u_u_c_TypeDefinitionIndex, 0x48A38u));
    }
    [[nodiscard]] static ::TMPro::TMP_FontAsset__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::TMPro::TMP_FontAsset__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_FontAsset__u_u_c_TypeDefinitionIndex, 0x48A40u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_130_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_FontAsset__u_u_c_TypeDefinitionIndex, 0x48A48u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x214A9850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214A9890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SortCharacterTable_b_u_129_0 = ::System::UInt32 (*)(void*, ::TMPro::TMP_Character*, const ::MethodInfo*);
    struct Hook_m_SortCharacterTable_b_u_129_0 { static constexpr ::std::uintptr_t rva = 0x214A98A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SortCharacterTable>b__129_0"; using Fn = Fn_m_SortCharacterTable_b_u_129_0; };
    ::System::UInt32 m_SortCharacterTable_b_u_129_0(::TMPro::TMP_Character* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_U_U_C_SORTCHARACTERTABLE_B_129_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::TMPro::TMP_Character*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_U_U_C_SORTCHARACTERTABLE_B_129_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SortGlyphTable_b_u_130_0 = ::System::UInt32 (*)(void*, ::UnityEngine::TextCore::Glyph*, const ::MethodInfo*);
    struct Hook_m_SortGlyphTable_b_u_130_0 { static constexpr ::std::uintptr_t rva = 0x214A98C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SortGlyphTable>b__130_0"; using Fn = Fn_m_SortGlyphTable_b_u_130_0; };
    ::System::UInt32 m_SortGlyphTable_b_u_130_0(::UnityEngine::TextCore::Glyph* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_U_U_C_SORTGLYPHTABLE_B_130_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::UnityEngine::TextCore::Glyph*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_U_U_C_SORTGLYPHTABLE_B_130_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RenderCharacterToTexture_b_u_180_0 = ::System::String* (*)(void*, ::System::Text::RegularExpressions::Match*, const ::MethodInfo*);
    struct Hook_m_RenderCharacterToTexture_b_u_180_0 { static constexpr ::std::uintptr_t rva = 0x214A98E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RenderCharacterToTexture>b__180_0"; using Fn = Fn_m_RenderCharacterToTexture_b_u_180_0; };
    ::System::String* m_RenderCharacterToTexture_b_u_180_0(::System::Text::RegularExpressions::Match* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_U_U_C_RENDERCHARACTERTOTEXTURE_B_180_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Text::RegularExpressions::Match*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_U_U_C_RENDERCHARACTERTOTEXTURE_B_180_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_FontAsset__u_u_c) == 0x10, "TMP_FontAsset__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
