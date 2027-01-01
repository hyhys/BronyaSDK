#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MATCHTHREEBOARDENV_CTOR_OFFSET UNITYSDK_OFFSET(0xE9A34B0)
#define RPG_CLIENT_MATCHTHREEBOARDENV_INIT_OFFSET UNITYSDK_OFFSET(0xE993250)
#define RPG_CLIENT_MATCHTHREEBOARDENV_SETGRIDTAG_OFFSET UNITYSDK_OFFSET(0xE99CEE0)
#define RPG_CLIENT_MATCHTHREEBOARDENV_SETSIZE_OFFSET UNITYSDK_OFFSET(0xE9A2FE0)
#define RPG_CLIENT_MATCHTHREEBOARDENV_BIOBBNGDGDF_OFFSET UNITYSDK_OFFSET(0xE9A3160)
#define RPG_CLIENT_MATCHTHREEBOARDENV_DPGHDBPBMHA_OFFSET UNITYSDK_OFFSET(0xE9A3270)
#define RPG_CLIENT_MATCHTHREEBOARDENV_NEDKFFOPPPC_OFFSET UNITYSDK_OFFSET(0xE9A32F0)

namespace RPG::Client {
namespace offsets {
struct MatchThreeBoardEnv_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69051u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0x18u;
    static constexpr ::std::size_t kField_FNHJIINKBPE = 0x20u;
    static constexpr ::std::size_t kField_PMOJILOJEPE = 0x28u;
    static constexpr ::std::size_t kField_PFAHCGGPAJH = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9A34B0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE993250u;
    static constexpr ::std::uintptr_t kRva_SetGridTag = 0xE99CEE0u;
    static constexpr ::std::uintptr_t kRva_SetSize = 0xE9A2FE0u;
    static constexpr ::std::uintptr_t kRva_BIOBBNGDGDF = 0xE9A3160u;
    static constexpr ::std::uintptr_t kRva_DPGHDBPBMHA = 0xE9A3270u;
    static constexpr ::std::uintptr_t kRva_NEDKFFOPPPC = 0xE9A32F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeBoardEnv_TypeDefinitionIndex = 69051u;
#pragma pack(push, 1)
class MatchThreeBoardEnv : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::MatchThreeBoardEnv__u_u_c_u_DisplayClass7_0;
    ::RPG::Client::MatchThreeBoard* MIPPNCGOJNM; // 0x18
    ::System::Boolean FNHJIINKBPE; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::UnityEngine::Animation* PMOJILOJEPE; // 0x28
    ::UnityEngine::Transform* PFAHCGGPAJH; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9A34B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARDENV_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARDENV_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::MatchThreeBoard*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE993250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::MatchThreeBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARDENV_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MatchThreeBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARDENV_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetGridTag = ::System::Void (*)(void*, ::RPG::Client::MatchThreeBoardEnvTag, const ::MethodInfo*);
    struct Hook_SetGridTag { static constexpr ::std::uintptr_t rva = 0xE99CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGridTag"; using Fn = Fn_SetGridTag; };
    ::System::Void SetGridTag(::RPG::Client::MatchThreeBoardEnvTag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARDENV_SETGRIDTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MatchThreeBoardEnvTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARDENV_SETGRIDTAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSize = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetSize { static constexpr ::std::uintptr_t rva = 0xE9A2FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSize"; using Fn = Fn_SetSize; };
    ::System::Void SetSize(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARDENV_SETSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARDENV_SETSIZE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BIOBBNGDGDF = ::System::Void (*)(void*, ::RPG::Client::MatchThreeBoardEnvTag, ::System::Action*, const ::MethodInfo*);
    struct Hook_BIOBBNGDGDF { static constexpr ::std::uintptr_t rva = 0xE9A3160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIOBBNGDGDF"; using Fn = Fn_BIOBBNGDGDF; };
    ::System::Void BIOBBNGDGDF(::RPG::Client::MatchThreeBoardEnvTag a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARDENV_BIOBBNGDGDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MatchThreeBoardEnvTag, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARDENV_BIOBBNGDGDF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DPGHDBPBMHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DPGHDBPBMHA { static constexpr ::std::uintptr_t rva = 0xE9A3270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPGHDBPBMHA"; using Fn = Fn_DPGHDBPBMHA; };
    ::System::Void DPGHDBPBMHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARDENV_DPGHDBPBMHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARDENV_DPGHDBPBMHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NEDKFFOPPPC = ::System::Void (*)(void*, ::RPG::Client::MatchThreeBoardEnvTag, ::System::Action*, const ::MethodInfo*);
    struct Hook_NEDKFFOPPPC { static constexpr ::std::uintptr_t rva = 0xE9A32F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEDKFFOPPPC"; using Fn = Fn_NEDKFFOPPPC; };
    ::System::Void NEDKFFOPPPC(::RPG::Client::MatchThreeBoardEnvTag a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARDENV_NEDKFFOPPPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MatchThreeBoardEnvTag, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARDENV_NEDKFFOPPPC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeBoardEnv) == 0x38, "MatchThreeBoardEnv size mismatch");
static_assert(offsetof(MatchThreeBoardEnv, MIPPNCGOJNM) == 0x18, "MatchThreeBoardEnv.MIPPNCGOJNM offset mismatch");
static_assert(offsetof(MatchThreeBoardEnv, FNHJIINKBPE) == 0x20, "MatchThreeBoardEnv.FNHJIINKBPE offset mismatch");
static_assert(offsetof(MatchThreeBoardEnv, PMOJILOJEPE) == 0x28, "MatchThreeBoardEnv.PMOJILOJEPE offset mismatch");
static_assert(offsetof(MatchThreeBoardEnv, PFAHCGGPAJH) == 0x30, "MatchThreeBoardEnv.PFAHCGGPAJH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
