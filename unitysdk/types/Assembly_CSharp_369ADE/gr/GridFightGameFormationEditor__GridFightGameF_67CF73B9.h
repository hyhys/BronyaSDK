#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameFormationEditor__GridFightGameF_FE15142B.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONRARITYOPTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE4A3FA0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONRARITYOPTION_SATISFY_OFFSET UNITYSDK_OFFSET(0xE4A4960)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONRARITYOPTION_GETNAME_OFFSET UNITYSDK_OFFSET(0xE4A49C0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONRARITYOPTION_GETICON_OFFSET UNITYSDK_OFFSET(0xE4A4A70)

namespace RPG::Client {
namespace offsets {
struct GridFightGameFormationEditor__GridFightGameFormationRarityOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67364u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Rarity = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4A3FA0u;
    static constexpr ::std::uintptr_t kRva_Satisfy = 0xE4A4960u;
    static constexpr int kSlot_Satisfy = 4;
    static constexpr ::std::uintptr_t kRva_GetName = 0xE4A49C0u;
    static constexpr int kSlot_GetName = 5;
    static constexpr ::std::uintptr_t kRva_GetIcon = 0xE4A4A70u;
    static constexpr int kSlot_GetIcon = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameFormationEditor__GridFightGameFormationRarityOption_TypeDefinitionIndex = 67364u;
#pragma pack(push, 1)
class GridFightGameFormationEditor__GridFightGameFormationRarityOption : public ::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationRoleFilterOption {
public:
    ::System::UInt32 Rarity; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightGameFormationEditor__Filter*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4A3FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightGameFormationEditor__Filter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONRARITYOPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGameFormationEditor__Filter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONRARITYOPTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Satisfy = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_Satisfy { static constexpr ::std::uintptr_t rva = 0xE4A4960u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Satisfy"; using Fn = Fn_Satisfy; };
    ::System::Boolean Satisfy(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONRARITYOPTION_SATISFY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONRARITYOPTION_SATISFY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Satisfy(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetName { static constexpr ::std::uintptr_t rva = 0xE4A49C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetName"; using Fn = Fn_GetName; };
    ::RPG::Client::TextID GetName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONRARITYOPTION_GETNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONRARITYOPTION_GETNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_GetName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetIcon { static constexpr ::std::uintptr_t rva = 0xE4A4A70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetIcon"; using Fn = Fn_GetIcon; };
    ::System::String* GetIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONRARITYOPTION_GETICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONRARITYOPTION_GETICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameFormationEditor__GridFightGameFormationRarityOption) == 0x20, "GridFightGameFormationEditor__GridFightGameFormationRarityOption size mismatch");
static_assert(offsetof(GridFightGameFormationEditor__GridFightGameFormationRarityOption, Rarity) == 0x18, "GridFightGameFormationEditor__GridFightGameFormationRarityOption.Rarity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
