#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_TMP_TEXTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x214ED4A0)
#define TMPRO_TMP_TEXTINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x214ED530)
#define TMPRO_TMP_TEXTINFO_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x214ED5C0)
#define TMPRO_TMP_TEXTINFO_CCTOR_OFFSET UNITYSDK_OFFSET(0x214EE010)
#define TMPRO_TMP_TEXTINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x214ED6F0)
#define TMPRO_TMP_TEXTINFO_CLEARALLDATA_OFFSET UNITYSDK_OFFSET(0x214ED7B0)
#define TMPRO_TMP_TEXTINFO_CLEARMESHINFO_OFFSET UNITYSDK_OFFSET(0x214ED850)
#define TMPRO_TMP_TEXTINFO_CLEARALLMESHINFO_OFFSET UNITYSDK_OFFSET(0x214ED8C0)
#define TMPRO_TMP_TEXTINFO_RESETVERTEXLAYOUT_OFFSET UNITYSDK_OFFSET(0x214D3FF0)
#define TMPRO_TMP_TEXTINFO_CLEARUNUSEDVERTICES_OFFSET UNITYSDK_OFFSET(0x214ED920)
#define TMPRO_TMP_TEXTINFO_CLEARLINEINFO_OFFSET UNITYSDK_OFFSET(0x214ED9B0)
#define TMPRO_TMP_TEXTINFO_CLEARPAGEINFO_OFFSET UNITYSDK_OFFSET(0x214EDB20)
#define TMPRO_TMP_TEXTINFO_COPYMESHINFOVERTEXDATA_OFFSET UNITYSDK_OFFSET(0x214EDBF0)

namespace TMPro {
namespace offsets {
struct TMP_TextInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46568u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_textComponent = 0x10u;
    static constexpr ::std::size_t kField_characterCount = 0x18u;
    static constexpr ::std::size_t kField_spriteCount = 0x1Cu;
    static constexpr ::std::size_t kField_spaceCount = 0x20u;
    static constexpr ::std::size_t kField_wordCount = 0x24u;
    static constexpr ::std::size_t kField_linkCount = 0x28u;
    static constexpr ::std::size_t kField_lineCount = 0x2Cu;
    static constexpr ::std::size_t kField_pageCount = 0x30u;
    static constexpr ::std::size_t kField_materialCount = 0x34u;
    static constexpr ::std::size_t kField_characterInfo = 0x38u;
    static constexpr ::std::size_t kField_wordInfo = 0x40u;
    static constexpr ::std::size_t kField_linkInfo = 0x48u;
    static constexpr ::std::size_t kField_lineInfo = 0x50u;
    static constexpr ::std::size_t kField_pageInfo = 0x58u;
    static constexpr ::std::size_t kField_meshInfo = 0x60u;
    static constexpr ::std::size_t kField_m_CachedMeshInfo = 0x68u;
    static constexpr ::std::uint32_t kStatic_k_InfinityVectorNegative = 0x11890u;
    static constexpr ::std::uint32_t kStatic_k_InfinityVectorPositive = 0x11898u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214ED4A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x214ED530u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x214ED5C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x214EE010u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x214ED6F0u;
    static constexpr ::std::uintptr_t kRva_ClearAllData = 0x214ED7B0u;
    static constexpr ::std::uintptr_t kRva_ClearMeshInfo = 0x214ED850u;
    static constexpr ::std::uintptr_t kRva_ClearAllMeshInfo = 0x214ED8C0u;
    static constexpr ::std::uintptr_t kRva_ResetVertexLayout = 0x214D3FF0u;
    static constexpr ::std::uintptr_t kRva_ClearUnusedVertices = 0x214ED920u;
    static constexpr ::std::uintptr_t kRva_ClearLineInfo = 0x214ED9B0u;
    static constexpr ::std::uintptr_t kRva_ClearPageInfo = 0x214EDB20u;
    static constexpr ::std::uintptr_t kRva_CopyMeshInfoVertexData = 0x214EDBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_TextInfo_TypeDefinitionIndex = 46568u;
#pragma pack(push, 1)
class TMP_TextInfo : public ::Il2CppObject {
public:
    ::TMPro::TMP_Text* textComponent; // 0x10
    ::System::Int32 characterCount; // 0x18
    ::System::Int32 spriteCount; // 0x1C
    ::System::Int32 spaceCount; // 0x20
    ::System::Int32 wordCount; // 0x24
    ::System::Int32 linkCount; // 0x28
    ::System::Int32 lineCount; // 0x2C
    ::System::Int32 pageCount; // 0x30
    ::System::Int32 materialCount; // 0x34
    ::Il2CppArray<::TMPro::TMP_CharacterInfo>* characterInfo; // 0x38
    ::Il2CppArray<::TMPro::TMP_WordInfo>* wordInfo; // 0x40
    ::Il2CppArray<::TMPro::TMP_LinkInfo>* linkInfo; // 0x48
    ::Il2CppArray<::TMPro::TMP_LineInfo>* lineInfo; // 0x50
    ::Il2CppArray<::TMPro::TMP_PageInfo>* pageInfo; // 0x58
    ::Il2CppArray<::TMPro::TMP_MeshInfo>* meshInfo; // 0x60
    ::Il2CppArray<::TMPro::TMP_MeshInfo>* m_CachedMeshInfo; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Vector2* StaticGet_k_InfinityVectorNegative() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_TextInfo_TypeDefinitionIndex, 0x11890u));
    }
    [[nodiscard]] static ::UnityEngine::Vector2* StaticGet_k_InfinityVectorPositive() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_TextInfo_TypeDefinitionIndex, 0x11898u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214ED4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x214ED530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTINFO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::TMPro::TMP_Text*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x214ED5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::TMPro::TMP_Text* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTINFO_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_Text*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTINFO_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x214EE010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTINFO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTINFO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x214ED6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTINFO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTINFO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearAllData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllData { static constexpr ::std::uintptr_t rva = 0x214ED7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllData"; using Fn = Fn_ClearAllData; };
    ::System::Void ClearAllData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTINFO_CLEARALLDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTINFO_CLEARALLDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearMeshInfo = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClearMeshInfo { static constexpr ::std::uintptr_t rva = 0x214ED850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearMeshInfo"; using Fn = Fn_ClearMeshInfo; };
    ::System::Void ClearMeshInfo(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTINFO_CLEARMESHINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTINFO_CLEARMESHINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearAllMeshInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllMeshInfo { static constexpr ::std::uintptr_t rva = 0x214ED8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllMeshInfo"; using Fn = Fn_ClearAllMeshInfo; };
    ::System::Void ClearAllMeshInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTINFO_CLEARALLMESHINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTINFO_CLEARALLMESHINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetVertexLayout = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ResetVertexLayout { static constexpr ::std::uintptr_t rva = 0x214D3FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetVertexLayout"; using Fn = Fn_ResetVertexLayout; };
    ::System::Void ResetVertexLayout(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTINFO_RESETVERTEXLAYOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTINFO_RESETVERTEXLAYOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearUnusedVertices = ::System::Void (*)(void*, ::Il2CppArray<::TMPro::MaterialReference>*, const ::MethodInfo*);
    struct Hook_ClearUnusedVertices { static constexpr ::std::uintptr_t rva = 0x214ED920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearUnusedVertices"; using Fn = Fn_ClearUnusedVertices; };
    ::System::Void ClearUnusedVertices(::Il2CppArray<::TMPro::MaterialReference>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTINFO_CLEARUNUSEDVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::TMPro::MaterialReference>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTINFO_CLEARUNUSEDVERTICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearLineInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearLineInfo { static constexpr ::std::uintptr_t rva = 0x214ED9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearLineInfo"; using Fn = Fn_ClearLineInfo; };
    ::System::Void ClearLineInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTINFO_CLEARLINEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTINFO_CLEARLINEINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearPageInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearPageInfo { static constexpr ::std::uintptr_t rva = 0x214EDB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearPageInfo"; using Fn = Fn_ClearPageInfo; };
    ::System::Void ClearPageInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTINFO_CLEARPAGEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTINFO_CLEARPAGEINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyMeshInfoVertexData = ::Il2CppArray<::TMPro::TMP_MeshInfo>* (*)(void*, const ::MethodInfo*);
    struct Hook_CopyMeshInfoVertexData { static constexpr ::std::uintptr_t rva = 0x214EDBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyMeshInfoVertexData"; using Fn = Fn_CopyMeshInfoVertexData; };
    ::Il2CppArray<::TMPro::TMP_MeshInfo>* CopyMeshInfoVertexData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTINFO_COPYMESHINFOVERTEXDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::TMPro::TMP_MeshInfo>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTINFO_COPYMESHINFOVERTEXDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_TextInfo) == 0x70, "TMP_TextInfo size mismatch");
static_assert(offsetof(TMP_TextInfo, textComponent) == 0x10, "TMP_TextInfo.textComponent offset mismatch");
static_assert(offsetof(TMP_TextInfo, characterCount) == 0x18, "TMP_TextInfo.characterCount offset mismatch");
static_assert(offsetof(TMP_TextInfo, spriteCount) == 0x1C, "TMP_TextInfo.spriteCount offset mismatch");
static_assert(offsetof(TMP_TextInfo, spaceCount) == 0x20, "TMP_TextInfo.spaceCount offset mismatch");
static_assert(offsetof(TMP_TextInfo, wordCount) == 0x24, "TMP_TextInfo.wordCount offset mismatch");
static_assert(offsetof(TMP_TextInfo, linkCount) == 0x28, "TMP_TextInfo.linkCount offset mismatch");
static_assert(offsetof(TMP_TextInfo, lineCount) == 0x2C, "TMP_TextInfo.lineCount offset mismatch");
static_assert(offsetof(TMP_TextInfo, pageCount) == 0x30, "TMP_TextInfo.pageCount offset mismatch");
static_assert(offsetof(TMP_TextInfo, materialCount) == 0x34, "TMP_TextInfo.materialCount offset mismatch");
static_assert(offsetof(TMP_TextInfo, characterInfo) == 0x38, "TMP_TextInfo.characterInfo offset mismatch");
static_assert(offsetof(TMP_TextInfo, wordInfo) == 0x40, "TMP_TextInfo.wordInfo offset mismatch");
static_assert(offsetof(TMP_TextInfo, linkInfo) == 0x48, "TMP_TextInfo.linkInfo offset mismatch");
static_assert(offsetof(TMP_TextInfo, lineInfo) == 0x50, "TMP_TextInfo.lineInfo offset mismatch");
static_assert(offsetof(TMP_TextInfo, pageInfo) == 0x58, "TMP_TextInfo.pageInfo offset mismatch");
static_assert(offsetof(TMP_TextInfo, meshInfo) == 0x60, "TMP_TextInfo.meshInfo offset mismatch");
static_assert(offsetof(TMP_TextInfo, m_CachedMeshInfo) == 0x68, "TMP_TextInfo.m_CachedMeshInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
