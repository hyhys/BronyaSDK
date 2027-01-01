#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRF_SRFTRANSFORMEXTENSIONS_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0x20F20380)
#define SRF_SRFTRANSFORMEXTENSIONS_RESETLOCAL_OFFSET UNITYSDK_OFFSET(0x20F20400)
#define SRF_SRFTRANSFORMEXTENSIONS_CREATECHILD_OFFSET UNITYSDK_OFFSET(0x20F20480)
#define SRF_SRFTRANSFORMEXTENSIONS_SETPARENTMAINTAINLOCALS_OFFSET UNITYSDK_OFFSET(0x20F205A0)
#define SRF_SRFTRANSFORMEXTENSIONS_SETLOCALS_OFFSET UNITYSDK_OFFSET(0x20F205C0)
#define SRF_SRFTRANSFORMEXTENSIONS_MATCH_OFFSET UNITYSDK_OFFSET(0x20F206B0)
#define SRF_SRFTRANSFORMEXTENSIONS_DESTROYCHILDREN_OFFSET UNITYSDK_OFFSET(0x20F20760)

namespace SRF {
namespace offsets {
struct SRFTransformExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37058u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetChildren = 0x20F20380u;
    static constexpr ::std::uintptr_t kRva_ResetLocal = 0x20F20400u;
    static constexpr ::std::uintptr_t kRva_CreateChild = 0x20F20480u;
    static constexpr ::std::uintptr_t kRva_SetParentMaintainLocals = 0x20F205A0u;
    static constexpr ::std::uintptr_t kRva_SetLocals = 0x20F205C0u;
    static constexpr ::std::uintptr_t kRva_Match = 0x20F206B0u;
    static constexpr ::std::uintptr_t kRva_DestroyChildren = 0x20F20760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRFTransformExtensions_TypeDefinitionIndex = 37058u;
#pragma pack(push, 1)
class SRFTransformExtensions : public ::Il2CppObject {
public:
    using m_GetChildren_d_u_0 = ::SRF::SRFTransformExtensions__m_GetChildren_d_u_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetChildren = ::Il2CppObject* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GetChildren { static constexpr ::std::uintptr_t rva = 0x20F20380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChildren"; using Fn = Fn_GetChildren; };
    static ::Il2CppObject* GetChildren(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SRFTRANSFORMEXTENSIONS_GETCHILDREN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SRFTRANSFORMEXTENSIONS_GETCHILDREN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ResetLocal = ::System::Void (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_ResetLocal { static constexpr ::std::uintptr_t rva = 0x20F20400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetLocal"; using Fn = Fn_ResetLocal; };
    static ::System::Void ResetLocal(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SRFTRANSFORMEXTENSIONS_RESETLOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SRFTRANSFORMEXTENSIONS_RESETLOCAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateChild = ::UnityEngine::GameObject* (*)(::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateChild { static constexpr ::std::uintptr_t rva = 0x20F20480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateChild"; using Fn = Fn_CreateChild; };
    static ::UnityEngine::GameObject* CreateChild(::UnityEngine::Transform* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SRFTRANSFORMEXTENSIONS_CREATECHILD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SRFTRANSFORMEXTENSIONS_CREATECHILD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetParentMaintainLocals = ::System::Void (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetParentMaintainLocals { static constexpr ::std::uintptr_t rva = 0x20F205A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetParentMaintainLocals"; using Fn = Fn_SetParentMaintainLocals; };
    static ::System::Void SetParentMaintainLocals(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SRFTRANSFORMEXTENSIONS_SETPARENTMAINTAINLOCALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SRFTRANSFORMEXTENSIONS_SETPARENTMAINTAINLOCALS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetLocals = ::System::Void (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetLocals { static constexpr ::std::uintptr_t rva = 0x20F205C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLocals"; using Fn = Fn_SetLocals; };
    static ::System::Void SetLocals(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SRFTRANSFORMEXTENSIONS_SETLOCALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SRFTRANSFORMEXTENSIONS_SETLOCALS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Match = ::System::Void (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Match { static constexpr ::std::uintptr_t rva = 0x20F206B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Match"; using Fn = Fn_Match; };
    static ::System::Void Match(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SRFTRANSFORMEXTENSIONS_MATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SRFTRANSFORMEXTENSIONS_MATCH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DestroyChildren = ::System::Void (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_DestroyChildren { static constexpr ::std::uintptr_t rva = 0x20F20760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyChildren"; using Fn = Fn_DestroyChildren; };
    static ::System::Void DestroyChildren(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SRFTRANSFORMEXTENSIONS_DESTROYCHILDREN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SRFTRANSFORMEXTENSIONS_DESTROYCHILDREN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRFTransformExtensions) == 0x10, "SRFTransformExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF
