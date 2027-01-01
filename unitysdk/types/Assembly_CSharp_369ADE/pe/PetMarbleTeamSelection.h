#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MarbleTeamSelection.h"

#define RPG_CLIENT_PETMARBLE_PETMARBLETEAMSELECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xEEF7DD0)
#define RPG_CLIENT_PETMARBLE_PETMARBLETEAMSELECTION_CREATEEMPTY_OFFSET UNITYSDK_OFFSET(0xEEF43A0)
#define RPG_CLIENT_PETMARBLE_PETMARBLETEAMSELECTION_UPDATE_OFFSET UNITYSDK_OFFSET(0xEEF6D30)
#define RPG_CLIENT_PETMARBLE_PETMARBLETEAMSELECTION_SETSELECTEDMARBLEAPPEARANCE_OFFSET UNITYSDK_OFFSET(0xEEF65B0)

namespace RPG::Client::PetMarble {
namespace offsets {
struct PetMarbleTeamSelection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78127u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEF7DD0u;
    static constexpr ::std::uintptr_t kRva_CreateEmpty = 0xEEF43A0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEEF6D30u;
    static constexpr ::std::uintptr_t kRva_SetSelectedMarbleAppearance = 0xEEF65B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetMarbleTeamSelection_TypeDefinitionIndex = 78127u;
#pragma pack(push, 1)
class PetMarbleTeamSelection : public ::RPG::Client::ActivityMarble::MarbleTeamSelection {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEF7DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLETEAMSELECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLETEAMSELECTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateEmpty = ::RPG::Client::ActivityMarble::MarbleTeamSelection* (*)(const ::MethodInfo*);
    struct Hook_CreateEmpty { static constexpr ::std::uintptr_t rva = 0xEEF43A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEmpty"; using Fn = Fn_CreateEmpty; };
    static ::RPG::Client::ActivityMarble::MarbleTeamSelection* CreateEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLETEAMSELECTION_CREATEEMPTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarbleTeamSelection* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLETEAMSELECTION_CREATEEMPTY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEEF6D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLETEAMSELECTION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLETEAMSELECTION_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSelectedMarbleAppearance = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetSelectedMarbleAppearance { static constexpr ::std::uintptr_t rva = 0xEEF65B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelectedMarbleAppearance"; using Fn = Fn_SetSelectedMarbleAppearance; };
    ::System::Void SetSelectedMarbleAppearance(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLETEAMSELECTION_SETSELECTEDMARBLEAPPEARANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLETEAMSELECTION_SETSELECTEDMARBLEAPPEARANCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetMarbleTeamSelection) == 0x30, "PetMarbleTeamSelection size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetMarble
