#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_GROUPSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F83A130)
#define RPG_GAMECORE_GROUPSTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F839FF0)

namespace RPG::GameCore {
namespace offsets {
struct GroupState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18119u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Comment = 0x10u;
    static constexpr ::std::size_t kField_SrcState = 0x18u;
    static constexpr ::std::size_t kField_DstState = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F83A130u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F839FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GroupState_TypeDefinitionIndex = 18119u;
#pragma pack(push, 1)
class GroupState : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Comment; // 0x10
    ::System::UInt32 SrcState; // 0x18
    ::System::UInt32 DstState; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F83A130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GROUPSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GROUPSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GroupState**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F839FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GroupState** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GROUPSTATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GroupState**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GROUPSTATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GroupState) == 0x20, "GroupState size mismatch");
static_assert(offsetof(GroupState, Comment) == 0x10, "GroupState.Comment offset mismatch");
static_assert(offsetof(GroupState, SrcState) == 0x18, "GroupState.SrcState offset mismatch");
static_assert(offsetof(GroupState, DstState) == 0x1C, "GroupState.DstState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
