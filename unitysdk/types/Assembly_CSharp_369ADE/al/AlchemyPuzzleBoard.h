#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF070540)
#define RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF06EFD0)
#define RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF06F2F0)
#define RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_STARTPUZZLE_OFFSET UNITYSDK_OFFSET(0xF06F760)
#define RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_RESETPUZZLE_OFFSET UNITYSDK_OFFSET(0xF06F950)
#define RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_ISPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xF06FBC0)
#define RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_INITITEMS_OFFSET UNITYSDK_OFFSET(0xF06F3B0)
#define RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_RECORDDEFAULTSIZE_OFFSET UNITYSDK_OFFSET(0xF06E0E0)
#define RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_GETSCALEBLOCKSIZE_OFFSET UNITYSDK_OFFSET(0xF06E3D0)
#define RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_ONITEMANIMEND_OFFSET UNITYSDK_OFFSET(0xF06EE10)
#define RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_QUITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF06FCB0)
#define RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_MHLAJOMDJOG_OFFSET UNITYSDK_OFFSET(0xF06FC10)
#define RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_EPBBCPGINIA_OFFSET UNITYSDK_OFFSET(0xF06F7E0)
#define RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_KHANEKIDNIJ_OFFSET UNITYSDK_OFFSET(0xF06F180)
#define RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_MAIHCHMDOKN_OFFSET UNITYSDK_OFFSET(0xF06FD50)
#define RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_PCMKCKGKDGA_OFFSET UNITYSDK_OFFSET(0xF0703A0)

namespace RPG::Client::Prop {
namespace offsets {
struct AlchemyPuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82846u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Color1 = 0x48u;
    static constexpr ::std::size_t kField_Color2 = 0x58u;
    static constexpr ::std::size_t kField_ColorMix = 0x68u;
    static constexpr ::std::size_t kField_ErrorToastTextID = 0x78u;
    static constexpr ::std::size_t kField_BlockSize = 0x80u;
    static constexpr ::std::size_t kField_AnimDuration = 0x84u;
    static constexpr ::std::size_t kField_EAGLICIAOGP = 0x88u;
    static constexpr ::std::size_t kField_MAMBEJLBODK = 0x8Cu;
    static constexpr ::std::size_t kField_LMBAGKBAEJE = 0x90u;
    static constexpr ::std::size_t kField_EHEPPMDHLCC = 0x94u;
    static constexpr ::std::size_t kField_AKDCJBENLEF = 0xA0u;
    static constexpr ::std::size_t kField_DEIIIFPHIMO = 0xA8u;
    static constexpr ::std::size_t kField_MENMFMCLOBH = 0xB0u;
    static constexpr ::std::size_t kField_PDJGEDNLBKJ = 0xB8u;
    static constexpr ::std::size_t kField_KOIBFKMANPG = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF070540u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF06EFD0u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF06F2F0u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_StartPuzzle = 0xF06F760u;
    static constexpr int kSlot_StartPuzzle = 7;
    static constexpr ::std::uintptr_t kRva_ResetPuzzle = 0xF06F950u;
    static constexpr int kSlot_ResetPuzzle = 8;
    static constexpr ::std::uintptr_t kRva_IsPuzzleFinish = 0xF06FBC0u;
    static constexpr int kSlot_IsPuzzleFinish = 13;
    static constexpr ::std::uintptr_t kRva_InitItems = 0xF06F3B0u;
    static constexpr ::std::uintptr_t kRva_RecordDefaultSize = 0xF06E0E0u;
    static constexpr ::std::uintptr_t kRva_GetScaleBlockSize = 0xF06E3D0u;
    static constexpr ::std::uintptr_t kRva_OnItemAnimEnd = 0xF06EE10u;
    static constexpr ::std::uintptr_t kRva_QuitPuzzle = 0xF06FCB0u;
    static constexpr ::std::uintptr_t kRva_MHLAJOMDJOG = 0xF06FC10u;
    static constexpr ::std::uintptr_t kRva_EPBBCPGINIA = 0xF06F7E0u;
    static constexpr ::std::uintptr_t kRva_KHANEKIDNIJ = 0xF06F180u;
    static constexpr ::std::uintptr_t kRva_MAIHCHMDOKN = 0xF06FD50u;
    static constexpr ::std::uintptr_t kRva_PCMKCKGKDGA = 0xF0703A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlchemyPuzzleBoard_TypeDefinitionIndex = 82846u;
#pragma pack(push, 1)
class AlchemyPuzzleBoard : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    ::UnityEngine::Color Color1; // 0x48
    ::UnityEngine::Color Color2; // 0x58
    ::UnityEngine::Color ColorMix; // 0x68
    ::System::String* ErrorToastTextID; // 0x78
    ::System::Single BlockSize; // 0x80
    ::System::Single AnimDuration; // 0x84
    ::System::Boolean EAGLICIAOGP; // 0x88
    ::std::uint8_t _pad_0x89[0x3];
    ::System::Int32 MAMBEJLBODK; // 0x8C
    ::System::Single LMBAGKBAEJE; // 0x90
    ::UnityEngine::Vector3 EHEPPMDHLCC; // 0x94
    ::System::Int32 AKDCJBENLEF; // 0xA0
    ::std::uint8_t _pad_0xA4[0x4];
    ::Il2CppList<::RPG::Client::Prop::AlchemyItem*>* DEIIIFPHIMO; // 0xA8
    ::KJNCJKBPOCP* MENMFMCLOBH; // 0xB0
    ::UnityEngine::Transform* PDJGEDNLBKJ; // 0xB8
    ::System::Boolean KOIBFKMANPG; // 0xC0
    ::std::uint8_t _tail_pad_0xC1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF070540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF06EFD0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF06F2F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_StartPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartPuzzle { static constexpr ::std::uintptr_t rva = 0xF06F760u; static constexpr int slot = 7; static constexpr ::std::string_view name = "StartPuzzle"; using Fn = Fn_StartPuzzle; };
    ::System::Void StartPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_STARTPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_STARTPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ResetPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPuzzle { static constexpr ::std::uintptr_t rva = 0xF06F950u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ResetPuzzle"; using Fn = Fn_ResetPuzzle; };
    ::System::Void ResetPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_RESETPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_RESETPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IsPuzzleFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPuzzleFinish { static constexpr ::std::uintptr_t rva = 0xF06FBC0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsPuzzleFinish"; using Fn = Fn_IsPuzzleFinish; };
    ::System::Boolean IsPuzzleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_ISPUZZLEFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_ISPUZZLEFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPuzzleFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_InitItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitItems { static constexpr ::std::uintptr_t rva = 0xF06F3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitItems"; using Fn = Fn_InitItems; };
    ::System::Void InitItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_INITITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_INITITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RecordDefaultSize = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_RecordDefaultSize { static constexpr ::std::uintptr_t rva = 0xF06E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordDefaultSize"; using Fn = Fn_RecordDefaultSize; };
    ::System::Void RecordDefaultSize(::System::Single a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_RECORDDEFAULTSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_RECORDDEFAULTSIZE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetScaleBlockSize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetScaleBlockSize { static constexpr ::std::uintptr_t rva = 0xF06E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScaleBlockSize"; using Fn = Fn_GetScaleBlockSize; };
    ::System::Single GetScaleBlockSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_GETSCALEBLOCKSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_GETSCALEBLOCKSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnItemAnimEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnItemAnimEnd { static constexpr ::std::uintptr_t rva = 0xF06EE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnItemAnimEnd"; using Fn = Fn_OnItemAnimEnd; };
    ::System::Void OnItemAnimEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_ONITEMANIMEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_ONITEMANIMEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_QuitPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_QuitPuzzle { static constexpr ::std::uintptr_t rva = 0xF06FCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QuitPuzzle"; using Fn = Fn_QuitPuzzle; };
    ::System::Void QuitPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_QUITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_QUITPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MHLAJOMDJOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHLAJOMDJOG { static constexpr ::std::uintptr_t rva = 0xF06FC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHLAJOMDJOG"; using Fn = Fn_MHLAJOMDJOG; };
    ::System::Void MHLAJOMDJOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_MHLAJOMDJOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_MHLAJOMDJOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPBBCPGINIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPBBCPGINIA { static constexpr ::std::uintptr_t rva = 0xF06F7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPBBCPGINIA"; using Fn = Fn_EPBBCPGINIA; };
    ::System::Void EPBBCPGINIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_EPBBCPGINIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_EPBBCPGINIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHANEKIDNIJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHANEKIDNIJ { static constexpr ::std::uintptr_t rva = 0xF06F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHANEKIDNIJ"; using Fn = Fn_KHANEKIDNIJ; };
    ::System::Void KHANEKIDNIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_KHANEKIDNIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_KHANEKIDNIJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MAIHCHMDOKN = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_MAIHCHMDOKN { static constexpr ::std::uintptr_t rva = 0xF06FD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAIHCHMDOKN"; using Fn = Fn_MAIHCHMDOKN; };
    ::System::Void MAIHCHMDOKN(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_MAIHCHMDOKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_MAIHCHMDOKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PCMKCKGKDGA = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PCMKCKGKDGA { static constexpr ::std::uintptr_t rva = 0xF0703A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCMKCKGKDGA"; using Fn = Fn_PCMKCKGKDGA; };
    ::System::Void PCMKCKGKDGA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_PCMKCKGKDGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ALCHEMYPUZZLEBOARD_PCMKCKGKDGA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlchemyPuzzleBoard) == 0xC8, "AlchemyPuzzleBoard size mismatch");
static_assert(offsetof(AlchemyPuzzleBoard, Color1) == 0x48, "AlchemyPuzzleBoard.Color1 offset mismatch");
static_assert(offsetof(AlchemyPuzzleBoard, Color2) == 0x58, "AlchemyPuzzleBoard.Color2 offset mismatch");
static_assert(offsetof(AlchemyPuzzleBoard, ColorMix) == 0x68, "AlchemyPuzzleBoard.ColorMix offset mismatch");
static_assert(offsetof(AlchemyPuzzleBoard, ErrorToastTextID) == 0x78, "AlchemyPuzzleBoard.ErrorToastTextID offset mismatch");
static_assert(offsetof(AlchemyPuzzleBoard, BlockSize) == 0x80, "AlchemyPuzzleBoard.BlockSize offset mismatch");
static_assert(offsetof(AlchemyPuzzleBoard, AnimDuration) == 0x84, "AlchemyPuzzleBoard.AnimDuration offset mismatch");
static_assert(offsetof(AlchemyPuzzleBoard, EAGLICIAOGP) == 0x88, "AlchemyPuzzleBoard.EAGLICIAOGP offset mismatch");
static_assert(offsetof(AlchemyPuzzleBoard, MAMBEJLBODK) == 0x8C, "AlchemyPuzzleBoard.MAMBEJLBODK offset mismatch");
static_assert(offsetof(AlchemyPuzzleBoard, LMBAGKBAEJE) == 0x90, "AlchemyPuzzleBoard.LMBAGKBAEJE offset mismatch");
static_assert(offsetof(AlchemyPuzzleBoard, EHEPPMDHLCC) == 0x94, "AlchemyPuzzleBoard.EHEPPMDHLCC offset mismatch");
static_assert(offsetof(AlchemyPuzzleBoard, AKDCJBENLEF) == 0xA0, "AlchemyPuzzleBoard.AKDCJBENLEF offset mismatch");
static_assert(offsetof(AlchemyPuzzleBoard, DEIIIFPHIMO) == 0xA8, "AlchemyPuzzleBoard.DEIIIFPHIMO offset mismatch");
static_assert(offsetof(AlchemyPuzzleBoard, MENMFMCLOBH) == 0xB0, "AlchemyPuzzleBoard.MENMFMCLOBH offset mismatch");
static_assert(offsetof(AlchemyPuzzleBoard, PDJGEDNLBKJ) == 0xB8, "AlchemyPuzzleBoard.PDJGEDNLBKJ offset mismatch");
static_assert(offsetof(AlchemyPuzzleBoard, KOIBFKMANPG) == 0xC0, "AlchemyPuzzleBoard.KOIBFKMANPG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
