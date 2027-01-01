#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GBOKIFBJAMN_CTOR_OFFSET UNITYSDK_OFFSET(0x173CF1F0)
#define GBOKIFBJAMN_KGFJEKJDIGN_OFFSET UNITYSDK_OFFSET(0x173CF250)
#define GBOKIFBJAMN_MCGOFFADONA_OFFSET UNITYSDK_OFFSET(0x173CF4B0)
#define GBOKIFBJAMN_NFDHENMGIBA_OFFSET UNITYSDK_OFFSET(0x173CF6C0)
#define GBOKIFBJAMN_EXECUTE_OFFSET UNITYSDK_OFFSET(0x173CF790)
#define GBOKIFBJAMN_TICK_OFFSET UNITYSDK_OFFSET(0x173CF960)

namespace offsets {
struct GBOKIFBJAMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81966u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJFECHILFHG = 0x10u;
    static constexpr ::std::size_t kField_HJLDCNBEMAO = 0x18u;
    static constexpr ::std::size_t kField_OJKHNGNDDBI = 0x20u;
    static constexpr ::std::size_t kField_HFOFIODMFGB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173CF1F0u;
    static constexpr ::std::uintptr_t kRva_KGFJEKJDIGN = 0x173CF250u;
    static constexpr ::std::uintptr_t kRva_MCGOFFADONA = 0x173CF4B0u;
    static constexpr ::std::uintptr_t kRva_NFDHENMGIBA = 0x173CF6C0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x173CF790u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0x173CF960u;
    static constexpr int kSlot_Tick = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBOKIFBJAMN_TypeDefinitionIndex = 81966u;
#pragma pack(push, 1)
class GBOKIFBJAMN : public ::Il2CppObject {
public:
    ::Il2CppList<::HBLDGJCDJPF*>* OJFECHILFHG; // 0x10
    ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* HJLDCNBEMAO; // 0x18
    ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* OJKHNGNDDBI; // 0x20
    ::AFNDGNFOAKC* HFOFIODMFGB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173CF1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBOKIFBJAMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBOKIFBJAMN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGFJEKJDIGN = ::System::Void (*)(void*, ::BFMHFBHIAAL*, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*);
    struct Hook_KGFJEKJDIGN { static constexpr ::std::uintptr_t rva = 0x173CF250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGFJEKJDIGN"; using Fn = Fn_KGFJEKJDIGN; };
    ::System::Void KGFJEKJDIGN(::BFMHFBHIAAL* a1, ::RPG::GameCore::ChimeraDuelTeamType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBOKIFBJAMN_KGFJEKJDIGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BFMHFBHIAAL*, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBOKIFBJAMN_KGFJEKJDIGN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MCGOFFADONA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MCGOFFADONA { static constexpr ::std::uintptr_t rva = 0x173CF4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCGOFFADONA"; using Fn = Fn_MCGOFFADONA; };
    ::System::Void MCGOFFADONA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBOKIFBJAMN_MCGOFFADONA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBOKIFBJAMN_MCGOFFADONA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NFDHENMGIBA = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_NFDHENMGIBA { static constexpr ::std::uintptr_t rva = 0x173CF6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFDHENMGIBA"; using Fn = Fn_NFDHENMGIBA; };
    static ::System::Void NFDHENMGIBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBOKIFBJAMN_NFDHENMGIBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBOKIFBJAMN_NFDHENMGIBA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::ICCLDNDNHPD*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x173CF790u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::ICCLDNDNHPD* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBOKIFBJAMN_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICCLDNDNHPD*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBOKIFBJAMN_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::ICCLDNDNHPD* a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x173CF960u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBOKIFBJAMN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBOKIFBJAMN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBOKIFBJAMN) == 0x30, "GBOKIFBJAMN size mismatch");
static_assert(offsetof(GBOKIFBJAMN, OJFECHILFHG) == 0x10, "GBOKIFBJAMN.OJFECHILFHG offset mismatch");
static_assert(offsetof(GBOKIFBJAMN, HJLDCNBEMAO) == 0x18, "GBOKIFBJAMN.HJLDCNBEMAO offset mismatch");
static_assert(offsetof(GBOKIFBJAMN, OJKHNGNDDBI) == 0x20, "GBOKIFBJAMN.OJKHNGNDDBI offset mismatch");
static_assert(offsetof(GBOKIFBJAMN, HFOFIODMFGB) == 0x28, "GBOKIFBJAMN.HFOFIODMFGB offset mismatch");
UNITYSDK_DIAG_POP
