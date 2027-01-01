#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BlockPuzzleBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/CommandRobotPuzzleState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF0DE800)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_CCTOR_OFFSET UNITYSDK_OFFSET(0xF0DE8B0)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF0DB370)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF0DB9B0)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_STARTPUZZLE_OFFSET UNITYSDK_OFFSET(0xF0DBE10)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_TICKPUZZLE_OFFSET UNITYSDK_OFFSET(0xF0DC920)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_ISPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xF0DCBB0)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_INIT_OFFSET UNITYSDK_OFFSET(0xF0DBAC0)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_GETNPC_OFFSET UNITYSDK_OFFSET(0xF0DC1A0)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_RESETPUZZLE_OFFSET UNITYSDK_OFFSET(0xF0DCC50)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_GETUNIQUEID_OFFSET UNITYSDK_OFFSET(0xF0DD230)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_BHEIANKOOPN_OFFSET UNITYSDK_OFFSET(0xF0DC510)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_PGCBCKNNCGH_OFFSET UNITYSDK_OFFSET(0xF0DB770)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_IPCODDIGGMK_OFFSET UNITYSDK_OFFSET(0xF0DC750)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_NGOJHGGGADO_OFFSET UNITYSDK_OFFSET(0xF0DCC00)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_CHOLLGGLIAJ_OFFSET UNITYSDK_OFFSET(0xF0DD2B0)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_GIAJLDNFINK_OFFSET UNITYSDK_OFFSET(0xF0DD350)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_DCNKEALDFGL_OFFSET UNITYSDK_OFFSET(0xF0DD450)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_MHLAJOMDJOG_OFFSET UNITYSDK_OFFSET(0xF0DD540)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_FACLDDOFHFL_OFFSET UNITYSDK_OFFSET(0xF0DB5F0)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_CEIEPDGKNAL_OFFSET UNITYSDK_OFFSET(0xF0DD8A0)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_ACMELCEMFED_OFFSET UNITYSDK_OFFSET(0xF0DD720)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_LKFMNMEDACM_OFFSET UNITYSDK_OFFSET(0xF0DDA20)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_BFJBKDGAJMO_OFFSET UNITYSDK_OFFSET(0xF0DDE20)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_MBOJPPPILPI_OFFSET UNITYSDK_OFFSET(0xF0DCB00)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_DBEBHGNLOHD_OFFSET UNITYSDK_OFFSET(0xF0DCA50)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_IFNIBAMMAPN_OFFSET UNITYSDK_OFFSET(0xF0DDD30)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_AANNFOHJKDF_OFFSET UNITYSDK_OFFSET(0xF0DE180)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_BCCKBIANFFG_OFFSET UNITYSDK_OFFSET(0xF0DE200)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_MNMIMNBMCKN_OFFSET UNITYSDK_OFFSET(0xF0DE380)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_HCDCJCAJOEB_OFFSET UNITYSDK_OFFSET(0xF0DE5D0)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_FMPHCFJIFLL_OFFSET UNITYSDK_OFFSET(0xF0DC110)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_DMCLCJHBFLN_OFFSET UNITYSDK_OFFSET(0xF0DC7C0)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_ODJPJPIDEIJ_OFFSET UNITYSDK_OFFSET(0xF0DD840)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_NHFHBPCEMEC_OFFSET UNITYSDK_OFFSET(0xF0DDEA0)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_OJBCHNAKOHK_OFFSET UNITYSDK_OFFSET(0xF0DE630)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_NDCJMPMNJCI_OFFSET UNITYSDK_OFFSET(0xF0DC820)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_MHJDHIBPPPO_OFFSET UNITYSDK_OFFSET(0xF0DD030)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_HKDNHLPLDDG_OFFSET UNITYSDK_OFFSET(0xF0DD5F0)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_NDNNBDKHCKF_OFFSET UNITYSDK_OFFSET(0xF0DB510)

namespace RPG::Client::Prop {
namespace offsets {
struct CommandRobotPuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83152u;
    static constexpr ::std::size_t kSize = 0x148u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaxStep = 0x68u;
    static constexpr ::std::size_t kField_BlockTime = 0x6Cu;
    static constexpr ::std::size_t kField_ABMAMHHMALG = 0x70u;
    static constexpr ::std::size_t kField_PHAJLAGCBOH = 0x74u;
    static constexpr ::std::size_t kField_HGCFDCGANPD = 0x78u;
    static constexpr ::std::size_t kField_CEEOKONELAO = 0x7Cu;
    static constexpr ::std::size_t kField_GJDAAIMKGOK = 0x80u;
    static constexpr ::std::size_t kField_ACAPDBKONKO = 0x84u;
    static constexpr ::std::size_t kField_FBFHGOPCHDC = 0x88u;
    static constexpr ::std::size_t kField_NFKAMBKMENH = 0x8Cu;
    static constexpr ::std::size_t kField_OMPJIJIPOPO = 0x90u;
    static constexpr ::std::size_t kField_NPCGroupID = 0x94u;
    static constexpr ::std::size_t kField_NPCEntityID = 0x98u;
    static constexpr ::std::size_t kField_BFGNCNDCJKK = 0x9Cu;
    static constexpr ::std::size_t kField_FPICKBDAHNI = 0xA0u;
    static constexpr ::std::size_t kField_NJBOGFJLPNN = 0xA4u;
    static constexpr ::std::size_t kField_CILKCKNHEJP = 0xA8u;
    static constexpr ::std::size_t kField_GEKBDLEDANL = 0xB0u;
    static constexpr ::std::size_t kField_PLNGIGDCFNC = 0xB8u;
    static constexpr ::std::size_t kField_EOMLMNOEKDJ = 0xC0u;
    static constexpr ::std::size_t kField_AJCNLMCKPKB = 0xC8u;
    static constexpr ::std::size_t kField_ACLCKIEPKGB = 0xD0u;
    static constexpr ::std::size_t kField_IDOGFMIPDBE = 0xD4u;
    static constexpr ::std::size_t kField_NCIDADGFLFK = 0xDCu;
    static constexpr ::std::size_t kField_JNBOICMADPC = 0xECu;
    static constexpr ::std::size_t kField_AMKNNEAPDKD = 0xF0u;
    static constexpr ::std::size_t kField_JDDMAJMCCAO = 0xF8u;
    static constexpr ::std::size_t kField_PIPLLENMLIM = 0x100u;
    static constexpr ::std::size_t kField_BFNINLGKEHN = 0x108u;
    static constexpr ::std::size_t kField_ADEANNBIOLP = 0x110u;
    static constexpr ::std::size_t kField_KDPELGPOLNC = 0x118u;
    static constexpr ::std::size_t kField_BOPNPNJENII = 0x128u;
    static constexpr ::std::size_t kField_AKHJFPLFOJB = 0x130u;
    static constexpr ::std::size_t kField_NALJDAIDEOC = 0x138u;
    static constexpr ::std::size_t kField_FENKBFBBODD = 0x139u;
    static constexpr ::std::size_t kField_LOKEPPMGHOH = 0x13Cu;
    static constexpr ::std::size_t kField_JEMMGPBEOPJ = 0x140u;
    static constexpr ::std::uint32_t kStatic_GameKey = 0x4B0A0u;
    static constexpr ::std::uint32_t kStatic_EEHBFLJBDFB = 0x11250u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0DE800u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF0DE8B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF0DB370u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF0DB9B0u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_StartPuzzle = 0xF0DBE10u;
    static constexpr int kSlot_StartPuzzle = 7;
    static constexpr ::std::uintptr_t kRva_TickPuzzle = 0xF0DC920u;
    static constexpr int kSlot_TickPuzzle = 9;
    static constexpr ::std::uintptr_t kRva_IsPuzzleFinish = 0xF0DCBB0u;
    static constexpr int kSlot_IsPuzzleFinish = 13;
    static constexpr ::std::uintptr_t kRva_Init = 0xF0DBAC0u;
    static constexpr ::std::uintptr_t kRva_GetNpc = 0xF0DC1A0u;
    static constexpr ::std::uintptr_t kRva_ResetPuzzle = 0xF0DCC50u;
    static constexpr int kSlot_ResetPuzzle = 8;
    static constexpr ::std::uintptr_t kRva_GetUniqueID = 0xF0DD230u;
    static constexpr ::std::uintptr_t kRva_BHEIANKOOPN = 0xF0DC510u;
    static constexpr ::std::uintptr_t kRva_PGCBCKNNCGH = 0xF0DB770u;
    static constexpr ::std::uintptr_t kRva_IPCODDIGGMK = 0xF0DC750u;
    static constexpr ::std::uintptr_t kRva_NGOJHGGGADO = 0xF0DCC00u;
    static constexpr ::std::uintptr_t kRva_CHOLLGGLIAJ = 0xF0DD2B0u;
    static constexpr ::std::uintptr_t kRva_GIAJLDNFINK = 0xF0DD350u;
    static constexpr ::std::uintptr_t kRva_DCNKEALDFGL = 0xF0DD450u;
    static constexpr ::std::uintptr_t kRva_MHLAJOMDJOG = 0xF0DD540u;
    static constexpr ::std::uintptr_t kRva_FACLDDOFHFL = 0xF0DB5F0u;
    static constexpr ::std::uintptr_t kRva_CEIEPDGKNAL = 0xF0DD8A0u;
    static constexpr ::std::uintptr_t kRva_ACMELCEMFED = 0xF0DD720u;
    static constexpr ::std::uintptr_t kRva_LKFMNMEDACM = 0xF0DDA20u;
    static constexpr ::std::uintptr_t kRva_BFJBKDGAJMO = 0xF0DDE20u;
    static constexpr ::std::uintptr_t kRva_MBOJPPPILPI = 0xF0DCB00u;
    static constexpr ::std::uintptr_t kRva_DBEBHGNLOHD = 0xF0DCA50u;
    static constexpr ::std::uintptr_t kRva_IFNIBAMMAPN = 0xF0DDD30u;
    static constexpr ::std::uintptr_t kRva_AANNFOHJKDF = 0xF0DE180u;
    static constexpr ::std::uintptr_t kRva_BCCKBIANFFG = 0xF0DE200u;
    static constexpr ::std::uintptr_t kRva_MNMIMNBMCKN = 0xF0DE380u;
    static constexpr ::std::uintptr_t kRva_HCDCJCAJOEB = 0xF0DE5D0u;
    static constexpr ::std::uintptr_t kRva_FMPHCFJIFLL = 0xF0DC110u;
    static constexpr ::std::uintptr_t kRva_DMCLCJHBFLN = 0xF0DC7C0u;
    static constexpr ::std::uintptr_t kRva_ODJPJPIDEIJ = 0xF0DD840u;
    static constexpr ::std::uintptr_t kRva_NHFHBPCEMEC = 0xF0DDEA0u;
    static constexpr ::std::uintptr_t kRva_OJBCHNAKOHK = 0xF0DE630u;
    static constexpr ::std::uintptr_t kRva_NDCJMPMNJCI = 0xF0DC820u;
    static constexpr ::std::uintptr_t kRva_MHJDHIBPPPO = 0xF0DD030u;
    static constexpr ::std::uintptr_t kRva_HKDNHLPLDDG = 0xF0DD5F0u;
    static constexpr ::std::uintptr_t kRva_NDNNBDKHCKF = 0xF0DB510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CommandRobotPuzzleBoard_TypeDefinitionIndex = 83152u;
#pragma pack(push, 1)
class CommandRobotPuzzleBoard : public ::RPG::Client::Prop::BlockPuzzleBase {
public:
    using u_u_c_u_DisplayClass20_0 = ::RPG::Client::Prop::CommandRobotPuzzleBoard__u_u_c_u_DisplayClass20_0;
    ::System::UInt32 MaxStep; // 0x68
    ::System::Single BlockTime; // 0x6C
    ::System::UInt32 ABMAMHHMALG; // 0x70
    ::System::UInt32 PHAJLAGCBOH; // 0x74
    ::System::UInt32 HGCFDCGANPD; // 0x78
    ::System::UInt32 CEEOKONELAO; // 0x7C
    ::System::UInt32 GJDAAIMKGOK; // 0x80
    ::System::UInt32 ACAPDBKONKO; // 0x84
    ::System::UInt32 FBFHGOPCHDC; // 0x88
    ::System::UInt32 NFKAMBKMENH; // 0x8C
    ::System::UInt32 OMPJIJIPOPO; // 0x90
    ::System::UInt32 NPCGroupID; // 0x94
    ::System::UInt32 NPCEntityID; // 0x98
    ::System::Int32 BFGNCNDCJKK; // 0x9C
    ::System::Int32 FPICKBDAHNI; // 0xA0
    ::System::UInt32 NJBOGFJLPNN; // 0xA4
    ::Il2CppList<::RPG::Client::Prop::CommandRobotPuzzleDirection>* CILKCKNHEJP; // 0xA8
    ::Il2CppArray<::RPG::Client::Prop::CommandRobotPuzzleBlock*>* GEKBDLEDANL; // 0xB0
    ::OGJCOKNPCMD* PLNGIGDCFNC; // 0xB8
    ::System::UInt32 EOMLMNOEKDJ; // 0xC0
    ::std::uint8_t _pad_0xC4[0x4];
    ::RPG::GameCore::GameEntity* AJCNLMCKPKB; // 0xC8
    ::System::Int32 ACLCKIEPKGB; // 0xD0
    ::UnityEngine::Vector2Int IDOGFMIPDBE; // 0xD4
    ::UnityEngine::Quaternion NCIDADGFLFK; // 0xDC
    ::RPG::Client::Prop::CommandRobotPuzzleState JNBOICMADPC; // 0xEC
    ::UnityEngine::Vector2Int AMKNNEAPDKD; // 0xF0
    ::MHADKAEIHOO* JDDMAJMCCAO; // 0xF8
    ::System::Boolean PIPLLENMLIM; // 0x100
    ::std::uint8_t _pad_0x101[0x7];
    ::UnityEngine::Coroutine* BFNINLGKEHN; // 0x108
    ::UnityEngine::Coroutine* ADEANNBIOLP; // 0x110
    ::UnityEngine::Vector3 KDPELGPOLNC; // 0x118
    ::std::uint8_t _pad_0x124[0x4];
    ::RPG::Client::Billboard::BillboardNotifyParam* BOPNPNJENII; // 0x128
    ::RPG::GameCore::PlayNPCBubbleTalk* AKHJFPLFOJB; // 0x130
    ::System::Boolean NALJDAIDEOC; // 0x138
    ::System::Boolean FENKBFBBODD; // 0x139
    ::std::uint8_t _pad_0x13A[0x2];
    ::System::UInt32 LOKEPPMGHOH; // 0x13C
    ::UnityEngine::GameObject* JEMMGPBEOPJ; // 0x140
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_GameKey() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(CommandRobotPuzzleBoard_TypeDefinitionIndex, 0x4B0A0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_EEHBFLJBDFB() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(CommandRobotPuzzleBoard_TypeDefinitionIndex, 0x11250u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0DE800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF0DE8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF0DB370u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF0DB9B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_StartPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartPuzzle { static constexpr ::std::uintptr_t rva = 0xF0DBE10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "StartPuzzle"; using Fn = Fn_StartPuzzle; };
    ::System::Void StartPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_STARTPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_STARTPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_TickPuzzle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickPuzzle { static constexpr ::std::uintptr_t rva = 0xF0DC920u; static constexpr int slot = 9; static constexpr ::std::string_view name = "TickPuzzle"; using Fn = Fn_TickPuzzle; };
    ::System::Void TickPuzzle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_TICKPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_TICKPUZZLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TickPuzzle(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_IsPuzzleFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPuzzleFinish { static constexpr ::std::uintptr_t rva = 0xF0DCBB0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsPuzzleFinish"; using Fn = Fn_IsPuzzleFinish; };
    ::System::Boolean IsPuzzleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_ISPUZZLEFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_ISPUZZLEFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPuzzleFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF0DBAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNpc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GetNpc { static constexpr ::std::uintptr_t rva = 0xF0DC1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNpc"; using Fn = Fn_GetNpc; };
    ::System::Void GetNpc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_GETNPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_GETNPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPuzzle { static constexpr ::std::uintptr_t rva = 0xF0DCC50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ResetPuzzle"; using Fn = Fn_ResetPuzzle; };
    ::System::Void ResetPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_RESETPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_RESETPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetUniqueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetUniqueID { static constexpr ::std::uintptr_t rva = 0xF0DD230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUniqueID"; using Fn = Fn_GetUniqueID; };
    ::System::UInt32 GetUniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_GETUNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_GETUNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BHEIANKOOPN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BHEIANKOOPN { static constexpr ::std::uintptr_t rva = 0xF0DC510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHEIANKOOPN"; using Fn = Fn_BHEIANKOOPN; };
    ::System::Void BHEIANKOOPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_BHEIANKOOPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_BHEIANKOOPN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PGCBCKNNCGH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PGCBCKNNCGH { static constexpr ::std::uintptr_t rva = 0xF0DB770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGCBCKNNCGH"; using Fn = Fn_PGCBCKNNCGH; };
    ::System::Void PGCBCKNNCGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_PGCBCKNNCGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_PGCBCKNNCGH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IPCODDIGGMK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IPCODDIGGMK { static constexpr ::std::uintptr_t rva = 0xF0DC750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPCODDIGGMK"; using Fn = Fn_IPCODDIGGMK; };
    ::System::Void IPCODDIGGMK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_IPCODDIGGMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_IPCODDIGGMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NGOJHGGGADO = ::System::Void (*)(void*, ::RPG::Client::Prop::CommandRobotPuzzleState, const ::MethodInfo*);
    struct Hook_NGOJHGGGADO { static constexpr ::std::uintptr_t rva = 0xF0DCC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGOJHGGGADO"; using Fn = Fn_NGOJHGGGADO; };
    ::System::Void NGOJHGGGADO(::RPG::Client::Prop::CommandRobotPuzzleState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_NGOJHGGGADO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::CommandRobotPuzzleState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_NGOJHGGGADO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHOLLGGLIAJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CHOLLGGLIAJ { static constexpr ::std::uintptr_t rva = 0xF0DD2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHOLLGGLIAJ"; using Fn = Fn_CHOLLGGLIAJ; };
    ::System::Void CHOLLGGLIAJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_CHOLLGGLIAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_CHOLLGGLIAJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GIAJLDNFINK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GIAJLDNFINK { static constexpr ::std::uintptr_t rva = 0xF0DD350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIAJLDNFINK"; using Fn = Fn_GIAJLDNFINK; };
    ::System::Void GIAJLDNFINK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_GIAJLDNFINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_GIAJLDNFINK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCNKEALDFGL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DCNKEALDFGL { static constexpr ::std::uintptr_t rva = 0xF0DD450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCNKEALDFGL"; using Fn = Fn_DCNKEALDFGL; };
    ::System::Void DCNKEALDFGL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_DCNKEALDFGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_DCNKEALDFGL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHLAJOMDJOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHLAJOMDJOG { static constexpr ::std::uintptr_t rva = 0xF0DD540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHLAJOMDJOG"; using Fn = Fn_MHLAJOMDJOG; };
    ::System::Void MHLAJOMDJOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_MHLAJOMDJOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_MHLAJOMDJOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FACLDDOFHFL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FACLDDOFHFL { static constexpr ::std::uintptr_t rva = 0xF0DB5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FACLDDOFHFL"; using Fn = Fn_FACLDDOFHFL; };
    ::System::Void FACLDDOFHFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_FACLDDOFHFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_FACLDDOFHFL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CEIEPDGKNAL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CEIEPDGKNAL { static constexpr ::std::uintptr_t rva = 0xF0DD8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEIEPDGKNAL"; using Fn = Fn_CEIEPDGKNAL; };
    ::System::Void CEIEPDGKNAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_CEIEPDGKNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_CEIEPDGKNAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACMELCEMFED = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACMELCEMFED { static constexpr ::std::uintptr_t rva = 0xF0DD720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMELCEMFED"; using Fn = Fn_ACMELCEMFED; };
    ::System::Void ACMELCEMFED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_ACMELCEMFED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_ACMELCEMFED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LKFMNMEDACM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LKFMNMEDACM { static constexpr ::std::uintptr_t rva = 0xF0DDA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKFMNMEDACM"; using Fn = Fn_LKFMNMEDACM; };
    ::System::Void LKFMNMEDACM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_LKFMNMEDACM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_LKFMNMEDACM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BFJBKDGAJMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BFJBKDGAJMO { static constexpr ::std::uintptr_t rva = 0xF0DDE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFJBKDGAJMO"; using Fn = Fn_BFJBKDGAJMO; };
    ::System::Void BFJBKDGAJMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_BFJBKDGAJMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_BFJBKDGAJMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MBOJPPPILPI = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_MBOJPPPILPI { static constexpr ::std::uintptr_t rva = 0xF0DCB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBOJPPPILPI"; using Fn = Fn_MBOJPPPILPI; };
    ::System::Void MBOJPPPILPI(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_MBOJPPPILPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_MBOJPPPILPI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DBEBHGNLOHD = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_DBEBHGNLOHD { static constexpr ::std::uintptr_t rva = 0xF0DCA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBEBHGNLOHD"; using Fn = Fn_DBEBHGNLOHD; };
    ::System::Void DBEBHGNLOHD(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_DBEBHGNLOHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_DBEBHGNLOHD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IFNIBAMMAPN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFNIBAMMAPN { static constexpr ::std::uintptr_t rva = 0xF0DDD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFNIBAMMAPN"; using Fn = Fn_IFNIBAMMAPN; };
    ::System::Void IFNIBAMMAPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_IFNIBAMMAPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_IFNIBAMMAPN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AANNFOHJKDF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AANNFOHJKDF { static constexpr ::std::uintptr_t rva = 0xF0DE180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AANNFOHJKDF"; using Fn = Fn_AANNFOHJKDF; };
    ::System::Void AANNFOHJKDF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_AANNFOHJKDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_AANNFOHJKDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCCKBIANFFG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BCCKBIANFFG { static constexpr ::std::uintptr_t rva = 0xF0DE200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCCKBIANFFG"; using Fn = Fn_BCCKBIANFFG; };
    ::System::Void BCCKBIANFFG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_BCCKBIANFFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_BCCKBIANFFG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNMIMNBMCKN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MNMIMNBMCKN { static constexpr ::std::uintptr_t rva = 0xF0DE380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNMIMNBMCKN"; using Fn = Fn_MNMIMNBMCKN; };
    ::System::Void MNMIMNBMCKN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_MNMIMNBMCKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_MNMIMNBMCKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCDCJCAJOEB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HCDCJCAJOEB { static constexpr ::std::uintptr_t rva = 0xF0DE5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCDCJCAJOEB"; using Fn = Fn_HCDCJCAJOEB; };
    ::System::Void HCDCJCAJOEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_HCDCJCAJOEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_HCDCJCAJOEB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FMPHCFJIFLL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMPHCFJIFLL { static constexpr ::std::uintptr_t rva = 0xF0DC110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMPHCFJIFLL"; using Fn = Fn_FMPHCFJIFLL; };
    ::System::Void FMPHCFJIFLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_FMPHCFJIFLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_FMPHCFJIFLL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMCLCJHBFLN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMCLCJHBFLN { static constexpr ::std::uintptr_t rva = 0xF0DC7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMCLCJHBFLN"; using Fn = Fn_DMCLCJHBFLN; };
    ::System::Void DMCLCJHBFLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_DMCLCJHBFLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_DMCLCJHBFLN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ODJPJPIDEIJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ODJPJPIDEIJ { static constexpr ::std::uintptr_t rva = 0xF0DD840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODJPJPIDEIJ"; using Fn = Fn_ODJPJPIDEIJ; };
    ::System::Void ODJPJPIDEIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_ODJPJPIDEIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_ODJPJPIDEIJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NHFHBPCEMEC = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_NHFHBPCEMEC { static constexpr ::std::uintptr_t rva = 0xF0DDEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHFHBPCEMEC"; using Fn = Fn_NHFHBPCEMEC; };
    ::System::Void NHFHBPCEMEC(::System::UInt32 a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_NHFHBPCEMEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_NHFHBPCEMEC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OJBCHNAKOHK = ::RPG::Client::Billboard::BillboardNotifyParam* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OJBCHNAKOHK { static constexpr ::std::uintptr_t rva = 0xF0DE630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJBCHNAKOHK"; using Fn = Fn_OJBCHNAKOHK; };
    ::RPG::Client::Billboard::BillboardNotifyParam* OJBCHNAKOHK(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_OJBCHNAKOHK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Billboard::BillboardNotifyParam* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_OJBCHNAKOHK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDCJMPMNJCI = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NDCJMPMNJCI { static constexpr ::std::uintptr_t rva = 0xF0DC820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDCJMPMNJCI"; using Fn = Fn_NDCJMPMNJCI; };
    ::System::Void NDCJMPMNJCI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_NDCJMPMNJCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_NDCJMPMNJCI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHJDHIBPPPO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHJDHIBPPPO { static constexpr ::std::uintptr_t rva = 0xF0DD030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHJDHIBPPPO"; using Fn = Fn_MHJDHIBPPPO; };
    ::System::Void MHJDHIBPPPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_MHJDHIBPPPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_MHJDHIBPPPO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HKDNHLPLDDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKDNHLPLDDG { static constexpr ::std::uintptr_t rva = 0xF0DD5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKDNHLPLDDG"; using Fn = Fn_HKDNHLPLDDG; };
    ::System::Void HKDNHLPLDDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_HKDNHLPLDDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_HKDNHLPLDDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NDNNBDKHCKF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NDNNBDKHCKF { static constexpr ::std::uintptr_t rva = 0xF0DB510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDNNBDKHCKF"; using Fn = Fn_NDNNBDKHCKF; };
    ::System::Void NDNNBDKHCKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_NDNNBDKHCKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBOARD_NDNNBDKHCKF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CommandRobotPuzzleBoard) == 0x148, "CommandRobotPuzzleBoard size mismatch");
static_assert(offsetof(CommandRobotPuzzleBoard, MaxStep) == 0x68, "CommandRobotPuzzleBoard.MaxStep offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBoard, BlockTime) == 0x6C, "CommandRobotPuzzleBoard.BlockTime offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBoard, ABMAMHHMALG) == 0x70, "CommandRobotPuzzleBoard.ABMAMHHMALG offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBoard, PHAJLAGCBOH) == 0x74, "CommandRobotPuzzleBoard.PHAJLAGCBOH offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBoard, HGCFDCGANPD) == 0x78, "CommandRobotPuzzleBoard.HGCFDCGANPD offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBoard, CEEOKONELAO) == 0x7C, "CommandRobotPuzzleBoard.CEEOKONELAO offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBoard, GJDAAIMKGOK) == 0x80, "CommandRobotPuzzleBoard.GJDAAIMKGOK offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBoard, ACAPDBKONKO) == 0x84, "CommandRobotPuzzleBoard.ACAPDBKONKO offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBoard, FBFHGOPCHDC) == 0x88, "CommandRobotPuzzleBoard.FBFHGOPCHDC offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBoard, NFKAMBKMENH) == 0x8C, "CommandRobotPuzzleBoard.NFKAMBKMENH offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBoard, OMPJIJIPOPO) == 0x90, "CommandRobotPuzzleBoard.OMPJIJIPOPO offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBoard, NPCGroupID) == 0x94, "CommandRobotPuzzleBoard.NPCGroupID offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBoard, NPCEntityID) == 0x98, "CommandRobotPuzzleBoard.NPCEntityID offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBoard, BFGNCNDCJKK) == 0x9C, "CommandRobotPuzzleBoard.BFGNCNDCJKK offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBoard, FPICKBDAHNI) == 0xA0, "CommandRobotPuzzleBoard.FPICKBDAHNI offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBoard, NJBOGFJLPNN) == 0xA4, "CommandRobotPuzzleBoard.NJBOGFJLPNN offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBoard, CILKCKNHEJP) == 0xA8, "CommandRobotPuzzleBoard.CILKCKNHEJP offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBoard, GEKBDLEDANL) == 0xB0, "CommandRobotPuzzleBoard.GEKBDLEDANL offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBoard, PLNGIGDCFNC) == 0xB8, "CommandRobotPuzzleBoard.PLNGIGDCFNC offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBoard, EOMLMNOEKDJ) == 0xC0, "CommandRobotPuzzleBoard.EOMLMNOEKDJ offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBoard, AJCNLMCKPKB) == 0xC8, "CommandRobotPuzzleBoard.AJCNLMCKPKB offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBoard, ACLCKIEPKGB) == 0xD0, "CommandRobotPuzzleBoard.ACLCKIEPKGB offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBoard, IDOGFMIPDBE) == 0xD4, "CommandRobotPuzzleBoard.IDOGFMIPDBE offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBoard, NCIDADGFLFK) == 0xDC, "CommandRobotPuzzleBoard.NCIDADGFLFK offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBoard, JNBOICMADPC) == 0xEC, "CommandRobotPuzzleBoard.JNBOICMADPC offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBoard, AMKNNEAPDKD) == 0xF0, "CommandRobotPuzzleBoard.AMKNNEAPDKD offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBoard, JDDMAJMCCAO) == 0xF8, "CommandRobotPuzzleBoard.JDDMAJMCCAO offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBoard, PIPLLENMLIM) == 0x100, "CommandRobotPuzzleBoard.PIPLLENMLIM offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBoard, BFNINLGKEHN) == 0x108, "CommandRobotPuzzleBoard.BFNINLGKEHN offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBoard, ADEANNBIOLP) == 0x110, "CommandRobotPuzzleBoard.ADEANNBIOLP offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBoard, KDPELGPOLNC) == 0x118, "CommandRobotPuzzleBoard.KDPELGPOLNC offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBoard, BOPNPNJENII) == 0x128, "CommandRobotPuzzleBoard.BOPNPNJENII offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBoard, AKHJFPLFOJB) == 0x130, "CommandRobotPuzzleBoard.AKHJFPLFOJB offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBoard, NALJDAIDEOC) == 0x138, "CommandRobotPuzzleBoard.NALJDAIDEOC offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBoard, FENKBFBBODD) == 0x139, "CommandRobotPuzzleBoard.FENKBFBBODD offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBoard, LOKEPPMGHOH) == 0x13C, "CommandRobotPuzzleBoard.LOKEPPMGHOH offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBoard, JEMMGPBEOPJ) == 0x140, "CommandRobotPuzzleBoard.JEMMGPBEOPJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
