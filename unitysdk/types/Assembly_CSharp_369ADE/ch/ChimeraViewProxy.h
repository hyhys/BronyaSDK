#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseChimeraViewProxy.h"

#define RPG_CLIENT_CHIMERAVIEWPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0xDE083D0)
#define RPG_CLIENT_CHIMERAVIEWPROXY_GET_INDEXINTEAM_OFFSET UNITYSDK_OFFSET(0xDE07EB0)
#define RPG_CLIENT_CHIMERAVIEWPROXY_SET_INDEXINTEAM_OFFSET UNITYSDK_OFFSET(0xDE07EC0)
#define RPG_CLIENT_CHIMERAVIEWPROXY_POSTEVENT_OFFSET UNITYSDK_OFFSET(0xDE07FE0)

namespace RPG::Client {
namespace offsets {
struct ChimeraViewProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71804u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IndexInTeam = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE083D0u;
    static constexpr ::std::uintptr_t kRva_get_IndexInTeam = 0xDE07EB0u;
    static constexpr ::std::uintptr_t kRva_set_IndexInTeam = 0xDE07EC0u;
    static constexpr ::std::uintptr_t kRva_PostEvent = 0xDE07FE0u;
    static constexpr int kSlot_PostEvent = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraViewProxy_TypeDefinitionIndex = 71804u;
#pragma pack(push, 1)
class ChimeraViewProxy : public ::RPG::Client::BaseChimeraViewProxy {
public:
    using u_u_c = ::RPG::Client::ChimeraViewProxy__u_u_c;
    ::System::Int32 m_IndexInTeam; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE083D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAVIEWPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAVIEWPROXY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IndexInTeam = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IndexInTeam { static constexpr ::std::uintptr_t rva = 0xDE07EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IndexInTeam"; using Fn = Fn_get_IndexInTeam; };
    ::System::Int32 get_IndexInTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAVIEWPROXY_GET_INDEXINTEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAVIEWPROXY_GET_INDEXINTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IndexInTeam = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_IndexInTeam { static constexpr ::std::uintptr_t rva = 0xDE07EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IndexInTeam"; using Fn = Fn_set_IndexInTeam; };
    ::System::Void set_IndexInTeam(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAVIEWPROXY_SET_INDEXINTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAVIEWPROXY_SET_INDEXINTEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PostEvent = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PostEvent { static constexpr ::std::uintptr_t rva = 0xDE07FE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PostEvent"; using Fn = Fn_PostEvent; };
    ::System::Void PostEvent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAVIEWPROXY_POSTEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAVIEWPROXY_POSTEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PostEvent(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraViewProxy) == 0x38, "ChimeraViewProxy size mismatch");
static_assert(offsetof(ChimeraViewProxy, m_IndexInTeam) == 0x30, "ChimeraViewProxy.m_IndexInTeam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
