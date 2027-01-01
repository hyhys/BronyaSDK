#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"

#define RPG_CLIENT_PROP_CHIMERAPREPARATIONPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF0D3FB0)
#define RPG_CLIENT_PROP_CHIMERAPREPARATIONPUZZLEBOARD_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF0D3070)
#define RPG_CLIENT_PROP_CHIMERAPREPARATIONPUZZLEBOARD_STARTPUZZLE_OFFSET UNITYSDK_OFFSET(0xF0D3430)
#define RPG_CLIENT_PROP_CHIMERAPREPARATIONPUZZLEBOARD_TICKPUZZLE_OFFSET UNITYSDK_OFFSET(0xF0D3AC0)
#define RPG_CLIENT_PROP_CHIMERAPREPARATIONPUZZLEBOARD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF0D3C30)
#define RPG_CLIENT_PROP_CHIMERAPREPARATIONPUZZLEBOARD_BNLPMEMODPH_OFFSET UNITYSDK_OFFSET(0xF0D3370)
#define RPG_CLIENT_PROP_CHIMERAPREPARATIONPUZZLEBOARD_AKBIKOKKBFI_OFFSET UNITYSDK_OFFSET(0xF0D3E20)
#define RPG_CLIENT_PROP_CHIMERAPREPARATIONPUZZLEBOARD_LJCCCPPGEPL_OFFSET UNITYSDK_OFFSET(0xF0D3EE0)
#define RPG_CLIENT_PROP_CHIMERAPREPARATIONPUZZLEBOARD_DGJNNLIDKGA_OFFSET UNITYSDK_OFFSET(0xF0D35C0)
#define RPG_CLIENT_PROP_CHIMERAPREPARATIONPUZZLEBOARD_HLGJBGPJIEB_OFFSET UNITYSDK_OFFSET(0xF0D3670)
#define RPG_CLIENT_PROP_CHIMERAPREPARATIONPUZZLEBOARD_NHDFPLGBLLK_OFFSET UNITYSDK_OFFSET(0xF0D3F50)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraPreparationPuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83114u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StatePrefabs = 0x48u;
    static constexpr ::std::size_t kField_m_ExitPuzzleCustomStringEvent = 0x50u;
    static constexpr ::std::size_t kField_m_SkipTargetDataKey = 0x58u;
    static constexpr ::std::size_t kField_CBIGPGKJAEI = 0x60u;
    static constexpr ::std::size_t kField_IPLGCJPLIKH = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0D3FB0u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF0D3070u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_StartPuzzle = 0xF0D3430u;
    static constexpr int kSlot_StartPuzzle = 7;
    static constexpr ::std::uintptr_t kRva_TickPuzzle = 0xF0D3AC0u;
    static constexpr int kSlot_TickPuzzle = 9;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF0D3C30u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_BNLPMEMODPH = 0xF0D3370u;
    static constexpr ::std::uintptr_t kRva_AKBIKOKKBFI = 0xF0D3E20u;
    static constexpr ::std::uintptr_t kRva_LJCCCPPGEPL = 0xF0D3EE0u;
    static constexpr ::std::uintptr_t kRva_DGJNNLIDKGA = 0xF0D35C0u;
    static constexpr ::std::uintptr_t kRva_HLGJBGPJIEB = 0xF0D3670u;
    static constexpr ::std::uintptr_t kRva_NHDFPLGBLLK = 0xF0D3F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraPreparationPuzzleBoard_TypeDefinitionIndex = 83114u;
#pragma pack(push, 1)
class ChimeraPreparationPuzzleBoard : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    ::Il2CppList<::UnityEngine::GameObject*>* m_StatePrefabs; // 0x48
    ::System::String* m_ExitPuzzleCustomStringEvent; // 0x50
    ::System::String* m_SkipTargetDataKey; // 0x58
    ::FFBPJHMPGCM* CBIGPGKJAEI; // 0x60
    ::NOKCGCNICDJ* IPLGCJPLIKH; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0D3FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAPREPARATIONPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAPREPARATIONPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF0D3070u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAPREPARATIONPUZZLEBOARD_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAPREPARATIONPUZZLEBOARD_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_StartPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartPuzzle { static constexpr ::std::uintptr_t rva = 0xF0D3430u; static constexpr int slot = 7; static constexpr ::std::string_view name = "StartPuzzle"; using Fn = Fn_StartPuzzle; };
    ::System::Void StartPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAPREPARATIONPUZZLEBOARD_STARTPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAPREPARATIONPUZZLEBOARD_STARTPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_TickPuzzle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickPuzzle { static constexpr ::std::uintptr_t rva = 0xF0D3AC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "TickPuzzle"; using Fn = Fn_TickPuzzle; };
    ::System::Void TickPuzzle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAPREPARATIONPUZZLEBOARD_TICKPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAPREPARATIONPUZZLEBOARD_TICKPUZZLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TickPuzzle(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF0D3C30u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAPREPARATIONPUZZLEBOARD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAPREPARATIONPUZZLEBOARD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_BNLPMEMODPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNLPMEMODPH { static constexpr ::std::uintptr_t rva = 0xF0D3370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNLPMEMODPH"; using Fn = Fn_BNLPMEMODPH; };
    ::System::Void BNLPMEMODPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAPREPARATIONPUZZLEBOARD_BNLPMEMODPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAPREPARATIONPUZZLEBOARD_BNLPMEMODPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AKBIKOKKBFI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AKBIKOKKBFI { static constexpr ::std::uintptr_t rva = 0xF0D3E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKBIKOKKBFI"; using Fn = Fn_AKBIKOKKBFI; };
    ::System::Void AKBIKOKKBFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAPREPARATIONPUZZLEBOARD_AKBIKOKKBFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAPREPARATIONPUZZLEBOARD_AKBIKOKKBFI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJCCCPPGEPL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LJCCCPPGEPL { static constexpr ::std::uintptr_t rva = 0xF0D3EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJCCCPPGEPL"; using Fn = Fn_LJCCCPPGEPL; };
    ::System::Void LJCCCPPGEPL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAPREPARATIONPUZZLEBOARD_LJCCCPPGEPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAPREPARATIONPUZZLEBOARD_LJCCCPPGEPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGJNNLIDKGA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DGJNNLIDKGA { static constexpr ::std::uintptr_t rva = 0xF0D35C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGJNNLIDKGA"; using Fn = Fn_DGJNNLIDKGA; };
    ::System::Void DGJNNLIDKGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAPREPARATIONPUZZLEBOARD_DGJNNLIDKGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAPREPARATIONPUZZLEBOARD_DGJNNLIDKGA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HLGJBGPJIEB = ::RPG::Client::Prop::ChimeraPreparationState (*)(void*, const ::MethodInfo*);
    struct Hook_HLGJBGPJIEB { static constexpr ::std::uintptr_t rva = 0xF0D3670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLGJBGPJIEB"; using Fn = Fn_HLGJBGPJIEB; };
    ::RPG::Client::Prop::ChimeraPreparationState HLGJBGPJIEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAPREPARATIONPUZZLEBOARD_HLGJBGPJIEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraPreparationState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAPREPARATIONPUZZLEBOARD_HLGJBGPJIEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NHDFPLGBLLK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NHDFPLGBLLK { static constexpr ::std::uintptr_t rva = 0xF0D3F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHDFPLGBLLK"; using Fn = Fn_NHDFPLGBLLK; };
    ::System::Void NHDFPLGBLLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAPREPARATIONPUZZLEBOARD_NHDFPLGBLLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAPREPARATIONPUZZLEBOARD_NHDFPLGBLLK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraPreparationPuzzleBoard) == 0x70, "ChimeraPreparationPuzzleBoard size mismatch");
static_assert(offsetof(ChimeraPreparationPuzzleBoard, m_StatePrefabs) == 0x48, "ChimeraPreparationPuzzleBoard.m_StatePrefabs offset mismatch");
static_assert(offsetof(ChimeraPreparationPuzzleBoard, m_ExitPuzzleCustomStringEvent) == 0x50, "ChimeraPreparationPuzzleBoard.m_ExitPuzzleCustomStringEvent offset mismatch");
static_assert(offsetof(ChimeraPreparationPuzzleBoard, m_SkipTargetDataKey) == 0x58, "ChimeraPreparationPuzzleBoard.m_SkipTargetDataKey offset mismatch");
static_assert(offsetof(ChimeraPreparationPuzzleBoard, CBIGPGKJAEI) == 0x60, "ChimeraPreparationPuzzleBoard.CBIGPGKJAEI offset mismatch");
static_assert(offsetof(ChimeraPreparationPuzzleBoard, IPLGCJPLIKH) == 0x68, "ChimeraPreparationPuzzleBoard.IPLGCJPLIKH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
