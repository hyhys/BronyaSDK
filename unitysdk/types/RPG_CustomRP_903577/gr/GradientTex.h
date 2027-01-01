#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_GRADIENTTEX_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC42E40)
#define RPG_CUSTOMRP_GRADIENTTEX_INIT_OFFSET UNITYSDK_OFFSET(0x1EC42A60)
#define RPG_CUSTOMRP_GRADIENTTEX_GEN_OFFSET UNITYSDK_OFFSET(0x1EC42C80)
#define RPG_CUSTOMRP_GRADIENTTEX_RELEASE_OFFSET UNITYSDK_OFFSET(0x1EC42DD0)
#define RPG_CUSTOMRP_GRADIENTTEX_GET_TEX_OFFSET UNITYSDK_OFFSET(0x1EC42E20)

namespace RPG::CustomRP {
namespace offsets {
struct GradientTex_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39474u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Value = 0x10u;
    static constexpr ::std::size_t kField_m_Tex = 0x18u;
    static constexpr ::std::uint32_t kStatic_m_DefaultTex = 0x2830u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC42E40u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1EC42A60u;
    static constexpr ::std::uintptr_t kRva_Gen = 0x1EC42C80u;
    static constexpr ::std::uintptr_t kRva_Release = 0x1EC42DD0u;
    static constexpr ::std::uintptr_t kRva_get_Tex = 0x1EC42E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GradientTex_TypeDefinitionIndex = 39474u;
#pragma pack(push, 1)
class GradientTex : public ::Il2CppObject {
public:
    ::UnityEngine::Gradient* Value; // 0x10
    ::UnityEngine::Texture2D* m_Tex; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Texture2D** StaticGet_m_DefaultTex() noexcept {
        return reinterpret_cast<::UnityEngine::Texture2D**>(::Il2CppClass::GetStaticFieldFromIndex(GradientTex_TypeDefinitionIndex, 0x2830u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC42E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_GRADIENTTEX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_GRADIENTTEX_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1EC42A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_GRADIENTTEX_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_GRADIENTTEX_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Gen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Gen { static constexpr ::std::uintptr_t rva = 0x1EC42C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Gen"; using Fn = Fn_Gen; };
    ::System::Void Gen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_GRADIENTTEX_GEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_GRADIENTTEX_GEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Release = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0x1EC42DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_GRADIENTTEX_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_GRADIENTTEX_RELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tex = ::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tex { static constexpr ::std::uintptr_t rva = 0x1EC42E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tex"; using Fn = Fn_get_Tex; };
    ::UnityEngine::Texture2D* get_Tex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_GRADIENTTEX_GET_TEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_GRADIENTTEX_GET_TEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GradientTex) == 0x20, "GradientTex size mismatch");
static_assert(offsetof(GradientTex, Value) == 0x10, "GradientTex.Value offset mismatch");
static_assert(offsetof(GradientTex, m_Tex) == 0x18, "GradientTex.m_Tex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
