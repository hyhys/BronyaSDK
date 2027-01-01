#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GHNPMFCIIGA_CTOR_OFFSET UNITYSDK_OFFSET(0x174BBD10)
#define GHNPMFCIIGA_FIJHAOKHGDJ_OFFSET UNITYSDK_OFFSET(0x174BB5C0)
#define GHNPMFCIIGA_OGJEADJKMNF_OFFSET UNITYSDK_OFFSET(0x174BB8A0)
#define GHNPMFCIIGA_BIMPIILOION_OFFSET UNITYSDK_OFFSET(0x174BBC80)

namespace offsets {
struct GHNPMFCIIGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69739u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174BBD10u;
    static constexpr ::std::uintptr_t kRva_FIJHAOKHGDJ = 0x174BB5C0u;
    static constexpr ::std::uintptr_t kRva_OGJEADJKMNF = 0x174BB8A0u;
    static constexpr ::std::uintptr_t kRva_BIMPIILOION = 0x174BBC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHNPMFCIIGA_TypeDefinitionIndex = 69739u;
#pragma pack(push, 1)
class GHNPMFCIIGA : public ::Il2CppObject {
public:
    using u_u_c = ::GHNPMFCIIGA__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174BBD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNPMFCIIGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNPMFCIIGA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FIJHAOKHGDJ = ::Il2CppDictionary<::RPG::GameCore::PlanetFesGameType, ::RPG::Client::PlanetFesMiniGame*>* (*)(const ::MethodInfo*);
    struct Hook_FIJHAOKHGDJ { static constexpr ::std::uintptr_t rva = 0x174BB5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIJHAOKHGDJ"; using Fn = Fn_FIJHAOKHGDJ; };
    static ::Il2CppDictionary<::RPG::GameCore::PlanetFesGameType, ::RPG::Client::PlanetFesMiniGame*>* FIJHAOKHGDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNPMFCIIGA_FIJHAOKHGDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::PlanetFesGameType, ::RPG::Client::PlanetFesMiniGame*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNPMFCIIGA_FIJHAOKHGDJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OGJEADJKMNF = ::Il2CppList<::RPG::Client::PlanetFesMiniGameBetUp*>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_OGJEADJKMNF { static constexpr ::std::uintptr_t rva = 0x174BB8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGJEADJKMNF"; using Fn = Fn_OGJEADJKMNF; };
    static ::Il2CppList<::RPG::Client::PlanetFesMiniGameBetUp*>* OGJEADJKMNF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNPMFCIIGA_OGJEADJKMNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PlanetFesMiniGameBetUp*>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNPMFCIIGA_OGJEADJKMNF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BIMPIILOION = ::CPAPEMAMFLL* (*)(::RPG::GameCore::PlanetFesGameType, const ::MethodInfo*);
    struct Hook_BIMPIILOION { static constexpr ::std::uintptr_t rva = 0x174BBC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIMPIILOION"; using Fn = Fn_BIMPIILOION; };
    static ::CPAPEMAMFLL* BIMPIILOION(::RPG::GameCore::PlanetFesGameType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNPMFCIIGA_BIMPIILOION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CPAPEMAMFLL* (*)(::RPG::GameCore::PlanetFesGameType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNPMFCIIGA_BIMPIILOION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHNPMFCIIGA) == 0x10, "GHNPMFCIIGA size mismatch");
UNITYSDK_DIAG_POP
