#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_TextCoreModule_708CF1/GlyphMarshallingStruct.h"
#include "unitysdk/types/UnityEngine_TextCoreModule_708CF1/GlyphMetrics.h"
#include "unitysdk/types/UnityEngine_TextCoreModule_708CF1/GlyphRect.h"

#define UNITYENGINE_TEXTCORE_GLYPH_CTOR_OFFSET UNITYSDK_OFFSET(0x21649A30)
#define UNITYENGINE_TEXTCORE_GLYPH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21649A50)
#define UNITYENGINE_TEXTCORE_GLYPH_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x21649AC0)
#define UNITYENGINE_TEXTCORE_GLYPH_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x21649980)
#define UNITYENGINE_TEXTCORE_GLYPH_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x21649990)
#define UNITYENGINE_TEXTCORE_GLYPH_GET_METRICS_OFFSET UNITYSDK_OFFSET(0x216499A0)
#define UNITYENGINE_TEXTCORE_GLYPH_SET_METRICS_OFFSET UNITYSDK_OFFSET(0x216499C0)
#define UNITYENGINE_TEXTCORE_GLYPH_GET_GLYPHRECT_OFFSET UNITYSDK_OFFSET(0x216499D0)
#define UNITYENGINE_TEXTCORE_GLYPH_SET_GLYPHRECT_OFFSET UNITYSDK_OFFSET(0x216499E0)
#define UNITYENGINE_TEXTCORE_GLYPH_GET_SCALE_OFFSET UNITYSDK_OFFSET(0x216499F0)
#define UNITYENGINE_TEXTCORE_GLYPH_SET_SCALE_OFFSET UNITYSDK_OFFSET(0x21649A00)
#define UNITYENGINE_TEXTCORE_GLYPH_GET_ATLASINDEX_OFFSET UNITYSDK_OFFSET(0x21649A10)
#define UNITYENGINE_TEXTCORE_GLYPH_SET_ATLASINDEX_OFFSET UNITYSDK_OFFSET(0x21649A20)

namespace UnityEngine::TextCore {
namespace offsets {
struct Glyph_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5862u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Index = 0x10u;
    static constexpr ::std::size_t kField_m_Metrics = 0x14u;
    static constexpr ::std::size_t kField_m_GlyphRect = 0x28u;
    static constexpr ::std::size_t kField_m_Scale = 0x38u;
    static constexpr ::std::size_t kField_m_AtlasIndex = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21649A30u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21649A50u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x21649AC0u;
    static constexpr ::std::uintptr_t kRva_get_index = 0x21649980u;
    static constexpr ::std::uintptr_t kRva_set_index = 0x21649990u;
    static constexpr ::std::uintptr_t kRva_get_metrics = 0x216499A0u;
    static constexpr ::std::uintptr_t kRva_set_metrics = 0x216499C0u;
    static constexpr ::std::uintptr_t kRva_get_glyphRect = 0x216499D0u;
    static constexpr ::std::uintptr_t kRva_set_glyphRect = 0x216499E0u;
    static constexpr ::std::uintptr_t kRva_get_scale = 0x216499F0u;
    static constexpr ::std::uintptr_t kRva_set_scale = 0x21649A00u;
    static constexpr ::std::uintptr_t kRva_get_atlasIndex = 0x21649A10u;
    static constexpr ::std::uintptr_t kRva_set_atlasIndex = 0x21649A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Glyph_TypeDefinitionIndex = 5862u;
#pragma pack(push, 1)
class Glyph : public ::Il2CppObject {
public:
    ::System::UInt32 m_Index; // 0x10
    ::UnityEngine::TextCore::GlyphMetrics m_Metrics; // 0x14
    ::UnityEngine::TextCore::GlyphRect m_GlyphRect; // 0x28
    ::System::Single m_Scale; // 0x38
    ::System::Int32 m_AtlasIndex; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21649A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_GLYPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_GLYPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21649A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_GLYPH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_GLYPH_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::TextCore::GlyphMetrics, ::UnityEngine::TextCore::GlyphRect, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x21649AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::UInt32 a1, ::UnityEngine::TextCore::GlyphMetrics a2, ::UnityEngine::TextCore::GlyphRect a3, ::System::Single a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_GLYPH_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::TextCore::GlyphMetrics, ::UnityEngine::TextCore::GlyphRect, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_GLYPH_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_index = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_index { static constexpr ::std::uintptr_t rva = 0x21649980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_index"; using Fn = Fn_get_index; };
    ::System::UInt32 get_index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_GLYPH_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_GLYPH_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_index = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_index { static constexpr ::std::uintptr_t rva = 0x21649990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_index"; using Fn = Fn_set_index; };
    ::System::Void set_index(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_GLYPH_SET_INDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_GLYPH_SET_INDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_metrics = ::UnityEngine::TextCore::GlyphMetrics (*)(void*, const ::MethodInfo*);
    struct Hook_get_metrics { static constexpr ::std::uintptr_t rva = 0x216499A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_metrics"; using Fn = Fn_get_metrics; };
    ::UnityEngine::TextCore::GlyphMetrics get_metrics(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_GLYPH_GET_METRICS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextCore::GlyphMetrics (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_GLYPH_GET_METRICS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_metrics = ::System::Void (*)(void*, ::UnityEngine::TextCore::GlyphMetrics, const ::MethodInfo*);
    struct Hook_set_metrics { static constexpr ::std::uintptr_t rva = 0x216499C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_metrics"; using Fn = Fn_set_metrics; };
    ::System::Void set_metrics(::UnityEngine::TextCore::GlyphMetrics a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_GLYPH_SET_METRICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TextCore::GlyphMetrics, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_GLYPH_SET_METRICS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_glyphRect = ::UnityEngine::TextCore::GlyphRect (*)(void*, const ::MethodInfo*);
    struct Hook_get_glyphRect { static constexpr ::std::uintptr_t rva = 0x216499D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_glyphRect"; using Fn = Fn_get_glyphRect; };
    ::UnityEngine::TextCore::GlyphRect get_glyphRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_GLYPH_GET_GLYPHRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextCore::GlyphRect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_GLYPH_GET_GLYPHRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_glyphRect = ::System::Void (*)(void*, ::UnityEngine::TextCore::GlyphRect, const ::MethodInfo*);
    struct Hook_set_glyphRect { static constexpr ::std::uintptr_t rva = 0x216499E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_glyphRect"; using Fn = Fn_set_glyphRect; };
    ::System::Void set_glyphRect(::UnityEngine::TextCore::GlyphRect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_GLYPH_SET_GLYPHRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TextCore::GlyphRect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_GLYPH_SET_GLYPHRECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_scale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_scale { static constexpr ::std::uintptr_t rva = 0x216499F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_scale"; using Fn = Fn_get_scale; };
    ::System::Single get_scale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_GLYPH_GET_SCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_GLYPH_GET_SCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_scale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_scale { static constexpr ::std::uintptr_t rva = 0x21649A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_scale"; using Fn = Fn_set_scale; };
    ::System::Void set_scale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_GLYPH_SET_SCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_GLYPH_SET_SCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_atlasIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_atlasIndex { static constexpr ::std::uintptr_t rva = 0x21649A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_atlasIndex"; using Fn = Fn_get_atlasIndex; };
    ::System::Int32 get_atlasIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_GLYPH_GET_ATLASINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_GLYPH_GET_ATLASINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_atlasIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_atlasIndex { static constexpr ::std::uintptr_t rva = 0x21649A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_atlasIndex"; using Fn = Fn_set_atlasIndex; };
    ::System::Void set_atlasIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_GLYPH_SET_ATLASINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_GLYPH_SET_ATLASINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Glyph) == 0x40, "Glyph size mismatch");
static_assert(offsetof(Glyph, m_Index) == 0x10, "Glyph.m_Index offset mismatch");
static_assert(offsetof(Glyph, m_Metrics) == 0x14, "Glyph.m_Metrics offset mismatch");
static_assert(offsetof(Glyph, m_GlyphRect) == 0x28, "Glyph.m_GlyphRect offset mismatch");
static_assert(offsetof(Glyph, m_Scale) == 0x38, "Glyph.m_Scale offset mismatch");
static_assert(offsetof(Glyph, m_AtlasIndex) == 0x3C, "Glyph.m_AtlasIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::TextCore
