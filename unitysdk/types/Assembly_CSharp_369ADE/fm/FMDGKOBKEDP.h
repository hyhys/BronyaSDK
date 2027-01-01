#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FMDGKOBKEDP_CTOR_OFFSET UNITYSDK_OFFSET(0x172B2740)
#define FMDGKOBKEDP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x172B2640)
#define FMDGKOBKEDP_JGFNAMMHFFC_OFFSET UNITYSDK_OFFSET(0x172B27D0)
#define FMDGKOBKEDP_LOIEIJDEPFL_OFFSET UNITYSDK_OFFSET(0x172B28B0)
#define FMDGKOBKEDP_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x172B2990)
#define FMDGKOBKEDP_EDDBCKGHBBH_OFFSET UNITYSDK_OFFSET(0x172B2BB0)
#define FMDGKOBKEDP_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x172B2C20)
#define FMDGKOBKEDP_FIPFMCKFGGH_OFFSET UNITYSDK_OFFSET(0x172B2E60)

namespace offsets {
struct FMDGKOBKEDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82482u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FINPLJLNALN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172B2740u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x172B2640u;
    static constexpr ::std::uintptr_t kRva_JGFNAMMHFFC = 0x172B27D0u;
    static constexpr ::std::uintptr_t kRva_LOIEIJDEPFL = 0x172B28B0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x172B2990u;
    static constexpr ::std::uintptr_t kRva_EDDBCKGHBBH = 0x172B2BB0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x172B2C20u;
    static constexpr ::std::uintptr_t kRva_FIPFMCKFGGH = 0x172B2E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMDGKOBKEDP_TypeDefinitionIndex = 82482u;
#pragma pack(push, 1)
class FMDGKOBKEDP : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::Client::LittleGame::CakeRace::CakeRaceCommandQueueType, ::JGBOFNGGDOK*>* FINPLJLNALN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172B2740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDGKOBKEDP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDGKOBKEDP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FMDGKOBKEDP* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x172B2640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FMDGKOBKEDP* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDGKOBKEDP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FMDGKOBKEDP* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDGKOBKEDP_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_JGFNAMMHFFC = ::JGBOFNGGDOK* (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceCommandQueueType, const ::MethodInfo*);
    struct Hook_JGFNAMMHFFC { static constexpr ::std::uintptr_t rva = 0x172B27D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGFNAMMHFFC"; using Fn = Fn_JGFNAMMHFFC; };
    ::JGBOFNGGDOK* JGFNAMMHFFC(::RPG::Client::LittleGame::CakeRace::CakeRaceCommandQueueType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDGKOBKEDP_JGFNAMMHFFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JGBOFNGGDOK* (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceCommandQueueType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDGKOBKEDP_JGFNAMMHFFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LOIEIJDEPFL = ::JGBOFNGGDOK* (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceCommandQueueType, const ::MethodInfo*);
    struct Hook_LOIEIJDEPFL { static constexpr ::std::uintptr_t rva = 0x172B28B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOIEIJDEPFL"; using Fn = Fn_LOIEIJDEPFL; };
    ::JGBOFNGGDOK* LOIEIJDEPFL(::RPG::Client::LittleGame::CakeRace::CakeRaceCommandQueueType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDGKOBKEDP_LOIEIJDEPFL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JGBOFNGGDOK* (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceCommandQueueType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDGKOBKEDP_LOIEIJDEPFL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x172B2990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDGKOBKEDP_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDGKOBKEDP_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EDDBCKGHBBH = ::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceCommandQueueType, ::IFEABBJBIGK*, const ::MethodInfo*);
    struct Hook_EDDBCKGHBBH { static constexpr ::std::uintptr_t rva = 0x172B2BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDDBCKGHBBH"; using Fn = Fn_EDDBCKGHBBH; };
    ::System::Void EDDBCKGHBBH(::RPG::Client::LittleGame::CakeRace::CakeRaceCommandQueueType a1, ::IFEABBJBIGK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDGKOBKEDP_EDDBCKGHBBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceCommandQueueType, ::IFEABBJBIGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDGKOBKEDP_EDDBCKGHBBH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x172B2C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDGKOBKEDP_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDGKOBKEDP_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FIPFMCKFGGH = ::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceCommandQueueType, const ::MethodInfo*);
    struct Hook_FIPFMCKFGGH { static constexpr ::std::uintptr_t rva = 0x172B2E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIPFMCKFGGH"; using Fn = Fn_FIPFMCKFGGH; };
    ::System::Void FIPFMCKFGGH(::RPG::Client::LittleGame::CakeRace::CakeRaceCommandQueueType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDGKOBKEDP_FIPFMCKFGGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceCommandQueueType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDGKOBKEDP_FIPFMCKFGGH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMDGKOBKEDP) == 0x18, "FMDGKOBKEDP size mismatch");
static_assert(offsetof(FMDGKOBKEDP, FINPLJLNALN) == 0x10, "FMDGKOBKEDP.FINPLJLNALN offset mismatch");
UNITYSDK_DIAG_POP
