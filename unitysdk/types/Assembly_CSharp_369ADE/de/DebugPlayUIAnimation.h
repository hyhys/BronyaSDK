#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_DEBUGPLAYUIANIMATION_CTOR_OFFSET UNITYSDK_OFFSET(0xDEA1870)
#define RPG_CLIENT_DEBUGPLAYUIANIMATION_PDIFJBKAIFP_OFFSET UNITYSDK_OFFSET(0xDEA15F0)
#define RPG_CLIENT_DEBUGPLAYUIANIMATION_AWAKE_OFFSET UNITYSDK_OFFSET(0xDEA16A0)
#define RPG_CLIENT_DEBUGPLAYUIANIMATION_AAJFOPHDDIG_OFFSET UNITYSDK_OFFSET(0xDEA1780)
#define RPG_CLIENT_DEBUGPLAYUIANIMATION_PNFIALEGBIB_OFFSET UNITYSDK_OFFSET(0xDEA17D0)
#define RPG_CLIENT_DEBUGPLAYUIANIMATION_BBBAMDIGIAO_OFFSET UNITYSDK_OFFSET(0xDEA1820)

namespace RPG::Client {
namespace offsets {
struct DebugPlayUIAnimation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71488u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Animation = 0x18u;
    static constexpr ::std::size_t kField_m_AnimName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEA1870u;
    static constexpr ::std::uintptr_t kRva_PDIFJBKAIFP = 0xDEA15F0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xDEA16A0u;
    static constexpr ::std::uintptr_t kRva_AAJFOPHDDIG = 0xDEA1780u;
    static constexpr ::std::uintptr_t kRva_PNFIALEGBIB = 0xDEA17D0u;
    static constexpr ::std::uintptr_t kRva_BBBAMDIGIAO = 0xDEA1820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugPlayUIAnimation_TypeDefinitionIndex = 71488u;
#pragma pack(push, 1)
class DebugPlayUIAnimation : public ::UnityEngine::MonoBehaviour {
public:
    using _get_u_AnimNames_d_u_3 = ::RPG::Client::DebugPlayUIAnimation___get_u_AnimNames_d_u_3;
    ::UnityEngine::Animation* m_Animation; // 0x18
    ::System::String* m_AnimName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEA1870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGPLAYUIANIMATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGPLAYUIANIMATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PDIFJBKAIFP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PDIFJBKAIFP { static constexpr ::std::uintptr_t rva = 0xDEA15F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDIFJBKAIFP"; using Fn = Fn_PDIFJBKAIFP; };
    ::Il2CppObject* PDIFJBKAIFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGPLAYUIANIMATION_PDIFJBKAIFP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGPLAYUIANIMATION_PDIFJBKAIFP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xDEA16A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGPLAYUIANIMATION_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGPLAYUIANIMATION_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AAJFOPHDDIG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AAJFOPHDDIG { static constexpr ::std::uintptr_t rva = 0xDEA1780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAJFOPHDDIG"; using Fn = Fn_AAJFOPHDDIG; };
    ::System::Void AAJFOPHDDIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGPLAYUIANIMATION_AAJFOPHDDIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGPLAYUIANIMATION_AAJFOPHDDIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNFIALEGBIB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PNFIALEGBIB { static constexpr ::std::uintptr_t rva = 0xDEA17D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNFIALEGBIB"; using Fn = Fn_PNFIALEGBIB; };
    ::System::Void PNFIALEGBIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGPLAYUIANIMATION_PNFIALEGBIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGPLAYUIANIMATION_PNFIALEGBIB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BBBAMDIGIAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BBBAMDIGIAO { static constexpr ::std::uintptr_t rva = 0xDEA1820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBBAMDIGIAO"; using Fn = Fn_BBBAMDIGIAO; };
    ::System::Void BBBAMDIGIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGPLAYUIANIMATION_BBBAMDIGIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGPLAYUIANIMATION_BBBAMDIGIAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugPlayUIAnimation) == 0x28, "DebugPlayUIAnimation size mismatch");
static_assert(offsetof(DebugPlayUIAnimation, m_Animation) == 0x18, "DebugPlayUIAnimation.m_Animation offset mismatch");
static_assert(offsetof(DebugPlayUIAnimation, m_AnimName) == 0x20, "DebugPlayUIAnimation.m_AnimName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
