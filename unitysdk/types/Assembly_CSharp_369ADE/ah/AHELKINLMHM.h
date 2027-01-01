#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AHELKINLMHM_CTOR_OFFSET UNITYSDK_OFFSET(0xF586770)
#define AHELKINLMHM_NMOILPMMMMA_OFFSET UNITYSDK_OFFSET(0xF585DD0)
#define AHELKINLMHM_OIHHFAFFEPA_OFFSET UNITYSDK_OFFSET(0xF586500)

namespace offsets {
struct AHELKINLMHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70688u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF586770u;
    static constexpr ::std::uintptr_t kRva_NMOILPMMMMA = 0xF585DD0u;
    static constexpr int kSlot_NMOILPMMMMA = 4;
    static constexpr ::std::uintptr_t kRva_OIHHFAFFEPA = 0xF586500u;
    static constexpr int kSlot_OIHHFAFFEPA = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHELKINLMHM_TypeDefinitionIndex = 70688u;
#pragma pack(push, 1)
class AHELKINLMHM : public ::Il2CppObject {
public:
    using IHBDHOOHMLO = ::AHELKINLMHM__IHBDHOOHMLO;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF586770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHELKINLMHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHELKINLMHM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NMOILPMMMMA = ::RPG::Client::RogueTournBuildRefTeamRecomResult* (*)(void*, ::RPG::Client::RogueTournBuildRefTeamData*, const ::MethodInfo*);
    struct Hook_NMOILPMMMMA { static constexpr ::std::uintptr_t rva = 0xF585DD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NMOILPMMMMA"; using Fn = Fn_NMOILPMMMMA; };
    ::RPG::Client::RogueTournBuildRefTeamRecomResult* NMOILPMMMMA(::RPG::Client::RogueTournBuildRefTeamData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHELKINLMHM_NMOILPMMMMA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournBuildRefTeamRecomResult* (*)(void*, ::RPG::Client::RogueTournBuildRefTeamData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHELKINLMHM_NMOILPMMMMA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::RogueTournBuildRefTeamRecomResult* CallVirtual_NMOILPMMMMA(::RPG::Client::RogueTournBuildRefTeamData* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueTournBuildRefTeamRecomResult*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OIHHFAFFEPA = ::System::Boolean (*)(void*, ::MDBIICBGNGF*, ::RPG::Client::IRogueTournBuildRefTeamMemberData*, const ::MethodInfo*);
    struct Hook_OIHHFAFFEPA { static constexpr ::std::uintptr_t rva = 0xF586500u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OIHHFAFFEPA"; using Fn = Fn_OIHHFAFFEPA; };
    ::System::Boolean OIHHFAFFEPA(::MDBIICBGNGF* a1, ::RPG::Client::IRogueTournBuildRefTeamMemberData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHELKINLMHM_OIHHFAFFEPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MDBIICBGNGF*, ::RPG::Client::IRogueTournBuildRefTeamMemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHELKINLMHM_OIHHFAFFEPA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OIHHFAFFEPA(::MDBIICBGNGF* a1, ::RPG::Client::IRogueTournBuildRefTeamMemberData* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHELKINLMHM) == 0x10, "AHELKINLMHM size mismatch");
UNITYSDK_DIAG_POP
