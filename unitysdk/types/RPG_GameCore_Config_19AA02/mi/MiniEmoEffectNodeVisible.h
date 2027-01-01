#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MINIEMOEFFECTNODEVISIBLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F944390)
#define RPG_GAMECORE_MINIEMOEFFECTNODEVISIBLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F944230)

namespace RPG::GameCore {
namespace offsets {
struct MiniEmoEffectNodeVisible_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22899u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NodePath = 0x10u;
    static constexpr ::std::size_t kField_Visible = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F944390u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F944230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiniEmoEffectNodeVisible_TypeDefinitionIndex = 22899u;
#pragma pack(push, 1)
class MiniEmoEffectNodeVisible : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* NodePath; // 0x10
    ::System::Boolean Visible; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F944390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MINIEMOEFFECTNODEVISIBLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MINIEMOEFFECTNODEVISIBLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MiniEmoEffectNodeVisible**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F944230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MiniEmoEffectNodeVisible** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MINIEMOEFFECTNODEVISIBLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MiniEmoEffectNodeVisible**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MINIEMOEFFECTNODEVISIBLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiniEmoEffectNodeVisible) == 0x20, "MiniEmoEffectNodeVisible size mismatch");
static_assert(offsetof(MiniEmoEffectNodeVisible, NodePath) == 0x10, "MiniEmoEffectNodeVisible.NodePath offset mismatch");
static_assert(offsetof(MiniEmoEffectNodeVisible, Visible) == 0x18, "MiniEmoEffectNodeVisible.Visible offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
