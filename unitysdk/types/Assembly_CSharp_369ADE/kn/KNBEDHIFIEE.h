#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KNBEDHIFIEE_CTOR_OFFSET UNITYSDK_OFFSET(0xC4CF1C0)
#define KNBEDHIFIEE_CCTOR_OFFSET UNITYSDK_OFFSET(0xC4CF200)
#define KNBEDHIFIEE_GET_VERTEXHELPER_OFFSET UNITYSDK_OFFSET(0xC4CEE40)
#define KNBEDHIFIEE_SET_VERTEXHELPER_OFFSET UNITYSDK_OFFSET(0xC4CEE50)
#define KNBEDHIFIEE_GMIKIGIODJD_OFFSET UNITYSDK_OFFSET(0xC4CEE60)
#define KNBEDHIFIEE_KIHMEBLNKBI_OFFSET UNITYSDK_OFFSET(0xC4CF000)

namespace offsets {
struct KNBEDHIFIEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76902u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_VertexHelper_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_IPACDKEBGIJ = 0x18u;
    static constexpr ::std::uint32_t kStatic_LKLHOEPPMOK = 0x105A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4CF1C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC4CF200u;
    static constexpr ::std::uintptr_t kRva_get_VertexHelper = 0xC4CEE40u;
    static constexpr ::std::uintptr_t kRva_set_VertexHelper = 0xC4CEE50u;
    static constexpr ::std::uintptr_t kRva_GMIKIGIODJD = 0xC4CEE60u;
    static constexpr ::std::uintptr_t kRva_KIHMEBLNKBI = 0xC4CF000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNBEDHIFIEE_TypeDefinitionIndex = 76902u;
#pragma pack(push, 1)
class KNBEDHIFIEE : public ::Il2CppObject {
public:
    ::UnityEngine::UI::VertexHelper* m_VertexHelper_k_u_BackingField; // 0x10
    ::Il2CppArray<::UnityEngine::UIVertex>* IPACDKEBGIJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_LKLHOEPPMOK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(KNBEDHIFIEE_TypeDefinitionIndex, 0x105A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4CF1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNBEDHIFIEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNBEDHIFIEE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC4CF200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNBEDHIFIEE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNBEDHIFIEE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_VertexHelper = ::UnityEngine::UI::VertexHelper* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VertexHelper { static constexpr ::std::uintptr_t rva = 0xC4CEE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VertexHelper"; using Fn = Fn_get_VertexHelper; };
    ::UnityEngine::UI::VertexHelper* get_VertexHelper(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNBEDHIFIEE_GET_VERTEXHELPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::VertexHelper* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNBEDHIFIEE_GET_VERTEXHELPER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VertexHelper = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*);
    struct Hook_set_VertexHelper { static constexpr ::std::uintptr_t rva = 0xC4CEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VertexHelper"; using Fn = Fn_set_VertexHelper; };
    ::System::Void set_VertexHelper(::UnityEngine::UI::VertexHelper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNBEDHIFIEE_SET_VERTEXHELPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNBEDHIFIEE_SET_VERTEXHELPER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMIKIGIODJD = ::System::Boolean (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::UIVertex>**, const ::MethodInfo*);
    struct Hook_GMIKIGIODJD { static constexpr ::std::uintptr_t rva = 0xC4CEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMIKIGIODJD"; using Fn = Fn_GMIKIGIODJD; };
    ::System::Boolean GMIKIGIODJD(::System::Int32 a1, ::Il2CppArray<::UnityEngine::UIVertex>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNBEDHIFIEE_GMIKIGIODJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::UIVertex>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNBEDHIFIEE_GMIKIGIODJD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KIHMEBLNKBI = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::UIVertex>*, const ::MethodInfo*);
    struct Hook_KIHMEBLNKBI { static constexpr ::std::uintptr_t rva = 0xC4CF000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIHMEBLNKBI"; using Fn = Fn_KIHMEBLNKBI; };
    ::System::Void KIHMEBLNKBI(::System::Int32 a1, ::Il2CppArray<::UnityEngine::UIVertex>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNBEDHIFIEE_KIHMEBLNKBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::UIVertex>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNBEDHIFIEE_KIHMEBLNKBI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNBEDHIFIEE) == 0x20, "KNBEDHIFIEE size mismatch");
static_assert(offsetof(KNBEDHIFIEE, m_VertexHelper_k_u_BackingField) == 0x10, "KNBEDHIFIEE.m_VertexHelper_k_u_BackingField offset mismatch");
static_assert(offsetof(KNBEDHIFIEE, IPACDKEBGIJ) == 0x18, "KNBEDHIFIEE.IPACDKEBGIJ offset mismatch");
UNITYSDK_DIAG_POP
