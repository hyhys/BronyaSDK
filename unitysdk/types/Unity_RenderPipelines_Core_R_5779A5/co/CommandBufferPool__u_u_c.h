#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_COMMANDBUFFERPOOL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x21456F70)
#define UNITYENGINE_RENDERING_COMMANDBUFFERPOOL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x21456FA0)
#define UNITYENGINE_RENDERING_COMMANDBUFFERPOOL_U_U_C_CCTOR_B_5_0_OFFSET UNITYSDK_OFFSET(0x21456FB0)

namespace UnityEngine::Rendering {
namespace offsets {
struct CommandBufferPool__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37157u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3AAB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21456F70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21456FA0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_5_0 = 0x21456FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CommandBufferPool__u_u_c_TypeDefinitionIndex = 37157u;
#pragma pack(push, 1)
class CommandBufferPool__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Rendering::CommandBufferPool__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::CommandBufferPool__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(CommandBufferPool__u_u_c_TypeDefinitionIndex, 0x3AAB0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21456F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFERPOOL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFERPOOL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21456FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFERPOOL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFERPOOL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_5_0 = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0x21456FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__5_0"; using Fn = Fn_u_u_cctor_b_u_5_0; };
    ::System::Void u_u_cctor_b_u_5_0(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFERPOOL_U_U_C_CCTOR_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFERPOOL_U_U_C_CCTOR_B_5_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CommandBufferPool__u_u_c) == 0x10, "CommandBufferPool__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
