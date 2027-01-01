#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GroupEntityInfo.h"

#define RPG_GAMECORE_NPCENTITYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F99EDA0)
#define RPG_GAMECORE_NPCENTITYINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F99ED50)
#define RPG_GAMECORE_NPCENTITYINFO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F99EDB0)

namespace RPG::GameCore {
namespace offsets {
struct NpcEntityInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21270u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UniqueName = 0x20u;
    static constexpr ::std::size_t kField_DefaultIdleStateName = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F99EDA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F99ED50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F99EDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NpcEntityInfo_TypeDefinitionIndex = 21270u;
#pragma pack(push, 1)
class NpcEntityInfo : public ::RPG::GameCore::GroupEntityInfo {
public:
    ::RPG::GameCore::DynamicString* UniqueName; // 0x20
    ::RPG::GameCore::DynamicString* DefaultIdleStateName; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F99EDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCENTITYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCENTITYINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NpcEntityInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F99ED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::NpcEntityInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCENTITYINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NpcEntityInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCENTITYINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NpcEntityInfo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F99EDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::NpcEntityInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCENTITYINFO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NpcEntityInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCENTITYINFO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NpcEntityInfo) == 0x30, "NpcEntityInfo size mismatch");
static_assert(offsetof(NpcEntityInfo, UniqueName) == 0x20, "NpcEntityInfo.UniqueName offset mismatch");
static_assert(offsetof(NpcEntityInfo, DefaultIdleStateName) == 0x28, "NpcEntityInfo.DefaultIdleStateName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
