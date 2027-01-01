#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_BLOCKSETVISIBILITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1F52F060)
#define RPG_GAMECORE_BLOCKSETVISIBILITY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F52F030)
#define RPG_GAMECORE_BLOCKSETVISIBILITY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F52F070)

namespace RPG::GameCore {
namespace offsets {
struct BlockSetVisibility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22176u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BlockTags = 0x18u;
    static constexpr ::std::size_t kField_BlockHoyoTags = 0x20u;
    static constexpr ::std::size_t kField_BlockAllHoyoTags = 0x28u;
    static constexpr ::std::size_t kField_BlockAlias = 0x30u;
    static constexpr ::std::size_t kField_Visible = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F52F060u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F52F030u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F52F070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlockSetVisibility_TypeDefinitionIndex = 22176u;
#pragma pack(push, 1)
class BlockSetVisibility : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::System::String*>* BlockTags; // 0x18
    ::RPG::GameCore::HoyoTagContainer* BlockHoyoTags; // 0x20
    ::RPG::GameCore::HoyoTagContainer* BlockAllHoyoTags; // 0x28
    ::Il2CppArray<::RPG::GameCore::DynamicString*>* BlockAlias; // 0x30
    ::System::Boolean Visible; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F52F060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BLOCKSETVISIBILITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BLOCKSETVISIBILITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BlockSetVisibility**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F52F030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BlockSetVisibility** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BLOCKSETVISIBILITY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BlockSetVisibility**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BLOCKSETVISIBILITY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BlockSetVisibility*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F52F070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BlockSetVisibility* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BLOCKSETVISIBILITY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BlockSetVisibility*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BLOCKSETVISIBILITY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlockSetVisibility) == 0x40, "BlockSetVisibility size mismatch");
static_assert(offsetof(BlockSetVisibility, BlockTags) == 0x18, "BlockSetVisibility.BlockTags offset mismatch");
static_assert(offsetof(BlockSetVisibility, BlockHoyoTags) == 0x20, "BlockSetVisibility.BlockHoyoTags offset mismatch");
static_assert(offsetof(BlockSetVisibility, BlockAllHoyoTags) == 0x28, "BlockSetVisibility.BlockAllHoyoTags offset mismatch");
static_assert(offsetof(BlockSetVisibility, BlockAlias) == 0x30, "BlockSetVisibility.BlockAlias offset mismatch");
static_assert(offsetof(BlockSetVisibility, Visible) == 0x38, "BlockSetVisibility.Visible offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
