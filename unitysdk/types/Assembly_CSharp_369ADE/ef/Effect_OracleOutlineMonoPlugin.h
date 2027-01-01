#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EFFECT_ORACLEOUTLINEMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE0AA770)
#define RPG_CLIENT_EFFECT_ORACLEOUTLINEMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xE0AA720)

namespace RPG::Client {
namespace offsets {
struct Effect_OracleOutlineMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73704u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExampleProperty = 0x30u;
    static constexpr ::std::size_t kField_target = 0x38u;
    static constexpr ::std::size_t kField_cutSlice = 0x40u;
    static constexpr ::std::size_t kField_mat = 0x48u;
    static constexpr ::std::size_t kField_outlineWidth = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0AA770u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xE0AA720u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_OracleOutlineMonoPlugin_TypeDefinitionIndex = 73704u;
#pragma pack(push, 1)
class Effect_OracleOutlineMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Int32 ExampleProperty; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::Prop::OraclePuzzleItem* target; // 0x38
    ::System::Int32 cutSlice; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::UnityEngine::Material* mat; // 0x48
    ::System::Single outlineWidth; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0AA770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_ORACLEOUTLINEMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_ORACLEOUTLINEMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xE0AA720u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_ORACLEOUTLINEMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_ORACLEOUTLINEMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_OracleOutlineMonoPlugin) == 0x58, "Effect_OracleOutlineMonoPlugin size mismatch");
static_assert(offsetof(Effect_OracleOutlineMonoPlugin, ExampleProperty) == 0x30, "Effect_OracleOutlineMonoPlugin.ExampleProperty offset mismatch");
static_assert(offsetof(Effect_OracleOutlineMonoPlugin, target) == 0x38, "Effect_OracleOutlineMonoPlugin.target offset mismatch");
static_assert(offsetof(Effect_OracleOutlineMonoPlugin, cutSlice) == 0x40, "Effect_OracleOutlineMonoPlugin.cutSlice offset mismatch");
static_assert(offsetof(Effect_OracleOutlineMonoPlugin, mat) == 0x48, "Effect_OracleOutlineMonoPlugin.mat offset mismatch");
static_assert(offsetof(Effect_OracleOutlineMonoPlugin, outlineWidth) == 0x50, "Effect_OracleOutlineMonoPlugin.outlineWidth offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
