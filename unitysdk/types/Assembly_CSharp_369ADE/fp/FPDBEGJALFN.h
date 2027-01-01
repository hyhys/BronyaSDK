#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/hl/HLFHMKMJNPK.h"

#define FPDBEGJALFN_CTOR_OFFSET UNITYSDK_OFFSET(0x1733D710)
#define FPDBEGJALFN_HNKAOPNANBM_OFFSET UNITYSDK_OFFSET(0x1733D890)

namespace offsets {
struct FPDBEGJALFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80177u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JCCAJEIKLLI = 0x18u;
    static constexpr ::std::size_t kField_LFEONCLDPNC = 0x20u;
    static constexpr ::std::size_t kField_ECIKBNDOLIE = 0x28u;
    static constexpr ::std::size_t kField_PEJCKNIOJAP = 0x30u;
    static constexpr ::std::size_t kField_GKMPLOCPNML = 0x38u;
    static constexpr ::std::size_t kField_FGGMNKBLPEK = 0x40u;
    static constexpr ::std::size_t kField_LPEJGOIKMBA = 0x48u;
    static constexpr ::std::size_t kField_POIDJMHLKJN = 0x50u;
    static constexpr ::std::size_t kField_FJBMPELICHA = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1733D710u;
    static constexpr ::std::uintptr_t kRva_HNKAOPNANBM = 0x1733D890u;
    static constexpr int kSlot_HNKAOPNANBM = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPDBEGJALFN_TypeDefinitionIndex = 80177u;
#pragma pack(push, 1)
class FPDBEGJALFN : public ::HLFHMKMJNPK {
public:
    ::RPG::Client::AchievementData* JCCAJEIKLLI; // 0x18
    ::RPG::Client::AchievementData* LFEONCLDPNC; // 0x20
    ::RPG::Client::AchievementData* ECIKBNDOLIE; // 0x28
    ::RPG::Client::AchievementData* PEJCKNIOJAP; // 0x30
    ::RPG::Client::AchievementData* GKMPLOCPNML; // 0x38
    ::RPG::Client::AchievementData* FGGMNKBLPEK; // 0x40
    ::RPG::Client::AchievementData* LPEJGOIKMBA; // 0x48
    ::RPG::GameCore::MovieGameConstConfig* POIDJMHLKJN; // 0x50
    ::RPG::Client::AchievementData* FJBMPELICHA; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::RPG::GameCore::MovieGameConstConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1733D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::RPG::GameCore::MovieGameConstConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPDBEGJALFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::RPG::GameCore::MovieGameConstConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPDBEGJALFN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HNKAOPNANBM = ::System::Void (*)(void*, ::RPG::Client::LittleGame::MovieAchievementType, ::System::Int32, const ::MethodInfo*);
    struct Hook_HNKAOPNANBM { static constexpr ::std::uintptr_t rva = 0x1733D890u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HNKAOPNANBM"; using Fn = Fn_HNKAOPNANBM; };
    ::System::Void HNKAOPNANBM(::RPG::Client::LittleGame::MovieAchievementType a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPDBEGJALFN_HNKAOPNANBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::MovieAchievementType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPDBEGJALFN_HNKAOPNANBM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_HNKAOPNANBM(::RPG::Client::LittleGame::MovieAchievementType a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPDBEGJALFN) == 0x60, "FPDBEGJALFN size mismatch");
static_assert(offsetof(FPDBEGJALFN, JCCAJEIKLLI) == 0x18, "FPDBEGJALFN.JCCAJEIKLLI offset mismatch");
static_assert(offsetof(FPDBEGJALFN, LFEONCLDPNC) == 0x20, "FPDBEGJALFN.LFEONCLDPNC offset mismatch");
static_assert(offsetof(FPDBEGJALFN, ECIKBNDOLIE) == 0x28, "FPDBEGJALFN.ECIKBNDOLIE offset mismatch");
static_assert(offsetof(FPDBEGJALFN, PEJCKNIOJAP) == 0x30, "FPDBEGJALFN.PEJCKNIOJAP offset mismatch");
static_assert(offsetof(FPDBEGJALFN, GKMPLOCPNML) == 0x38, "FPDBEGJALFN.GKMPLOCPNML offset mismatch");
static_assert(offsetof(FPDBEGJALFN, FGGMNKBLPEK) == 0x40, "FPDBEGJALFN.FGGMNKBLPEK offset mismatch");
static_assert(offsetof(FPDBEGJALFN, LPEJGOIKMBA) == 0x48, "FPDBEGJALFN.LPEJGOIKMBA offset mismatch");
static_assert(offsetof(FPDBEGJALFN, POIDJMHLKJN) == 0x50, "FPDBEGJALFN.POIDJMHLKJN offset mismatch");
static_assert(offsetof(FPDBEGJALFN, FJBMPELICHA) == 0x58, "FPDBEGJALFN.FJBMPELICHA offset mismatch");
UNITYSDK_DIAG_POP
