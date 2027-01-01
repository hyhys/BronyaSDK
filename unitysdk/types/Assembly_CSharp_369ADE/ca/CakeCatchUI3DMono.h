#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CAKECATCHUI3DMONO_CTOR_OFFSET UNITYSDK_OFFSET(0xDB8C4D0)
#define RPG_CLIENT_CAKECATCHUI3DMONO_GET_SHADERCOMP_OFFSET UNITYSDK_OFFSET(0xDB8C0F0)
#define RPG_CLIENT_CAKECATCHUI3DMONO_AWAKE_OFFSET UNITYSDK_OFFSET(0xDB8C160)
#define RPG_CLIENT_CAKECATCHUI3DMONO_SETDITHER_OFFSET UNITYSDK_OFFSET(0xDB8C280)
#define RPG_CLIENT_CAKECATCHUI3DMONO_CLEARDITHER_OFFSET UNITYSDK_OFFSET(0xDB8C3C0)

namespace RPG::Client {
namespace offsets {
struct CakeCatchUI3DMono_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65595u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShaderComp = 0x18u;
    static constexpr ::std::size_t kField_m_DitherAlpha = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB8C4D0u;
    static constexpr ::std::uintptr_t kRva_get_ShaderComp = 0xDB8C0F0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xDB8C160u;
    static constexpr ::std::uintptr_t kRva_SetDither = 0xDB8C280u;
    static constexpr ::std::uintptr_t kRva_ClearDither = 0xDB8C3C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeCatchUI3DMono_TypeDefinitionIndex = 65595u;
#pragma pack(push, 1)
class CakeCatchUI3DMono : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::BaseShaderPropertyTransition* m_ShaderComp; // 0x18
    ::System::Single m_DitherAlpha; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB8C4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHUI3DMONO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHUI3DMONO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShaderComp = ::RPG::Client::BaseShaderPropertyTransition* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShaderComp { static constexpr ::std::uintptr_t rva = 0xDB8C0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShaderComp"; using Fn = Fn_get_ShaderComp; };
    ::RPG::Client::BaseShaderPropertyTransition* get_ShaderComp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHUI3DMONO_GET_SHADERCOMP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BaseShaderPropertyTransition* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHUI3DMONO_GET_SHADERCOMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xDB8C160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHUI3DMONO_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHUI3DMONO_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDither = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetDither { static constexpr ::std::uintptr_t rva = 0xDB8C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDither"; using Fn = Fn_SetDither; };
    ::System::Void SetDither(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHUI3DMONO_SETDITHER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHUI3DMONO_SETDITHER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearDither = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearDither { static constexpr ::std::uintptr_t rva = 0xDB8C3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearDither"; using Fn = Fn_ClearDither; };
    ::System::Void ClearDither(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHUI3DMONO_CLEARDITHER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHUI3DMONO_CLEARDITHER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeCatchUI3DMono) == 0x28, "CakeCatchUI3DMono size mismatch");
static_assert(offsetof(CakeCatchUI3DMono, m_ShaderComp) == 0x18, "CakeCatchUI3DMono.m_ShaderComp offset mismatch");
static_assert(offsetof(CakeCatchUI3DMono, m_DitherAlpha) == 0x20, "CakeCatchUI3DMono.m_DitherAlpha offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
