#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"

#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF0BB2E0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_GET_STATEMACHINE_OFFSET UNITYSDK_OFFSET(0xF0B9050)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF0B9060)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_STARTPUZZLE_OFFSET UNITYSDK_OFFSET(0xF0B9AD0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_ISPUZZLESTART_OFFSET UNITYSDK_OFFSET(0xF0B9E50)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_NAKIGFCHAMF_OFFSET UNITYSDK_OFFSET(0xF0B9E90)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF0BA280)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_HLGJBGPJIEB_OFFSET UNITYSDK_OFFSET(0xF0BA940)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_AKCMGEGCMAP_OFFSET UNITYSDK_OFFSET(0xF0BAB40)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_LKPCMPPNLBD_OFFSET UNITYSDK_OFFSET(0xF0B9A20)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_GJIIHKMAMAJ_OFFSET UNITYSDK_OFFSET(0xF0BA340)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_DGAJIGIHOEO_OFFSET UNITYSDK_OFFSET(0xF0BABB0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_FIKPMIJGBIL_OFFSET UNITYSDK_OFFSET(0xF0B9EE0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_PCJENGFNDAE_OFFSET UNITYSDK_OFFSET(0xF0BAF80)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_CGCKHGMAJJE_OFFSET UNITYSDK_OFFSET(0xF0BB130)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_STARTPUZZLE_B_7_0_OFFSET UNITYSDK_OFFSET(0xF0BB410)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_STARTPUZZLE_B_7_1_OFFSET UNITYSDK_OFFSET(0xF0BB480)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelMainPuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82941u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config = 0x48u;
    static constexpr ::std::size_t kField_CBIGPGKJAEI = 0x50u;
    static constexpr ::std::size_t kField_DKIFNCBJKNF = 0x58u;
    static constexpr ::std::size_t kField_LJAILOCELFD = 0x59u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0BB2E0u;
    static constexpr ::std::uintptr_t kRva_get_StateMachine = 0xF0B9050u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF0B9060u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_StartPuzzle = 0xF0B9AD0u;
    static constexpr int kSlot_StartPuzzle = 7;
    static constexpr ::std::uintptr_t kRva_IsPuzzleStart = 0xF0B9E50u;
    static constexpr int kSlot_IsPuzzleStart = 14;
    static constexpr ::std::uintptr_t kRva_NAKIGFCHAMF = 0xF0B9E90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF0BA280u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_HLGJBGPJIEB = 0xF0BA940u;
    static constexpr ::std::uintptr_t kRva_AKCMGEGCMAP = 0xF0BAB40u;
    static constexpr ::std::uintptr_t kRva_LKPCMPPNLBD = 0xF0B9A20u;
    static constexpr ::std::uintptr_t kRva_GJIIHKMAMAJ = 0xF0BA340u;
    static constexpr ::std::uintptr_t kRva_DGAJIGIHOEO = 0xF0BABB0u;
    static constexpr ::std::uintptr_t kRva_FIKPMIJGBIL = 0xF0B9EE0u;
    static constexpr ::std::uintptr_t kRva_PCJENGFNDAE = 0xF0BAF80u;
    static constexpr ::std::uintptr_t kRva_CGCKHGMAJJE = 0xF0BB130u;
    static constexpr ::std::uintptr_t kRva_m_StartPuzzle_b_u_7_0 = 0xF0BB410u;
    static constexpr ::std::uintptr_t kRva_m_StartPuzzle_b_u_7_1 = 0xF0BB480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelMainPuzzleBoard_TypeDefinitionIndex = 82941u;
#pragma pack(push, 1)
class ChimeraDuelMainPuzzleBoard : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    using u_u_c = ::RPG::Client::Prop::ChimeraDuelMainPuzzleBoard__u_u_c;
    ::RPG::Client::Prop::ChimeraDuelMainPuzzleConfig* m_Config; // 0x48
    ::RPG::Client::Prop::ChimeraDuelMainPuzzleStateMachine* CBIGPGKJAEI; // 0x50
    ::System::Boolean DKIFNCBJKNF; // 0x58
    ::System::Boolean LJAILOCELFD; // 0x59
    ::std::uint8_t _tail_pad_0x5A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0BB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateMachine = ::RPG::Client::Prop::IChimeraDuelMainPuzzleStateMachine* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateMachine { static constexpr ::std::uintptr_t rva = 0xF0B9050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateMachine"; using Fn = Fn_get_StateMachine; };
    ::RPG::Client::Prop::IChimeraDuelMainPuzzleStateMachine* get_StateMachine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_GET_STATEMACHINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::IChimeraDuelMainPuzzleStateMachine* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_GET_STATEMACHINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF0B9060u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_StartPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartPuzzle { static constexpr ::std::uintptr_t rva = 0xF0B9AD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "StartPuzzle"; using Fn = Fn_StartPuzzle; };
    ::System::Void StartPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_STARTPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_STARTPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IsPuzzleStart = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPuzzleStart { static constexpr ::std::uintptr_t rva = 0xF0B9E50u; static constexpr int slot = 14; static constexpr ::std::string_view name = "IsPuzzleStart"; using Fn = Fn_IsPuzzleStart; };
    ::System::Boolean IsPuzzleStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_ISPUZZLESTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_ISPUZZLESTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPuzzleStart() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_NAKIGFCHAMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NAKIGFCHAMF { static constexpr ::std::uintptr_t rva = 0xF0B9E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAKIGFCHAMF"; using Fn = Fn_NAKIGFCHAMF; };
    ::System::Void NAKIGFCHAMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_NAKIGFCHAMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_NAKIGFCHAMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF0BA280u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_HLGJBGPJIEB = ::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType (*)(void*, const ::MethodInfo*);
    struct Hook_HLGJBGPJIEB { static constexpr ::std::uintptr_t rva = 0xF0BA940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLGJBGPJIEB"; using Fn = Fn_HLGJBGPJIEB; };
    ::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType HLGJBGPJIEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_HLGJBGPJIEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_HLGJBGPJIEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AKCMGEGCMAP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AKCMGEGCMAP { static constexpr ::std::uintptr_t rva = 0xF0BAB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKCMGEGCMAP"; using Fn = Fn_AKCMGEGCMAP; };
    ::System::Void AKCMGEGCMAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_AKCMGEGCMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_AKCMGEGCMAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LKPCMPPNLBD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LKPCMPPNLBD { static constexpr ::std::uintptr_t rva = 0xF0B9A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKPCMPPNLBD"; using Fn = Fn_LKPCMPPNLBD; };
    ::System::Void LKPCMPPNLBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_LKPCMPPNLBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_LKPCMPPNLBD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GJIIHKMAMAJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GJIIHKMAMAJ { static constexpr ::std::uintptr_t rva = 0xF0BA340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJIIHKMAMAJ"; using Fn = Fn_GJIIHKMAMAJ; };
    ::System::Void GJIIHKMAMAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_GJIIHKMAMAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_GJIIHKMAMAJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DGAJIGIHOEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DGAJIGIHOEO { static constexpr ::std::uintptr_t rva = 0xF0BABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGAJIGIHOEO"; using Fn = Fn_DGAJIGIHOEO; };
    ::System::Void DGAJIGIHOEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_DGAJIGIHOEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_DGAJIGIHOEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FIKPMIJGBIL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FIKPMIJGBIL { static constexpr ::std::uintptr_t rva = 0xF0B9EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIKPMIJGBIL"; using Fn = Fn_FIKPMIJGBIL; };
    ::System::Void FIKPMIJGBIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_FIKPMIJGBIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_FIKPMIJGBIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PCJENGFNDAE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCJENGFNDAE { static constexpr ::std::uintptr_t rva = 0xF0BAF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCJENGFNDAE"; using Fn = Fn_PCJENGFNDAE; };
    ::System::Void PCJENGFNDAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_PCJENGFNDAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_PCJENGFNDAE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGCKHGMAJJE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGCKHGMAJJE { static constexpr ::std::uintptr_t rva = 0xF0BB130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGCKHGMAJJE"; using Fn = Fn_CGCKHGMAJJE; };
    ::System::Void CGCKHGMAJJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_CGCKHGMAJJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_CGCKHGMAJJE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartPuzzle_b_u_7_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartPuzzle_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xF0BB410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartPuzzle>b__7_0"; using Fn = Fn_m_StartPuzzle_b_u_7_0; };
    ::System::Void m_StartPuzzle_b_u_7_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_STARTPUZZLE_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_STARTPUZZLE_B_7_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartPuzzle_b_u_7_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartPuzzle_b_u_7_1 { static constexpr ::std::uintptr_t rva = 0xF0BB480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartPuzzle>b__7_1"; using Fn = Fn_m_StartPuzzle_b_u_7_1; };
    ::System::Void m_StartPuzzle_b_u_7_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_STARTPUZZLE_B_7_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBOARD_STARTPUZZLE_B_7_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelMainPuzzleBoard) == 0x60, "ChimeraDuelMainPuzzleBoard size mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleBoard, m_Config) == 0x48, "ChimeraDuelMainPuzzleBoard.m_Config offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleBoard, CBIGPGKJAEI) == 0x50, "ChimeraDuelMainPuzzleBoard.CBIGPGKJAEI offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleBoard, DKIFNCBJKNF) == 0x58, "ChimeraDuelMainPuzzleBoard.DKIFNCBJKNF offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleBoard, LJAILOCELFD) == 0x59, "ChimeraDuelMainPuzzleBoard.LJAILOCELFD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
