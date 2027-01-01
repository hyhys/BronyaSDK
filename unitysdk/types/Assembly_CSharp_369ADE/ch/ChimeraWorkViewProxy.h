#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseChimeraViewProxy.h"

#define RPG_CLIENT_CHIMERAWORKVIEWPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0xDE0CD70)
#define RPG_CLIENT_CHIMERAWORKVIEWPROXY_POSTEVENT_OFFSET UNITYSDK_OFFSET(0xDE0C980)

namespace RPG::Client {
namespace offsets {
struct ChimeraWorkViewProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71806u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Phase = 0x30u;
    static constexpr ::std::size_t kField_IndexInRound = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE0CD70u;
    static constexpr ::std::uintptr_t kRva_PostEvent = 0xDE0C980u;
    static constexpr int kSlot_PostEvent = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraWorkViewProxy_TypeDefinitionIndex = 71806u;
#pragma pack(push, 1)
class ChimeraWorkViewProxy : public ::RPG::Client::BaseChimeraViewProxy {
public:
    using u_u_c = ::RPG::Client::ChimeraWorkViewProxy__u_u_c;
    ::System::Int32 Phase; // 0x30
    ::System::Int32 IndexInRound; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE0CD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKVIEWPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKVIEWPROXY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PostEvent = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PostEvent { static constexpr ::std::uintptr_t rva = 0xDE0C980u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PostEvent"; using Fn = Fn_PostEvent; };
    ::System::Void PostEvent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKVIEWPROXY_POSTEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKVIEWPROXY_POSTEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PostEvent(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraWorkViewProxy) == 0x38, "ChimeraWorkViewProxy size mismatch");
static_assert(offsetof(ChimeraWorkViewProxy, Phase) == 0x30, "ChimeraWorkViewProxy.Phase offset mismatch");
static_assert(offsetof(ChimeraWorkViewProxy, IndexInRound) == 0x34, "ChimeraWorkViewProxy.IndexInRound offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
