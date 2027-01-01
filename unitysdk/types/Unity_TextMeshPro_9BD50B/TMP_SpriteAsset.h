#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_TextCoreModule_708CF1/FaceInfo.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TMP_Asset.h"

#define TMPRO_TMP_SPRITEASSET_CTOR_OFFSET UNITYSDK_OFFSET(0x214CB3B0)
#define TMPRO_TMP_SPRITEASSET_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x214C9270)
#define TMPRO_TMP_SPRITEASSET_SET_VERSION_OFFSET UNITYSDK_OFFSET(0x214C9280)
#define TMPRO_TMP_SPRITEASSET_GET_FACEINFO_OFFSET UNITYSDK_OFFSET(0x214C9290)
#define TMPRO_TMP_SPRITEASSET_SET_FACEINFO_OFFSET UNITYSDK_OFFSET(0x214C92D0)
#define TMPRO_TMP_SPRITEASSET_GET_SPRITECHARACTERTABLE_OFFSET UNITYSDK_OFFSET(0x214C91D0)
#define TMPRO_TMP_SPRITEASSET_SET_SPRITECHARACTERTABLE_OFFSET UNITYSDK_OFFSET(0x214C9AD0)
#define TMPRO_TMP_SPRITEASSET_GET_SPRITECHARACTERLOOKUPTABLE_OFFSET UNITYSDK_OFFSET(0x214AA710)
#define TMPRO_TMP_SPRITEASSET_SET_SPRITECHARACTERLOOKUPTABLE_OFFSET UNITYSDK_OFFSET(0x214C9AE0)
#define TMPRO_TMP_SPRITEASSET_GET_SPRITEGLYPHTABLE_OFFSET UNITYSDK_OFFSET(0x214C9AF0)
#define TMPRO_TMP_SPRITEASSET_SET_SPRITEGLYPHTABLE_OFFSET UNITYSDK_OFFSET(0x214C9B00)
#define TMPRO_TMP_SPRITEASSET_AWAKE_OFFSET UNITYSDK_OFFSET(0x214C9B10)
#define TMPRO_TMP_SPRITEASSET_UPDATELOOKUPTABLES_OFFSET UNITYSDK_OFFSET(0x214C9310)
#define TMPRO_TMP_SPRITEASSET_GETSPRITEINDEXFROMHASHCODE_OFFSET UNITYSDK_OFFSET(0x214CA0B0)
#define TMPRO_TMP_SPRITEASSET_GETSPRITEINDEXFROMUNICODE_OFFSET UNITYSDK_OFFSET(0x214CA120)
#define TMPRO_TMP_SPRITEASSET_GETSPRITEINDEXFROMNAME_OFFSET UNITYSDK_OFFSET(0x214CA1D0)
#define TMPRO_TMP_SPRITEASSET_SEARCHFORSPRITEBYUNICODE_OFFSET UNITYSDK_OFFSET(0x214CA340)
#define TMPRO_TMP_SPRITEASSET_SEARCHFORSPRITEBYUNICODEINTERNAL_OFFSET UNITYSDK_OFFSET(0x214CA630)
#define TMPRO_TMP_SPRITEASSET_SEARCHFORSPRITEBYUNICODEINTERNAL_OFFSET_2 UNITYSDK_OFFSET(0x214CA740)
#define TMPRO_TMP_SPRITEASSET_SEARCHFORSPRITEBYHASHCODE_OFFSET UNITYSDK_OFFSET(0x214CA870)
#define TMPRO_TMP_SPRITEASSET_SEARCHFORSPRITEBYHASHCODEINTERNAL_OFFSET UNITYSDK_OFFSET(0x214CACF0)
#define TMPRO_TMP_SPRITEASSET_SEARCHFORSPRITEBYHASHCODEINTERNAL_OFFSET_2 UNITYSDK_OFFSET(0x214CAEB0)
#define TMPRO_TMP_SPRITEASSET_SORTGLYPHTABLE_OFFSET UNITYSDK_OFFSET(0x214CAF80)
#define TMPRO_TMP_SPRITEASSET_SORTCHARACTERTABLE_OFFSET UNITYSDK_OFFSET(0x214CB0D0)
#define TMPRO_TMP_SPRITEASSET_SORTGLYPHANDCHARACTERTABLES_OFFSET UNITYSDK_OFFSET(0x214CB220)
#define TMPRO_TMP_SPRITEASSET_UPGRADESPRITEASSET_OFFSET UNITYSDK_OFFSET(0x214C9B40)

namespace TMPro {
namespace offsets {
struct TMP_SpriteAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46538u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NameLookup = 0x30u;
    static constexpr ::std::size_t kField_m_GlyphIndexLookup = 0x38u;
    static constexpr ::std::size_t kField_m_Version = 0x40u;
    static constexpr ::std::size_t kField_m_FaceInfo = 0x48u;
    static constexpr ::std::size_t kField_spriteSheet = 0xA8u;
    static constexpr ::std::size_t kField_m_SpriteCharacterTable = 0xB0u;
    static constexpr ::std::size_t kField_m_SpriteCharacterLookup = 0xB8u;
    static constexpr ::std::size_t kField_m_SpriteGlyphTable = 0xC0u;
    static constexpr ::std::size_t kField_m_SpriteGlyphLookup = 0xC8u;
    static constexpr ::std::size_t kField_spriteInfoList = 0xD0u;
    static constexpr ::std::size_t kField_fallbackSpriteAssets = 0xD8u;
    static constexpr ::std::size_t kField_m_IsSpriteAssetLookupTablesDirty = 0xE0u;
    static constexpr ::std::uint32_t kStatic_k_searchedSpriteAssets = 0x4A700u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214CB3B0u;
    static constexpr ::std::uintptr_t kRva_get_version = 0x214C9270u;
    static constexpr ::std::uintptr_t kRva_set_version = 0x214C9280u;
    static constexpr ::std::uintptr_t kRva_get_faceInfo = 0x214C9290u;
    static constexpr ::std::uintptr_t kRva_set_faceInfo = 0x214C92D0u;
    static constexpr ::std::uintptr_t kRva_get_spriteCharacterTable = 0x214C91D0u;
    static constexpr ::std::uintptr_t kRva_set_spriteCharacterTable = 0x214C9AD0u;
    static constexpr ::std::uintptr_t kRva_get_spriteCharacterLookupTable = 0x214AA710u;
    static constexpr ::std::uintptr_t kRva_set_spriteCharacterLookupTable = 0x214C9AE0u;
    static constexpr ::std::uintptr_t kRva_get_spriteGlyphTable = 0x214C9AF0u;
    static constexpr ::std::uintptr_t kRva_set_spriteGlyphTable = 0x214C9B00u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x214C9B10u;
    static constexpr ::std::uintptr_t kRva_UpdateLookupTables = 0x214C9310u;
    static constexpr ::std::uintptr_t kRva_GetSpriteIndexFromHashcode = 0x214CA0B0u;
    static constexpr ::std::uintptr_t kRva_GetSpriteIndexFromUnicode = 0x214CA120u;
    static constexpr ::std::uintptr_t kRva_GetSpriteIndexFromName = 0x214CA1D0u;
    static constexpr ::std::uintptr_t kRva_SearchForSpriteByUnicode = 0x214CA340u;
    static constexpr ::std::uintptr_t kRva_SearchForSpriteByUnicodeInternal = 0x214CA630u;
    static constexpr ::std::uintptr_t kRva_SearchForSpriteByUnicodeInternal_2 = 0x214CA740u;
    static constexpr ::std::uintptr_t kRva_SearchForSpriteByHashCode = 0x214CA870u;
    static constexpr ::std::uintptr_t kRva_SearchForSpriteByHashCodeInternal = 0x214CACF0u;
    static constexpr ::std::uintptr_t kRva_SearchForSpriteByHashCodeInternal_2 = 0x214CAEB0u;
    static constexpr ::std::uintptr_t kRva_SortGlyphTable = 0x214CAF80u;
    static constexpr ::std::uintptr_t kRva_SortCharacterTable = 0x214CB0D0u;
    static constexpr ::std::uintptr_t kRva_SortGlyphAndCharacterTables = 0x214CB220u;
    static constexpr ::std::uintptr_t kRva_UpgradeSpriteAsset = 0x214C9B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_SpriteAsset_TypeDefinitionIndex = 46538u;
#pragma pack(push, 1)
class TMP_SpriteAsset : public ::TMPro::TMP_Asset {
public:
    using u_u_c = ::TMPro::TMP_SpriteAsset__u_u_c;
    ::Il2CppDictionary<::System::Int32, ::System::Int32>* m_NameLookup; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* m_GlyphIndexLookup; // 0x38
    ::System::String* m_Version; // 0x40
    ::UnityEngine::TextCore::FaceInfo m_FaceInfo; // 0x48
    ::UnityEngine::Texture* spriteSheet; // 0xA8
    ::Il2CppList<::TMPro::TMP_SpriteCharacter*>* m_SpriteCharacterTable; // 0xB0
    ::Il2CppDictionary<::System::UInt32, ::TMPro::TMP_SpriteCharacter*>* m_SpriteCharacterLookup; // 0xB8
    ::Il2CppList<::TMPro::TMP_SpriteGlyph*>* m_SpriteGlyphTable; // 0xC0
    ::Il2CppDictionary<::System::UInt32, ::TMPro::TMP_SpriteGlyph*>* m_SpriteGlyphLookup; // 0xC8
    ::Il2CppList<::TMPro::TMP_Sprite*>* spriteInfoList; // 0xD0
    ::Il2CppList<::TMPro::TMP_SpriteAsset*>* fallbackSpriteAssets; // 0xD8
    ::System::Boolean m_IsSpriteAssetLookupTablesDirty; // 0xE0
    ::std::uint8_t _tail_pad_0xE1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_k_searchedSpriteAssets() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_SpriteAsset_TypeDefinitionIndex, 0x4A700u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214CB3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_version = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_version { static constexpr ::std::uintptr_t rva = 0x214C9270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_version"; using Fn = Fn_get_version; };
    ::System::String* get_version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEASSET_GET_VERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEASSET_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_version = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_version { static constexpr ::std::uintptr_t rva = 0x214C9280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_version"; using Fn = Fn_set_version; };
    ::System::Void set_version(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEASSET_SET_VERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEASSET_SET_VERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_faceInfo = ::UnityEngine::TextCore::FaceInfo (*)(void*, const ::MethodInfo*);
    struct Hook_get_faceInfo { static constexpr ::std::uintptr_t rva = 0x214C9290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_faceInfo"; using Fn = Fn_get_faceInfo; };
    ::UnityEngine::TextCore::FaceInfo get_faceInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEASSET_GET_FACEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextCore::FaceInfo (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEASSET_GET_FACEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_faceInfo = ::System::Void (*)(void*, ::UnityEngine::TextCore::FaceInfo, const ::MethodInfo*);
    struct Hook_set_faceInfo { static constexpr ::std::uintptr_t rva = 0x214C92D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_faceInfo"; using Fn = Fn_set_faceInfo; };
    ::System::Void set_faceInfo(::UnityEngine::TextCore::FaceInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEASSET_SET_FACEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TextCore::FaceInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEASSET_SET_FACEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_spriteCharacterTable = ::Il2CppList<::TMPro::TMP_SpriteCharacter*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_spriteCharacterTable { static constexpr ::std::uintptr_t rva = 0x214C91D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_spriteCharacterTable"; using Fn = Fn_get_spriteCharacterTable; };
    ::Il2CppList<::TMPro::TMP_SpriteCharacter*>* get_spriteCharacterTable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEASSET_GET_SPRITECHARACTERTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::TMPro::TMP_SpriteCharacter*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEASSET_GET_SPRITECHARACTERTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_spriteCharacterTable = ::System::Void (*)(void*, ::Il2CppList<::TMPro::TMP_SpriteCharacter*>*, const ::MethodInfo*);
    struct Hook_set_spriteCharacterTable { static constexpr ::std::uintptr_t rva = 0x214C9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_spriteCharacterTable"; using Fn = Fn_set_spriteCharacterTable; };
    ::System::Void set_spriteCharacterTable(::Il2CppList<::TMPro::TMP_SpriteCharacter*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEASSET_SET_SPRITECHARACTERTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::TMPro::TMP_SpriteCharacter*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEASSET_SET_SPRITECHARACTERTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_spriteCharacterLookupTable = ::Il2CppDictionary<::System::UInt32, ::TMPro::TMP_SpriteCharacter*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_spriteCharacterLookupTable { static constexpr ::std::uintptr_t rva = 0x214AA710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_spriteCharacterLookupTable"; using Fn = Fn_get_spriteCharacterLookupTable; };
    ::Il2CppDictionary<::System::UInt32, ::TMPro::TMP_SpriteCharacter*>* get_spriteCharacterLookupTable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEASSET_GET_SPRITECHARACTERLOOKUPTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::TMPro::TMP_SpriteCharacter*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEASSET_GET_SPRITECHARACTERLOOKUPTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_spriteCharacterLookupTable = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::TMPro::TMP_SpriteCharacter*>*, const ::MethodInfo*);
    struct Hook_set_spriteCharacterLookupTable { static constexpr ::std::uintptr_t rva = 0x214C9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_spriteCharacterLookupTable"; using Fn = Fn_set_spriteCharacterLookupTable; };
    ::System::Void set_spriteCharacterLookupTable(::Il2CppDictionary<::System::UInt32, ::TMPro::TMP_SpriteCharacter*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEASSET_SET_SPRITECHARACTERLOOKUPTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::TMPro::TMP_SpriteCharacter*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEASSET_SET_SPRITECHARACTERLOOKUPTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_spriteGlyphTable = ::Il2CppList<::TMPro::TMP_SpriteGlyph*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_spriteGlyphTable { static constexpr ::std::uintptr_t rva = 0x214C9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_spriteGlyphTable"; using Fn = Fn_get_spriteGlyphTable; };
    ::Il2CppList<::TMPro::TMP_SpriteGlyph*>* get_spriteGlyphTable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEASSET_GET_SPRITEGLYPHTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::TMPro::TMP_SpriteGlyph*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEASSET_GET_SPRITEGLYPHTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_spriteGlyphTable = ::System::Void (*)(void*, ::Il2CppList<::TMPro::TMP_SpriteGlyph*>*, const ::MethodInfo*);
    struct Hook_set_spriteGlyphTable { static constexpr ::std::uintptr_t rva = 0x214C9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_spriteGlyphTable"; using Fn = Fn_set_spriteGlyphTable; };
    ::System::Void set_spriteGlyphTable(::Il2CppList<::TMPro::TMP_SpriteGlyph*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEASSET_SET_SPRITEGLYPHTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::TMPro::TMP_SpriteGlyph*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEASSET_SET_SPRITEGLYPHTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x214C9B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEASSET_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEASSET_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateLookupTables = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateLookupTables { static constexpr ::std::uintptr_t rva = 0x214C9310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLookupTables"; using Fn = Fn_UpdateLookupTables; };
    ::System::Void UpdateLookupTables(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEASSET_UPDATELOOKUPTABLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEASSET_UPDATELOOKUPTABLES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSpriteIndexFromHashcode = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSpriteIndexFromHashcode { static constexpr ::std::uintptr_t rva = 0x214CA0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpriteIndexFromHashcode"; using Fn = Fn_GetSpriteIndexFromHashcode; };
    ::System::Int32 GetSpriteIndexFromHashcode(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEASSET_GETSPRITEINDEXFROMHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEASSET_GETSPRITEINDEXFROMHASHCODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSpriteIndexFromUnicode = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSpriteIndexFromUnicode { static constexpr ::std::uintptr_t rva = 0x214CA120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpriteIndexFromUnicode"; using Fn = Fn_GetSpriteIndexFromUnicode; };
    ::System::Int32 GetSpriteIndexFromUnicode(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEASSET_GETSPRITEINDEXFROMUNICODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEASSET_GETSPRITEINDEXFROMUNICODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSpriteIndexFromName = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetSpriteIndexFromName { static constexpr ::std::uintptr_t rva = 0x214CA1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpriteIndexFromName"; using Fn = Fn_GetSpriteIndexFromName; };
    ::System::Int32 GetSpriteIndexFromName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEASSET_GETSPRITEINDEXFROMNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEASSET_GETSPRITEINDEXFROMNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SearchForSpriteByUnicode = ::TMPro::TMP_SpriteAsset* (*)(::TMPro::TMP_SpriteAsset*, ::System::UInt32, ::System::Boolean, ::System::Int32*, const ::MethodInfo*);
    struct Hook_SearchForSpriteByUnicode { static constexpr ::std::uintptr_t rva = 0x214CA340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SearchForSpriteByUnicode"; using Fn = Fn_SearchForSpriteByUnicode; };
    static ::TMPro::TMP_SpriteAsset* SearchForSpriteByUnicode(::TMPro::TMP_SpriteAsset* a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEASSET_SEARCHFORSPRITEBYUNICODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_SpriteAsset* (*)(::TMPro::TMP_SpriteAsset*, ::System::UInt32, ::System::Boolean, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEASSET_SEARCHFORSPRITEBYUNICODE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SearchForSpriteByUnicodeInternal = ::TMPro::TMP_SpriteAsset* (*)(::Il2CppList<::TMPro::TMP_SpriteAsset*>*, ::System::UInt32, ::System::Boolean, ::System::Int32*, const ::MethodInfo*);
    struct Hook_SearchForSpriteByUnicodeInternal { static constexpr ::std::uintptr_t rva = 0x214CA630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SearchForSpriteByUnicodeInternal"; using Fn = Fn_SearchForSpriteByUnicodeInternal; };
    static ::TMPro::TMP_SpriteAsset* SearchForSpriteByUnicodeInternal(::Il2CppList<::TMPro::TMP_SpriteAsset*>* a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEASSET_SEARCHFORSPRITEBYUNICODEINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_SpriteAsset* (*)(::Il2CppList<::TMPro::TMP_SpriteAsset*>*, ::System::UInt32, ::System::Boolean, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEASSET_SEARCHFORSPRITEBYUNICODEINTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SearchForSpriteByUnicodeInternal_2 = ::TMPro::TMP_SpriteAsset* (*)(::TMPro::TMP_SpriteAsset*, ::System::UInt32, ::System::Boolean, ::System::Int32*, const ::MethodInfo*);
    struct Hook_SearchForSpriteByUnicodeInternal_2 { static constexpr ::std::uintptr_t rva = 0x214CA740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SearchForSpriteByUnicodeInternal"; using Fn = Fn_SearchForSpriteByUnicodeInternal_2; };
    static ::TMPro::TMP_SpriteAsset* SearchForSpriteByUnicodeInternal_2(::TMPro::TMP_SpriteAsset* a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEASSET_SEARCHFORSPRITEBYUNICODEINTERNAL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_SpriteAsset* (*)(::TMPro::TMP_SpriteAsset*, ::System::UInt32, ::System::Boolean, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEASSET_SEARCHFORSPRITEBYUNICODEINTERNAL_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SearchForSpriteByHashCode = ::TMPro::TMP_SpriteAsset* (*)(::TMPro::TMP_SpriteAsset*, ::System::Int32, ::System::Boolean, ::System::Int32*, const ::MethodInfo*);
    struct Hook_SearchForSpriteByHashCode { static constexpr ::std::uintptr_t rva = 0x214CA870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SearchForSpriteByHashCode"; using Fn = Fn_SearchForSpriteByHashCode; };
    static ::TMPro::TMP_SpriteAsset* SearchForSpriteByHashCode(::TMPro::TMP_SpriteAsset* a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEASSET_SEARCHFORSPRITEBYHASHCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_SpriteAsset* (*)(::TMPro::TMP_SpriteAsset*, ::System::Int32, ::System::Boolean, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEASSET_SEARCHFORSPRITEBYHASHCODE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SearchForSpriteByHashCodeInternal = ::TMPro::TMP_SpriteAsset* (*)(::Il2CppList<::TMPro::TMP_SpriteAsset*>*, ::System::Int32, ::System::Boolean, ::System::Int32*, const ::MethodInfo*);
    struct Hook_SearchForSpriteByHashCodeInternal { static constexpr ::std::uintptr_t rva = 0x214CACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SearchForSpriteByHashCodeInternal"; using Fn = Fn_SearchForSpriteByHashCodeInternal; };
    static ::TMPro::TMP_SpriteAsset* SearchForSpriteByHashCodeInternal(::Il2CppList<::TMPro::TMP_SpriteAsset*>* a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEASSET_SEARCHFORSPRITEBYHASHCODEINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_SpriteAsset* (*)(::Il2CppList<::TMPro::TMP_SpriteAsset*>*, ::System::Int32, ::System::Boolean, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEASSET_SEARCHFORSPRITEBYHASHCODEINTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SearchForSpriteByHashCodeInternal_2 = ::TMPro::TMP_SpriteAsset* (*)(::TMPro::TMP_SpriteAsset*, ::System::Int32, ::System::Boolean, ::System::Int32*, const ::MethodInfo*);
    struct Hook_SearchForSpriteByHashCodeInternal_2 { static constexpr ::std::uintptr_t rva = 0x214CAEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SearchForSpriteByHashCodeInternal"; using Fn = Fn_SearchForSpriteByHashCodeInternal_2; };
    static ::TMPro::TMP_SpriteAsset* SearchForSpriteByHashCodeInternal_2(::TMPro::TMP_SpriteAsset* a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEASSET_SEARCHFORSPRITEBYHASHCODEINTERNAL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_SpriteAsset* (*)(::TMPro::TMP_SpriteAsset*, ::System::Int32, ::System::Boolean, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEASSET_SEARCHFORSPRITEBYHASHCODEINTERNAL_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SortGlyphTable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SortGlyphTable { static constexpr ::std::uintptr_t rva = 0x214CAF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortGlyphTable"; using Fn = Fn_SortGlyphTable; };
    ::System::Void SortGlyphTable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEASSET_SORTGLYPHTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEASSET_SORTGLYPHTABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SortCharacterTable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SortCharacterTable { static constexpr ::std::uintptr_t rva = 0x214CB0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortCharacterTable"; using Fn = Fn_SortCharacterTable; };
    ::System::Void SortCharacterTable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEASSET_SORTCHARACTERTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEASSET_SORTCHARACTERTABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SortGlyphAndCharacterTables = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SortGlyphAndCharacterTables { static constexpr ::std::uintptr_t rva = 0x214CB220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortGlyphAndCharacterTables"; using Fn = Fn_SortGlyphAndCharacterTables; };
    ::System::Void SortGlyphAndCharacterTables(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEASSET_SORTGLYPHANDCHARACTERTABLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEASSET_SORTGLYPHANDCHARACTERTABLES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpgradeSpriteAsset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpgradeSpriteAsset { static constexpr ::std::uintptr_t rva = 0x214C9B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpgradeSpriteAsset"; using Fn = Fn_UpgradeSpriteAsset; };
    ::System::Void UpgradeSpriteAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEASSET_UPGRADESPRITEASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEASSET_UPGRADESPRITEASSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_SpriteAsset) == 0xE8, "TMP_SpriteAsset size mismatch");
static_assert(offsetof(TMP_SpriteAsset, m_NameLookup) == 0x30, "TMP_SpriteAsset.m_NameLookup offset mismatch");
static_assert(offsetof(TMP_SpriteAsset, m_GlyphIndexLookup) == 0x38, "TMP_SpriteAsset.m_GlyphIndexLookup offset mismatch");
static_assert(offsetof(TMP_SpriteAsset, m_Version) == 0x40, "TMP_SpriteAsset.m_Version offset mismatch");
static_assert(offsetof(TMP_SpriteAsset, m_FaceInfo) == 0x48, "TMP_SpriteAsset.m_FaceInfo offset mismatch");
static_assert(offsetof(TMP_SpriteAsset, spriteSheet) == 0xA8, "TMP_SpriteAsset.spriteSheet offset mismatch");
static_assert(offsetof(TMP_SpriteAsset, m_SpriteCharacterTable) == 0xB0, "TMP_SpriteAsset.m_SpriteCharacterTable offset mismatch");
static_assert(offsetof(TMP_SpriteAsset, m_SpriteCharacterLookup) == 0xB8, "TMP_SpriteAsset.m_SpriteCharacterLookup offset mismatch");
static_assert(offsetof(TMP_SpriteAsset, m_SpriteGlyphTable) == 0xC0, "TMP_SpriteAsset.m_SpriteGlyphTable offset mismatch");
static_assert(offsetof(TMP_SpriteAsset, m_SpriteGlyphLookup) == 0xC8, "TMP_SpriteAsset.m_SpriteGlyphLookup offset mismatch");
static_assert(offsetof(TMP_SpriteAsset, spriteInfoList) == 0xD0, "TMP_SpriteAsset.spriteInfoList offset mismatch");
static_assert(offsetof(TMP_SpriteAsset, fallbackSpriteAssets) == 0xD8, "TMP_SpriteAsset.fallbackSpriteAssets offset mismatch");
static_assert(offsetof(TMP_SpriteAsset, m_IsSpriteAssetLookupTablesDirty) == 0xE0, "TMP_SpriteAsset.m_IsSpriteAssetLookupTablesDirty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
