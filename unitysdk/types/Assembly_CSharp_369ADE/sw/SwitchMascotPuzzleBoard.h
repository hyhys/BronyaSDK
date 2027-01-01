#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"

#define RPG_CLIENT_SWITCHMASCOTPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF604D90)
#define RPG_CLIENT_SWITCHMASCOTPUZZLEBOARD_STARTPUZZLE_OFFSET UNITYSDK_OFFSET(0xF604780)
#define RPG_CLIENT_SWITCHMASCOTPUZZLEBOARD_RESETPUZZLE_OFFSET UNITYSDK_OFFSET(0xF604870)
#define RPG_CLIENT_SWITCHMASCOTPUZZLEBOARD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF604970)
#define RPG_CLIENT_SWITCHMASCOTPUZZLEBOARD_ISPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xF6049C0)
#define RPG_CLIENT_SWITCHMASCOTPUZZLEBOARD_GETPUZZLETASKCONTEXT_OFFSET UNITYSDK_OFFSET(0xF604A00)
#define RPG_CLIENT_SWITCHMASCOTPUZZLEBOARD_DEIMGIGLHLK_OFFSET UNITYSDK_OFFSET(0xF6047D0)
#define RPG_CLIENT_SWITCHMASCOTPUZZLEBOARD_AAHILJCGPDM_OFFSET UNITYSDK_OFFSET(0xF6048C0)
#define RPG_CLIENT_SWITCHMASCOTPUZZLEBOARD_BNLPMEMODPH_OFFSET UNITYSDK_OFFSET(0xF604A40)
#define RPG_CLIENT_SWITCHMASCOTPUZZLEBOARD_AKBIKOKKBFI_OFFSET UNITYSDK_OFFSET(0xF604BC0)
#define RPG_CLIENT_SWITCHMASCOTPUZZLEBOARD_HNELMPOEFDG_OFFSET UNITYSDK_OFFSET(0xF604D40)

namespace RPG::Client {
namespace offsets {
struct SwitchMascotPuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71956u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PuzzleID = 0x48u;
    static constexpr ::std::size_t kField_HIFKHPKKLME = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF604D90u;
    static constexpr ::std::uintptr_t kRva_StartPuzzle = 0xF604780u;
    static constexpr int kSlot_StartPuzzle = 7;
    static constexpr ::std::uintptr_t kRva_ResetPuzzle = 0xF604870u;
    static constexpr int kSlot_ResetPuzzle = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF604970u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_IsPuzzleFinish = 0xF6049C0u;
    static constexpr int kSlot_IsPuzzleFinish = 13;
    static constexpr ::std::uintptr_t kRva_GetPuzzleTaskContext = 0xF604A00u;
    static constexpr ::std::uintptr_t kRva_DEIMGIGLHLK = 0xF6047D0u;
    static constexpr ::std::uintptr_t kRva_AAHILJCGPDM = 0xF6048C0u;
    static constexpr ::std::uintptr_t kRva_BNLPMEMODPH = 0xF604A40u;
    static constexpr ::std::uintptr_t kRva_AKBIKOKKBFI = 0xF604BC0u;
    static constexpr ::std::uintptr_t kRva_HNELMPOEFDG = 0xF604D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchMascotPuzzleBoard_TypeDefinitionIndex = 71956u;
#pragma pack(push, 1)
class SwitchMascotPuzzleBoard : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    ::System::UInt32 PuzzleID; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::JCDNNAFPNPL* HIFKHPKKLME; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF604D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHMASCOTPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHMASCOTPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartPuzzle { static constexpr ::std::uintptr_t rva = 0xF604780u; static constexpr int slot = 7; static constexpr ::std::string_view name = "StartPuzzle"; using Fn = Fn_StartPuzzle; };
    ::System::Void StartPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHMASCOTPUZZLEBOARD_STARTPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHMASCOTPUZZLEBOARD_STARTPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ResetPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPuzzle { static constexpr ::std::uintptr_t rva = 0xF604870u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ResetPuzzle"; using Fn = Fn_ResetPuzzle; };
    ::System::Void ResetPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHMASCOTPUZZLEBOARD_RESETPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHMASCOTPUZZLEBOARD_RESETPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF604970u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHMASCOTPUZZLEBOARD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHMASCOTPUZZLEBOARD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_IsPuzzleFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPuzzleFinish { static constexpr ::std::uintptr_t rva = 0xF6049C0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsPuzzleFinish"; using Fn = Fn_IsPuzzleFinish; };
    ::System::Boolean IsPuzzleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHMASCOTPUZZLEBOARD_ISPUZZLEFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHMASCOTPUZZLEBOARD_ISPUZZLEFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPuzzleFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_GetPuzzleTaskContext = ::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPuzzleTaskContext { static constexpr ::std::uintptr_t rva = 0xF604A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPuzzleTaskContext"; using Fn = Fn_GetPuzzleTaskContext; };
    ::RPG::GameCore::TaskContext* GetPuzzleTaskContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHMASCOTPUZZLEBOARD_GETPUZZLETASKCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHMASCOTPUZZLEBOARD_GETPUZZLETASKCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DEIMGIGLHLK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DEIMGIGLHLK { static constexpr ::std::uintptr_t rva = 0xF6047D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEIMGIGLHLK"; using Fn = Fn_DEIMGIGLHLK; };
    ::System::Void DEIMGIGLHLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHMASCOTPUZZLEBOARD_DEIMGIGLHLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHMASCOTPUZZLEBOARD_DEIMGIGLHLK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AAHILJCGPDM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AAHILJCGPDM { static constexpr ::std::uintptr_t rva = 0xF6048C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAHILJCGPDM"; using Fn = Fn_AAHILJCGPDM; };
    ::System::Void AAHILJCGPDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHMASCOTPUZZLEBOARD_AAHILJCGPDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHMASCOTPUZZLEBOARD_AAHILJCGPDM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BNLPMEMODPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNLPMEMODPH { static constexpr ::std::uintptr_t rva = 0xF604A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNLPMEMODPH"; using Fn = Fn_BNLPMEMODPH; };
    ::System::Void BNLPMEMODPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHMASCOTPUZZLEBOARD_BNLPMEMODPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHMASCOTPUZZLEBOARD_BNLPMEMODPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AKBIKOKKBFI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AKBIKOKKBFI { static constexpr ::std::uintptr_t rva = 0xF604BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKBIKOKKBFI"; using Fn = Fn_AKBIKOKKBFI; };
    ::System::Void AKBIKOKKBFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHMASCOTPUZZLEBOARD_AKBIKOKKBFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHMASCOTPUZZLEBOARD_AKBIKOKKBFI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNELMPOEFDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HNELMPOEFDG { static constexpr ::std::uintptr_t rva = 0xF604D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNELMPOEFDG"; using Fn = Fn_HNELMPOEFDG; };
    ::System::Void HNELMPOEFDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHMASCOTPUZZLEBOARD_HNELMPOEFDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHMASCOTPUZZLEBOARD_HNELMPOEFDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchMascotPuzzleBoard) == 0x58, "SwitchMascotPuzzleBoard size mismatch");
static_assert(offsetof(SwitchMascotPuzzleBoard, PuzzleID) == 0x48, "SwitchMascotPuzzleBoard.PuzzleID offset mismatch");
static_assert(offsetof(SwitchMascotPuzzleBoard, HIFKHPKKLME) == 0x50, "SwitchMascotPuzzleBoard.HIFKHPKKLME offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
