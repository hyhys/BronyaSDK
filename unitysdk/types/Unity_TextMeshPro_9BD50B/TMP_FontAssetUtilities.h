#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_TMP_FONTASSETUTILITIES_CCTOR_OFFSET UNITYSDK_OFFSET(0x214A9A40)
#define TMPRO_TMP_FONTASSETUTILITIES_CTOR_OFFSET UNITYSDK_OFFSET(0x214A9A70)
#define TMPRO_TMP_FONTASSETUTILITIES_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x214A9A80)
#define TMPRO_TMP_FONTASSETUTILITIES_GETCHARACTERFROMFONTASSET_OFFSET UNITYSDK_OFFSET(0x214A9AB0)
#define TMPRO_TMP_FONTASSETUTILITIES_GETCHARACTERFROMFONTASSET_INTERNAL_OFFSET UNITYSDK_OFFSET(0x214A9C10)
#define TMPRO_TMP_FONTASSETUTILITIES_GETCHARACTERFROMFONTASSETS_OFFSET UNITYSDK_OFFSET(0x214AA0D0)
#define TMPRO_TMP_FONTASSETUTILITIES_GETSPRITECHARACTERFROMSPRITEASSET_OFFSET UNITYSDK_OFFSET(0x214AA370)
#define TMPRO_TMP_FONTASSETUTILITIES_GETSPRITECHARACTERFROMSPRITEASSET_INTERNAL_OFFSET UNITYSDK_OFFSET(0x214AA740)

namespace TMPro {
namespace offsets {
struct TMP_FontAssetUtilities_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46488u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_Instance = 0x49020u;
    static constexpr ::std::uint32_t kStatic_k_SearchedAssets = 0x49028u;
    static constexpr ::std::uint32_t kStatic_k_IsFontEngineInitialized = 0x10B50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x214A9A40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214A9A70u;
    static constexpr ::std::uintptr_t kRva_get_instance = 0x214A9A80u;
    static constexpr ::std::uintptr_t kRva_GetCharacterFromFontAsset = 0x214A9AB0u;
    static constexpr ::std::uintptr_t kRva_GetCharacterFromFontAsset_Internal = 0x214A9C10u;
    static constexpr ::std::uintptr_t kRva_GetCharacterFromFontAssets = 0x214AA0D0u;
    static constexpr ::std::uintptr_t kRva_GetSpriteCharacterFromSpriteAsset = 0x214AA370u;
    static constexpr ::std::uintptr_t kRva_GetSpriteCharacterFromSpriteAsset_Internal = 0x214AA740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_FontAssetUtilities_TypeDefinitionIndex = 46488u;
#pragma pack(push, 1)
class TMP_FontAssetUtilities : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::TMPro::TMP_FontAssetUtilities** StaticGet_s_Instance() noexcept {
        return reinterpret_cast<::TMPro::TMP_FontAssetUtilities**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_FontAssetUtilities_TypeDefinitionIndex, 0x49020u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_k_SearchedAssets() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_FontAssetUtilities_TypeDefinitionIndex, 0x49028u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_k_IsFontEngineInitialized() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_FontAssetUtilities_TypeDefinitionIndex, 0x10B50u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x214A9A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSETUTILITIES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSETUTILITIES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214A9A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSETUTILITIES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSETUTILITIES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_instance = ::TMPro::TMP_FontAssetUtilities* (*)(const ::MethodInfo*);
    struct Hook_get_instance { static constexpr ::std::uintptr_t rva = 0x214A9A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_instance"; using Fn = Fn_get_instance; };
    static ::TMPro::TMP_FontAssetUtilities* get_instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSETUTILITIES_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_FontAssetUtilities* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSETUTILITIES_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCharacterFromFontAsset = ::TMPro::TMP_Character* (*)(::System::UInt32, ::TMPro::TMP_FontAsset*, ::System::Boolean, ::TMPro::FontStyles, ::TMPro::FontWeight, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_GetCharacterFromFontAsset { static constexpr ::std::uintptr_t rva = 0x214A9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCharacterFromFontAsset"; using Fn = Fn_GetCharacterFromFontAsset; };
    static ::TMPro::TMP_Character* GetCharacterFromFontAsset(::System::UInt32 a1, ::TMPro::TMP_FontAsset* a2, ::System::Boolean a3, ::TMPro::FontStyles a4, ::TMPro::FontWeight a5, ::System::Boolean* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSETUTILITIES_GETCHARACTERFROMFONTASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_Character* (*)(::System::UInt32, ::TMPro::TMP_FontAsset*, ::System::Boolean, ::TMPro::FontStyles, ::TMPro::FontWeight, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSETUTILITIES_GETCHARACTERFROMFONTASSET_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetCharacterFromFontAsset_Internal = ::TMPro::TMP_Character* (*)(::System::UInt32, ::TMPro::TMP_FontAsset*, ::System::Boolean, ::TMPro::FontStyles, ::TMPro::FontWeight, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_GetCharacterFromFontAsset_Internal { static constexpr ::std::uintptr_t rva = 0x214A9C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCharacterFromFontAsset_Internal"; using Fn = Fn_GetCharacterFromFontAsset_Internal; };
    static ::TMPro::TMP_Character* GetCharacterFromFontAsset_Internal(::System::UInt32 a1, ::TMPro::TMP_FontAsset* a2, ::System::Boolean a3, ::TMPro::FontStyles a4, ::TMPro::FontWeight a5, ::System::Boolean* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSETUTILITIES_GETCHARACTERFROMFONTASSET_INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_Character* (*)(::System::UInt32, ::TMPro::TMP_FontAsset*, ::System::Boolean, ::TMPro::FontStyles, ::TMPro::FontWeight, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSETUTILITIES_GETCHARACTERFROMFONTASSET_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetCharacterFromFontAssets = ::TMPro::TMP_Character* (*)(::System::UInt32, ::TMPro::TMP_FontAsset*, ::Il2CppList<::TMPro::TMP_FontAsset*>*, ::System::Boolean, ::TMPro::FontStyles, ::TMPro::FontWeight, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_GetCharacterFromFontAssets { static constexpr ::std::uintptr_t rva = 0x214AA0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCharacterFromFontAssets"; using Fn = Fn_GetCharacterFromFontAssets; };
    static ::TMPro::TMP_Character* GetCharacterFromFontAssets(::System::UInt32 a1, ::TMPro::TMP_FontAsset* a2, ::Il2CppList<::TMPro::TMP_FontAsset*>* a3, ::System::Boolean a4, ::TMPro::FontStyles a5, ::TMPro::FontWeight a6, ::System::Boolean* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSETUTILITIES_GETCHARACTERFROMFONTASSETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_Character* (*)(::System::UInt32, ::TMPro::TMP_FontAsset*, ::Il2CppList<::TMPro::TMP_FontAsset*>*, ::System::Boolean, ::TMPro::FontStyles, ::TMPro::FontWeight, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSETUTILITIES_GETCHARACTERFROMFONTASSETS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_GetSpriteCharacterFromSpriteAsset = ::TMPro::TMP_SpriteCharacter* (*)(::System::UInt32, ::TMPro::TMP_SpriteAsset*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetSpriteCharacterFromSpriteAsset { static constexpr ::std::uintptr_t rva = 0x214AA370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpriteCharacterFromSpriteAsset"; using Fn = Fn_GetSpriteCharacterFromSpriteAsset; };
    static ::TMPro::TMP_SpriteCharacter* GetSpriteCharacterFromSpriteAsset(::System::UInt32 a1, ::TMPro::TMP_SpriteAsset* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSETUTILITIES_GETSPRITECHARACTERFROMSPRITEASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_SpriteCharacter* (*)(::System::UInt32, ::TMPro::TMP_SpriteAsset*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSETUTILITIES_GETSPRITECHARACTERFROMSPRITEASSET_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSpriteCharacterFromSpriteAsset_Internal = ::TMPro::TMP_SpriteCharacter* (*)(::System::UInt32, ::TMPro::TMP_SpriteAsset*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetSpriteCharacterFromSpriteAsset_Internal { static constexpr ::std::uintptr_t rva = 0x214AA740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpriteCharacterFromSpriteAsset_Internal"; using Fn = Fn_GetSpriteCharacterFromSpriteAsset_Internal; };
    static ::TMPro::TMP_SpriteCharacter* GetSpriteCharacterFromSpriteAsset_Internal(::System::UInt32 a1, ::TMPro::TMP_SpriteAsset* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSETUTILITIES_GETSPRITECHARACTERFROMSPRITEASSET_INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_SpriteCharacter* (*)(::System::UInt32, ::TMPro::TMP_SpriteAsset*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSETUTILITIES_GETSPRITECHARACTERFROMSPRITEASSET_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_FontAssetUtilities) == 0x10, "TMP_FontAssetUtilities size mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
