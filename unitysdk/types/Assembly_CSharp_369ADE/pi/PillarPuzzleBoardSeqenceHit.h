#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PillarPuzzleBoard.h"

#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQENCEHIT_CTOR_OFFSET UNITYSDK_OFFSET(0xF17E250)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQENCEHIT_GLDBBHKBBJI_OFFSET UNITYSDK_OFFSET(0xF17CD70)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQENCEHIT_INITPILLARPROPS_OFFSET UNITYSDK_OFFSET(0xF17D0C0)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQENCEHIT_ONPILLARHIT_OFFSET UNITYSDK_OFFSET(0xF17D430)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQENCEHIT_RECOVERFROMPUZZLESTATE_OFFSET UNITYSDK_OFFSET(0xF17D6D0)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQENCEHIT_RESETPUZZLE_OFFSET UNITYSDK_OFFSET(0xF17DA10)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQENCEHIT_GICKDCCJACK_OFFSET UNITYSDK_OFFSET(0xF17DC60)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQENCEHIT_HBAMIIJIJAF_OFFSET UNITYSDK_OFFSET(0xF17DD70)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQENCEHIT_ONHINTSTART_OFFSET UNITYSDK_OFFSET(0xF17DE00)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQENCEHIT_ONHINTEND_OFFSET UNITYSDK_OFFSET(0xF17DEC0)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQENCEHIT_ACTIVATE_OFFSET UNITYSDK_OFFSET(0xF17DF00)

namespace RPG::Client::Prop::PillarPuzzle {
namespace offsets {
struct PillarPuzzleBoardSeqenceHit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83650u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsHintPlaying = 0x78u;
    static constexpr ::std::size_t kField_PillarSequence = 0x80u;
    static constexpr ::std::size_t kField_HintInterval = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF17E250u;
    static constexpr ::std::uintptr_t kRva_GLDBBHKBBJI = 0xF17CD70u;
    static constexpr ::std::uintptr_t kRva_InitPillarProps = 0xF17D0C0u;
    static constexpr int kSlot_InitPillarProps = 19;
    static constexpr ::std::uintptr_t kRva_OnPillarHit = 0xF17D430u;
    static constexpr int kSlot_OnPillarHit = 25;
    static constexpr ::std::uintptr_t kRva_RecoverFromPuzzleState = 0xF17D6D0u;
    static constexpr int kSlot_RecoverFromPuzzleState = 12;
    static constexpr ::std::uintptr_t kRva_ResetPuzzle = 0xF17DA10u;
    static constexpr int kSlot_ResetPuzzle = 8;
    static constexpr ::std::uintptr_t kRva_GICKDCCJACK = 0xF17DC60u;
    static constexpr ::std::uintptr_t kRva_HBAMIIJIJAF = 0xF17DD70u;
    static constexpr ::std::uintptr_t kRva_OnHintStart = 0xF17DE00u;
    static constexpr int kSlot_OnHintStart = 26;
    static constexpr ::std::uintptr_t kRva_OnHintEnd = 0xF17DEC0u;
    static constexpr int kSlot_OnHintEnd = 27;
    static constexpr ::std::uintptr_t kRva_Activate = 0xF17DF00u;
    static constexpr int kSlot_Activate = 28;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PillarPuzzleBoardSeqenceHit_TypeDefinitionIndex = 83650u;
#pragma pack(push, 1)
class PillarPuzzleBoardSeqenceHit : public ::RPG::Client::Prop::PillarPuzzle::PillarPuzzleBoard {
public:
    using m_PlayPillarSequenceHint_d_u_6 = ::RPG::Client::Prop::PillarPuzzle::PillarPuzzleBoardSeqenceHit__m_PlayPillarSequenceHint_d_u_6;
    ::System::Boolean IsHintPlaying; // 0x78
    ::std::uint8_t _pad_0x79[0x7];
    ::Il2CppList<::System::UInt32>* PillarSequence; // 0x80
    ::System::Single HintInterval; // 0x88
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF17E250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQENCEHIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQENCEHIT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GLDBBHKBBJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GLDBBHKBBJI { static constexpr ::std::uintptr_t rva = 0xF17CD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLDBBHKBBJI"; using Fn = Fn_GLDBBHKBBJI; };
    ::System::Void GLDBBHKBBJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQENCEHIT_GLDBBHKBBJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQENCEHIT_GLDBBHKBBJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitPillarProps = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_InitPillarProps { static constexpr ::std::uintptr_t rva = 0xF17D0C0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "InitPillarProps"; using Fn = Fn_InitPillarProps; };
    ::System::Boolean InitPillarProps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQENCEHIT_INITPILLARPROPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQENCEHIT_INITPILLARPROPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_InitPillarProps() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_OnPillarHit = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnPillarHit { static constexpr ::std::uintptr_t rva = 0xF17D430u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OnPillarHit"; using Fn = Fn_OnPillarHit; };
    ::System::Void OnPillarHit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQENCEHIT_ONPILLARHIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQENCEHIT_ONPILLARHIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPillarHit(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_RecoverFromPuzzleState = ::System::Void (*)(void*, ::ENLNFBCDEIO*, const ::MethodInfo*);
    struct Hook_RecoverFromPuzzleState { static constexpr ::std::uintptr_t rva = 0xF17D6D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "RecoverFromPuzzleState"; using Fn = Fn_RecoverFromPuzzleState; };
    ::System::Void RecoverFromPuzzleState(::ENLNFBCDEIO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQENCEHIT_RECOVERFROMPUZZLESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ENLNFBCDEIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQENCEHIT_RECOVERFROMPUZZLESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RecoverFromPuzzleState(::ENLNFBCDEIO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_ResetPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPuzzle { static constexpr ::std::uintptr_t rva = 0xF17DA10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ResetPuzzle"; using Fn = Fn_ResetPuzzle; };
    ::System::Void ResetPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQENCEHIT_RESETPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQENCEHIT_RESETPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GICKDCCJACK = ::RPG::GameCore::PropComponent* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GICKDCCJACK { static constexpr ::std::uintptr_t rva = 0xF17DC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GICKDCCJACK"; using Fn = Fn_GICKDCCJACK; };
    ::RPG::GameCore::PropComponent* GICKDCCJACK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQENCEHIT_GICKDCCJACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropComponent* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQENCEHIT_GICKDCCJACK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBAMIIJIJAF = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_HBAMIIJIJAF { static constexpr ::std::uintptr_t rva = 0xF17DD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBAMIIJIJAF"; using Fn = Fn_HBAMIIJIJAF; };
    ::System::Collections::IEnumerator* HBAMIIJIJAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQENCEHIT_HBAMIIJIJAF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQENCEHIT_HBAMIIJIJAF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnHintStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnHintStart { static constexpr ::std::uintptr_t rva = 0xF17DE00u; static constexpr int slot = 26; static constexpr ::std::string_view name = "OnHintStart"; using Fn = Fn_OnHintStart; };
    ::System::Void OnHintStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQENCEHIT_ONHINTSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQENCEHIT_ONHINTSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnHintStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_OnHintEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnHintEnd { static constexpr ::std::uintptr_t rva = 0xF17DEC0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "OnHintEnd"; using Fn = Fn_OnHintEnd; };
    ::System::Void OnHintEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQENCEHIT_ONHINTEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQENCEHIT_ONHINTEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnHintEnd() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_Activate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Activate { static constexpr ::std::uintptr_t rva = 0xF17DF00u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Activate"; using Fn = Fn_Activate; };
    ::System::Void Activate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQENCEHIT_ACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQENCEHIT_ACTIVATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Activate(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PillarPuzzleBoardSeqenceHit) == 0x90, "PillarPuzzleBoardSeqenceHit size mismatch");
static_assert(offsetof(PillarPuzzleBoardSeqenceHit, IsHintPlaying) == 0x78, "PillarPuzzleBoardSeqenceHit.IsHintPlaying offset mismatch");
static_assert(offsetof(PillarPuzzleBoardSeqenceHit, PillarSequence) == 0x80, "PillarPuzzleBoardSeqenceHit.PillarSequence offset mismatch");
static_assert(offsetof(PillarPuzzleBoardSeqenceHit, HintInterval) == 0x88, "PillarPuzzleBoardSeqenceHit.HintInterval offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop::PillarPuzzle
