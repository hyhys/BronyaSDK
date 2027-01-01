#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color32.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define TMPRO_TMP_VERTEX_CCTOR_OFFSET UNITYSDK_OFFSET(0x214F7330)
#define TMPRO_TMP_VERTEX_GET_ZERO_OFFSET UNITYSDK_OFFSET(0x214F7300)

namespace TMPro {
namespace offsets {
struct TMP_Vertex_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46445u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_position = 0x0u;
    static constexpr ::std::size_t kField_uv = 0xCu;
    static constexpr ::std::size_t kField_uv2 = 0x14u;
    static constexpr ::std::size_t kField_uv4 = 0x1Cu;
    static constexpr ::std::size_t kField_color = 0x24u;
    static constexpr ::std::uint32_t kStatic_k_Zero = 0x119F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x214F7330u;
    static constexpr ::std::uintptr_t kRva_get_zero = 0x214F7300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_Vertex_TypeDefinitionIndex = 46445u;
#pragma pack(push, 1)
struct TMP_Vertex {
    ::UnityEngine::Vector3 position; // 0x0
    ::UnityEngine::Vector2 uv; // 0xC
    ::UnityEngine::Vector2 uv2; // 0x14
    ::UnityEngine::Vector2 uv4; // 0x1C
    ::UnityEngine::Color32 color; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::TMPro::TMP_Vertex* StaticGet_k_Zero() noexcept {
        return reinterpret_cast<::TMPro::TMP_Vertex*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_Vertex_TypeDefinitionIndex, 0x119F0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x214F7330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_VERTEX_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_VERTEX_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_zero = ::TMPro::TMP_Vertex (*)(const ::MethodInfo*);
    struct Hook_get_zero { static constexpr ::std::uintptr_t rva = 0x214F7300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_zero"; using Fn = Fn_get_zero; };
    static ::TMPro::TMP_Vertex get_zero(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_VERTEX_GET_ZERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_Vertex (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_VERTEX_GET_ZERO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_Vertex) == 0x28, "TMP_Vertex size mismatch");
static_assert(offsetof(TMP_Vertex, position) == 0x0, "TMP_Vertex.position offset mismatch");
static_assert(offsetof(TMP_Vertex, uv) == 0xC, "TMP_Vertex.uv offset mismatch");
static_assert(offsetof(TMP_Vertex, uv2) == 0x14, "TMP_Vertex.uv2 offset mismatch");
static_assert(offsetof(TMP_Vertex, uv4) == 0x1C, "TMP_Vertex.uv4 offset mismatch");
static_assert(offsetof(TMP_Vertex, color) == 0x24, "TMP_Vertex.color offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
