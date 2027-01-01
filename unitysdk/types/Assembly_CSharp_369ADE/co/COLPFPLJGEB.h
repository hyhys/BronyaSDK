#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define COLPFPLJGEB_CTOR_OFFSET UNITYSDK_OFFSET(0xF2EB4F0)
#define COLPFPLJGEB_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0xF2EB3D0)
#define COLPFPLJGEB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xF2EB480)
#define COLPFPLJGEB_MNJCMELCNEI_OFFSET UNITYSDK_OFFSET(0xF2EB500)
#define COLPFPLJGEB_JGMBJIKPNOD_OFFSET UNITYSDK_OFFSET(0xF2EB550)
#define COLPFPLJGEB_HFFHDIHDMPP_OFFSET UNITYSDK_OFFSET(0xF2EC0B0)
#define COLPFPLJGEB_IGCFDJGKOEF_OFFSET UNITYSDK_OFFSET(0xF2EC310)
#define COLPFPLJGEB_MLIIJANOECA_OFFSET UNITYSDK_OFFSET(0xF2EC9C0)
#define COLPFPLJGEB_DDDAAFNNBCG_OFFSET UNITYSDK_OFFSET(0xF2ECEE0)
#define COLPFPLJGEB_IPOPKBNCDDN_OFFSET UNITYSDK_OFFSET(0xF2ED4B0)
#define COLPFPLJGEB_IDOOPCGIJBB_OFFSET UNITYSDK_OFFSET(0xF2ED8D0)

namespace offsets {
struct COLPFPLJGEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80004u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2EB4F0u;
    static constexpr ::std::uintptr_t kRva_GGBLHEHJBDO = 0xF2EB3D0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xF2EB480u;
    static constexpr ::std::uintptr_t kRva_MNJCMELCNEI = 0xF2EB500u;
    static constexpr ::std::uintptr_t kRva_JGMBJIKPNOD = 0xF2EB550u;
    static constexpr ::std::uintptr_t kRva_HFFHDIHDMPP = 0xF2EC0B0u;
    static constexpr ::std::uintptr_t kRva_IGCFDJGKOEF = 0xF2EC310u;
    static constexpr ::std::uintptr_t kRva_MLIIJANOECA = 0xF2EC9C0u;
    static constexpr ::std::uintptr_t kRva_DDDAAFNNBCG = 0xF2ECEE0u;
    static constexpr ::std::uintptr_t kRva_IPOPKBNCDDN = 0xF2ED4B0u;
    static constexpr ::std::uintptr_t kRva_IDOOPCGIJBB = 0xF2ED8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COLPFPLJGEB_TypeDefinitionIndex = 80004u;
#pragma pack(push, 1)
class COLPFPLJGEB : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass5_0 = ::COLPFPLJGEB__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass7_0 = ::COLPFPLJGEB__u_u_c_u_DisplayClass7_0;
    ::JBACCAGFHON* PDENFEFCAGN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2EB4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLPFPLJGEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLPFPLJGEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGBLHEHJBDO = ::COLPFPLJGEB* (*)(const ::MethodInfo*);
    struct Hook_GGBLHEHJBDO { static constexpr ::std::uintptr_t rva = 0xF2EB3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBLHEHJBDO"; using Fn = Fn_GGBLHEHJBDO; };
    static ::COLPFPLJGEB* GGBLHEHJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLPFPLJGEB_GGBLHEHJBDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::COLPFPLJGEB* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLPFPLJGEB_GGBLHEHJBDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::COLPFPLJGEB* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xF2EB480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::COLPFPLJGEB* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLPFPLJGEB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::COLPFPLJGEB* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLPFPLJGEB_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MNJCMELCNEI = ::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook_MNJCMELCNEI { static constexpr ::std::uintptr_t rva = 0xF2EB500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNJCMELCNEI"; using Fn = Fn_MNJCMELCNEI; };
    ::System::Void MNJCMELCNEI(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLPFPLJGEB_MNJCMELCNEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLPFPLJGEB_MNJCMELCNEI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JGMBJIKPNOD = ::IFEABBJBIGK* (*)(void*, ::System::UInt64, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JGMBJIKPNOD { static constexpr ::std::uintptr_t rva = 0xF2EB550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGMBJIKPNOD"; using Fn = Fn_JGMBJIKPNOD; };
    ::IFEABBJBIGK* JGMBJIKPNOD(::System::UInt64 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLPFPLJGEB_JGMBJIKPNOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, ::System::UInt64, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLPFPLJGEB_JGMBJIKPNOD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HFFHDIHDMPP = ::System::Single (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_HFFHDIHDMPP { static constexpr ::std::uintptr_t rva = 0xF2EC0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFFHDIHDMPP"; using Fn = Fn_HFFHDIHDMPP; };
    ::System::Single HFFHDIHDMPP(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLPFPLJGEB_HFFHDIHDMPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLPFPLJGEB_HFFHDIHDMPP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IGCFDJGKOEF = ::IFEABBJBIGK* (*)(void*, ::System::UInt64, ::System::UInt32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IGCFDJGKOEF { static constexpr ::std::uintptr_t rva = 0xF2EC310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGCFDJGKOEF"; using Fn = Fn_IGCFDJGKOEF; };
    ::IFEABBJBIGK* IGCFDJGKOEF(::System::UInt64 a1, ::System::UInt32 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLPFPLJGEB_IGCFDJGKOEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, ::System::UInt64, ::System::UInt32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLPFPLJGEB_IGCFDJGKOEF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MLIIJANOECA = ::IFEABBJBIGK* (*)(void*, ::System::UInt64, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MLIIJANOECA { static constexpr ::std::uintptr_t rva = 0xF2EC9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLIIJANOECA"; using Fn = Fn_MLIIJANOECA; };
    ::IFEABBJBIGK* MLIIJANOECA(::System::UInt64 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLPFPLJGEB_MLIIJANOECA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, ::System::UInt64, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLPFPLJGEB_MLIIJANOECA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DDDAAFNNBCG = ::IFEABBJBIGK* (*)(void*, ::System::UInt64, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DDDAAFNNBCG { static constexpr ::std::uintptr_t rva = 0xF2ECEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDDAAFNNBCG"; using Fn = Fn_DDDAAFNNBCG; };
    ::IFEABBJBIGK* DDDAAFNNBCG(::System::UInt64 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLPFPLJGEB_DDDAAFNNBCG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, ::System::UInt64, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLPFPLJGEB_DDDAAFNNBCG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IPOPKBNCDDN = ::IFEABBJBIGK* (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView*, ::RPG::Client::LittleGame::CakeRace::CakeRaceTalkBubbleMonoView*, ::RPG::Client::TextID, ::System::String*, ::RPG::GameCore::CakeRacePerformenceAudioTagType, ::System::Single, const ::MethodInfo*);
    struct Hook_IPOPKBNCDDN { static constexpr ::std::uintptr_t rva = 0xF2ED4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPOPKBNCDDN"; using Fn = Fn_IPOPKBNCDDN; };
    ::IFEABBJBIGK* IPOPKBNCDDN(::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView* a1, ::RPG::Client::LittleGame::CakeRace::CakeRaceTalkBubbleMonoView* a2, ::RPG::Client::TextID a3, ::System::String* a4, ::RPG::GameCore::CakeRacePerformenceAudioTagType a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLPFPLJGEB_IPOPKBNCDDN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView*, ::RPG::Client::LittleGame::CakeRace::CakeRaceTalkBubbleMonoView*, ::RPG::Client::TextID, ::System::String*, ::RPG::GameCore::CakeRacePerformenceAudioTagType, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLPFPLJGEB_IPOPKBNCDDN_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_IDOOPCGIJBB = ::IFEABBJBIGK* (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView*, ::RPG::Client::TextID, ::System::Single, ::System::String*, ::RPG::GameCore::CakeRacePerformenceAudioTagType, const ::MethodInfo*);
    struct Hook_IDOOPCGIJBB { static constexpr ::std::uintptr_t rva = 0xF2ED8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDOOPCGIJBB"; using Fn = Fn_IDOOPCGIJBB; };
    ::IFEABBJBIGK* IDOOPCGIJBB(::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView* a1, ::RPG::Client::TextID a2, ::System::Single a3, ::System::String* a4, ::RPG::GameCore::CakeRacePerformenceAudioTagType a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLPFPLJGEB_IDOOPCGIJBB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView*, ::RPG::Client::TextID, ::System::Single, ::System::String*, ::RPG::GameCore::CakeRacePerformenceAudioTagType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLPFPLJGEB_IDOOPCGIJBB_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COLPFPLJGEB) == 0x18, "COLPFPLJGEB size mismatch");
static_assert(offsetof(COLPFPLJGEB, PDENFEFCAGN) == 0x10, "COLPFPLJGEB.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
