#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimePuzzleMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"

#define RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF09A0D0)
#define RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_CCTOR_OFFSET UNITYSDK_OFFSET(0xF09A300)
#define RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF097A60)
#define RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF0989D0)
#define RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_RESETPUZZLE_OFFSET UNITYSDK_OFFSET(0xF099030)
#define RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_DIMALLBOARD_OFFSET UNITYSDK_OFFSET(0xF099190)
#define RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_SHOWBOARD_OFFSET UNITYSDK_OFFSET(0xF099280)
#define RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_SETCHIMEWRONGSTATE_OFFSET UNITYSDK_OFFSET(0xF099340)
#define RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_GPNMMOCCKNK_OFFSET UNITYSDK_OFFSET(0xF098A30)
#define RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_HAMGAJPPIBP_OFFSET UNITYSDK_OFFSET(0xF097B30)
#define RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_KNACEGNPDCP_OFFSET UNITYSDK_OFFSET(0xF099680)
#define RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_OJADMGMCENO_OFFSET UNITYSDK_OFFSET(0xF099480)
#define RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_OKDEHBDGFFI_OFFSET UNITYSDK_OFFSET(0xF099D30)
#define RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_CJELDNHONPG_OFFSET UNITYSDK_OFFSET(0xF098710)
#define RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_CMBEDELFAKF_OFFSET UNITYSDK_OFFSET(0xF098D70)
#define RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_JNPJIEDLIJI_OFFSET UNITYSDK_OFFSET(0xF099CA0)

namespace RPG::Client::Prop::ChimePuzzle {
namespace offsets {
struct ChimePuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83669u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChimePuzzleGroupID = 0x48u;
    static constexpr ::std::size_t kField_ChimePuzzleGroupIDDynamicString = 0x50u;
    static constexpr ::std::size_t kField_Mode = 0x58u;
    static constexpr ::std::size_t kField_MaxValue = 0x5Cu;
    static constexpr ::std::size_t kField_Combination = 0x60u;
    static constexpr ::std::size_t kField_InitCombination = 0x68u;
    static constexpr ::std::size_t kField_ChimeInfos = 0x70u;
    static constexpr ::std::size_t kField_BrokenBlocks = 0x78u;
    static constexpr ::std::size_t kField_m_ChimeBoardProxise = 0x80u;
    static constexpr ::std::size_t kField_m_ChimePuzzleInst = 0x88u;
    static constexpr ::std::size_t kField_m_ChimeRunTimeIDToIndex = 0x90u;
    static constexpr ::std::size_t kField_m_ChimeViewProxyMap = 0x98u;
    static constexpr ::std::size_t kField_m_BlockCoords = 0xA0u;
    static constexpr ::std::uint32_t kStatic_ChimeScore = 0x48430u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF09A0D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF09A300u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF097A60u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF0989D0u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_ResetPuzzle = 0xF099030u;
    static constexpr int kSlot_ResetPuzzle = 8;
    static constexpr ::std::uintptr_t kRva_DimAllBoard = 0xF099190u;
    static constexpr ::std::uintptr_t kRva_ShowBoard = 0xF099280u;
    static constexpr ::std::uintptr_t kRva_SetChimeWrongState = 0xF099340u;
    static constexpr ::std::uintptr_t kRva_GPNMMOCCKNK = 0xF098A30u;
    static constexpr ::std::uintptr_t kRva_HAMGAJPPIBP = 0xF097B30u;
    static constexpr ::std::uintptr_t kRva_KNACEGNPDCP = 0xF099680u;
    static constexpr int kSlot_KNACEGNPDCP = 19;
    static constexpr ::std::uintptr_t kRva_OJADMGMCENO = 0xF099480u;
    static constexpr ::std::uintptr_t kRva_OKDEHBDGFFI = 0xF099D30u;
    static constexpr ::std::uintptr_t kRva_CJELDNHONPG = 0xF098710u;
    static constexpr ::std::uintptr_t kRva_CMBEDELFAKF = 0xF098D70u;
    static constexpr ::std::uintptr_t kRva_JNPJIEDLIJI = 0xF099CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimePuzzleBoard_TypeDefinitionIndex = 83669u;
#pragma pack(push, 1)
class ChimePuzzleBoard : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    ::System::UInt32 ChimePuzzleGroupID; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::System::String* ChimePuzzleGroupIDDynamicString; // 0x50
    ::RPG::Client::Prop::ChimePuzzle::ChimePuzzleMode Mode; // 0x58
    ::System::Int32 MaxValue; // 0x5C
    ::Il2CppArray<::System::Int32>* Combination; // 0x60
    ::Il2CppArray<::System::Int32>* InitCombination; // 0x68
    ::Il2CppList<::RPG::Client::Prop::ChimePuzzle::ChimeProxy>* ChimeInfos; // 0x70
    ::Il2CppArray<::RPG::Client::Prop::ChimePuzzle::ChimeCoord>* BrokenBlocks; // 0x78
    ::Il2CppArray<::DOFODCADEHG*>* m_ChimeBoardProxise; // 0x80
    ::GNELPKKAEBC* m_ChimePuzzleInst; // 0x88
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* m_ChimeRunTimeIDToIndex; // 0x90
    ::Il2CppDictionary<::System::UInt32, ::KMBCPKFMDEH*>* m_ChimeViewProxyMap; // 0x98
    ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>* m_BlockCoords; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::RPG::Client::Prop::ChimePuzzle::ChimeType, ::System::Int32>** StaticGet_ChimeScore() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::Client::Prop::ChimePuzzle::ChimeType, ::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(ChimePuzzleBoard_TypeDefinitionIndex, 0x48430u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF09A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF09A300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF097A60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF0989D0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_ResetPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPuzzle { static constexpr ::std::uintptr_t rva = 0xF099030u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ResetPuzzle"; using Fn = Fn_ResetPuzzle; };
    ::System::Void ResetPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_RESETPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_RESETPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_DimAllBoard = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DimAllBoard { static constexpr ::std::uintptr_t rva = 0xF099190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DimAllBoard"; using Fn = Fn_DimAllBoard; };
    ::System::Void DimAllBoard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_DIMALLBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_DIMALLBOARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowBoard = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ShowBoard { static constexpr ::std::uintptr_t rva = 0xF099280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBoard"; using Fn = Fn_ShowBoard; };
    ::System::Void ShowBoard(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_SHOWBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_SHOWBOARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetChimeWrongState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetChimeWrongState { static constexpr ::std::uintptr_t rva = 0xF099340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetChimeWrongState"; using Fn = Fn_SetChimeWrongState; };
    ::System::Void SetChimeWrongState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_SETCHIMEWRONGSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_SETCHIMEWRONGSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GPNMMOCCKNK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GPNMMOCCKNK { static constexpr ::std::uintptr_t rva = 0xF098A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPNMMOCCKNK"; using Fn = Fn_GPNMMOCCKNK; };
    ::System::Void GPNMMOCCKNK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_GPNMMOCCKNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_GPNMMOCCKNK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HAMGAJPPIBP = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HAMGAJPPIBP { static constexpr ::std::uintptr_t rva = 0xF097B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAMGAJPPIBP"; using Fn = Fn_HAMGAJPPIBP; };
    ::System::Boolean HAMGAJPPIBP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_HAMGAJPPIBP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_HAMGAJPPIBP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KNACEGNPDCP = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_KNACEGNPDCP { static constexpr ::std::uintptr_t rva = 0xF099680u; static constexpr int slot = 19; static constexpr ::std::string_view name = "KNACEGNPDCP"; using Fn = Fn_KNACEGNPDCP; };
    ::System::Void KNACEGNPDCP(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_KNACEGNPDCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_KNACEGNPDCP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KNACEGNPDCP(::EKFMIDBJDIA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_OJADMGMCENO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OJADMGMCENO { static constexpr ::std::uintptr_t rva = 0xF099480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJADMGMCENO"; using Fn = Fn_OJADMGMCENO; };
    ::System::Void OJADMGMCENO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_OJADMGMCENO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_OJADMGMCENO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OKDEHBDGFFI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OKDEHBDGFFI { static constexpr ::std::uintptr_t rva = 0xF099D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKDEHBDGFFI"; using Fn = Fn_OKDEHBDGFFI; };
    ::System::Boolean OKDEHBDGFFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_OKDEHBDGFFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_OKDEHBDGFFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CJELDNHONPG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CJELDNHONPG { static constexpr ::std::uintptr_t rva = 0xF098710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJELDNHONPG"; using Fn = Fn_CJELDNHONPG; };
    ::System::Void CJELDNHONPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_CJELDNHONPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_CJELDNHONPG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMBEDELFAKF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMBEDELFAKF { static constexpr ::std::uintptr_t rva = 0xF098D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMBEDELFAKF"; using Fn = Fn_CMBEDELFAKF; };
    ::System::Void CMBEDELFAKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_CMBEDELFAKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_CMBEDELFAKF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNPJIEDLIJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNPJIEDLIJI { static constexpr ::std::uintptr_t rva = 0xF099CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNPJIEDLIJI"; using Fn = Fn_JNPJIEDLIJI; };
    ::System::Void JNPJIEDLIJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_JNPJIEDLIJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMEPUZZLE_CHIMEPUZZLEBOARD_JNPJIEDLIJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimePuzzleBoard) == 0xA8, "ChimePuzzleBoard size mismatch");
static_assert(offsetof(ChimePuzzleBoard, ChimePuzzleGroupID) == 0x48, "ChimePuzzleBoard.ChimePuzzleGroupID offset mismatch");
static_assert(offsetof(ChimePuzzleBoard, ChimePuzzleGroupIDDynamicString) == 0x50, "ChimePuzzleBoard.ChimePuzzleGroupIDDynamicString offset mismatch");
static_assert(offsetof(ChimePuzzleBoard, Mode) == 0x58, "ChimePuzzleBoard.Mode offset mismatch");
static_assert(offsetof(ChimePuzzleBoard, MaxValue) == 0x5C, "ChimePuzzleBoard.MaxValue offset mismatch");
static_assert(offsetof(ChimePuzzleBoard, Combination) == 0x60, "ChimePuzzleBoard.Combination offset mismatch");
static_assert(offsetof(ChimePuzzleBoard, InitCombination) == 0x68, "ChimePuzzleBoard.InitCombination offset mismatch");
static_assert(offsetof(ChimePuzzleBoard, ChimeInfos) == 0x70, "ChimePuzzleBoard.ChimeInfos offset mismatch");
static_assert(offsetof(ChimePuzzleBoard, BrokenBlocks) == 0x78, "ChimePuzzleBoard.BrokenBlocks offset mismatch");
static_assert(offsetof(ChimePuzzleBoard, m_ChimeBoardProxise) == 0x80, "ChimePuzzleBoard.m_ChimeBoardProxise offset mismatch");
static_assert(offsetof(ChimePuzzleBoard, m_ChimePuzzleInst) == 0x88, "ChimePuzzleBoard.m_ChimePuzzleInst offset mismatch");
static_assert(offsetof(ChimePuzzleBoard, m_ChimeRunTimeIDToIndex) == 0x90, "ChimePuzzleBoard.m_ChimeRunTimeIDToIndex offset mismatch");
static_assert(offsetof(ChimePuzzleBoard, m_ChimeViewProxyMap) == 0x98, "ChimePuzzleBoard.m_ChimeViewProxyMap offset mismatch");
static_assert(offsetof(ChimePuzzleBoard, m_BlockCoords) == 0xA0, "ChimePuzzleBoard.m_BlockCoords offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop::ChimePuzzle
