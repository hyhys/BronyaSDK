#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_BLOCKPUZZLEBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xF07F090)
#define RPG_CLIENT_PROP_BLOCKPUZZLEBASE_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF07EA30)
#define RPG_CLIENT_PROP_BLOCKPUZZLEBASE_AEFAEDJLDFI_OFFSET UNITYSDK_OFFSET(0xF07EAB0)
#define RPG_CLIENT_PROP_BLOCKPUZZLEBASE_HACJCIGFOEP_OFFSET UNITYSDK_OFFSET(0xF07EB60)
#define RPG_CLIENT_PROP_BLOCKPUZZLEBASE_WORLDPOSITIONTOBLOCKPOSITION_OFFSET UNITYSDK_OFFSET(0xF07ECC0)
#define RPG_CLIENT_PROP_BLOCKPUZZLEBASE_ISPLAYERONBOARD_OFFSET UNITYSDK_OFFSET(0xF07EDD0)
#define RPG_CLIENT_PROP_BLOCKPUZZLEBASE_EFKAKDMGBPG_OFFSET UNITYSDK_OFFSET(0xF07EFE0)
#define RPG_CLIENT_PROP_BLOCKPUZZLEBASE_GET_HASINIT_OFFSET UNITYSDK_OFFSET(0xF07F030)

namespace RPG::Client::Prop {
namespace offsets {
struct BlockPuzzleBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82857u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PuzzleWidth = 0x48u;
    static constexpr ::std::size_t kField_PuzzleHeight = 0x4Cu;
    static constexpr ::std::size_t kField_BlockSize = 0x50u;
    static constexpr ::std::size_t kField_InitBlockPosition = 0x54u;
    static constexpr ::std::size_t kField_GMIHCNJFHKC = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF07F090u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF07EA30u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_AEFAEDJLDFI = 0xF07EAB0u;
    static constexpr ::std::uintptr_t kRva_HACJCIGFOEP = 0xF07EB60u;
    static constexpr ::std::uintptr_t kRva_WorldPositionToBlockPosition = 0xF07ECC0u;
    static constexpr ::std::uintptr_t kRva_IsPlayerOnBoard = 0xF07EDD0u;
    static constexpr ::std::uintptr_t kRva_EFKAKDMGBPG = 0xF07EFE0u;
    static constexpr int kSlot_EFKAKDMGBPG = 19;
    static constexpr ::std::uintptr_t kRva_get_HasInit = 0xF07F030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlockPuzzleBase_TypeDefinitionIndex = 82857u;
#pragma pack(push, 1)
class BlockPuzzleBase : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    ::System::Int32 PuzzleWidth; // 0x48
    ::System::Int32 PuzzleHeight; // 0x4C
    ::System::Single BlockSize; // 0x50
    ::UnityEngine::Vector3 InitBlockPosition; // 0x54
    ::UnityEngine::Transform* GMIHCNJFHKC; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF07F090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPUZZLEBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPUZZLEBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF07EA30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPUZZLEBASE_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPUZZLEBASE_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_AEFAEDJLDFI = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_AEFAEDJLDFI { static constexpr ::std::uintptr_t rva = 0xF07EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEFAEDJLDFI"; using Fn = Fn_AEFAEDJLDFI; };
    ::UnityEngine::Vector3 AEFAEDJLDFI(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPUZZLEBASE_AEFAEDJLDFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPUZZLEBASE_AEFAEDJLDFI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HACJCIGFOEP = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_HACJCIGFOEP { static constexpr ::std::uintptr_t rva = 0xF07EB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HACJCIGFOEP"; using Fn = Fn_HACJCIGFOEP; };
    ::UnityEngine::Vector3 HACJCIGFOEP(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPUZZLEBASE_HACJCIGFOEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPUZZLEBASE_HACJCIGFOEP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WorldPositionToBlockPosition = ::UnityEngine::Vector2Int (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_WorldPositionToBlockPosition { static constexpr ::std::uintptr_t rva = 0xF07ECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WorldPositionToBlockPosition"; using Fn = Fn_WorldPositionToBlockPosition; };
    ::UnityEngine::Vector2Int WorldPositionToBlockPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPUZZLEBASE_WORLDPOSITIONTOBLOCKPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPUZZLEBASE_WORLDPOSITIONTOBLOCKPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPlayerOnBoard = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPlayerOnBoard { static constexpr ::std::uintptr_t rva = 0xF07EDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPlayerOnBoard"; using Fn = Fn_IsPlayerOnBoard; };
    ::System::Boolean IsPlayerOnBoard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPUZZLEBASE_ISPLAYERONBOARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPUZZLEBASE_ISPLAYERONBOARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EFKAKDMGBPG = ::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_EFKAKDMGBPG { static constexpr ::std::uintptr_t rva = 0xF07EFE0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "EFKAKDMGBPG"; using Fn = Fn_EFKAKDMGBPG; };
    ::System::Boolean EFKAKDMGBPG(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPUZZLEBASE_EFKAKDMGBPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPUZZLEBASE_EFKAKDMGBPG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EFKAKDMGBPG(::UnityEngine::Vector2Int a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_get_HasInit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasInit { static constexpr ::std::uintptr_t rva = 0xF07F030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasInit"; using Fn = Fn_get_HasInit; };
    ::System::Boolean get_HasInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPUZZLEBASE_GET_HASINIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPUZZLEBASE_GET_HASINIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlockPuzzleBase) == 0x68, "BlockPuzzleBase size mismatch");
static_assert(offsetof(BlockPuzzleBase, PuzzleWidth) == 0x48, "BlockPuzzleBase.PuzzleWidth offset mismatch");
static_assert(offsetof(BlockPuzzleBase, PuzzleHeight) == 0x4C, "BlockPuzzleBase.PuzzleHeight offset mismatch");
static_assert(offsetof(BlockPuzzleBase, BlockSize) == 0x50, "BlockPuzzleBase.BlockSize offset mismatch");
static_assert(offsetof(BlockPuzzleBase, InitBlockPosition) == 0x54, "BlockPuzzleBase.InitBlockPosition offset mismatch");
static_assert(offsetof(BlockPuzzleBase, GMIHCNJFHKC) == 0x60, "BlockPuzzleBase.GMIHCNJFHKC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
