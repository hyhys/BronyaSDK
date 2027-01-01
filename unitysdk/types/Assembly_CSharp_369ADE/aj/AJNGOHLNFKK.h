#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AJNGOHLNFKK_CTOR_OFFSET UNITYSDK_OFFSET(0x16D14150)
#define AJNGOHLNFKK_JCEMLMIABIP_OFFSET UNITYSDK_OFFSET(0x16D13E60)
#define AJNGOHLNFKK_JCEMLMIABIP_OFFSET_2 UNITYSDK_OFFSET(0x16D140E0)
#define AJNGOHLNFKK_NECKGJFCFJK_OFFSET UNITYSDK_OFFSET(0x16D13FF0)

namespace offsets {
struct AJNGOHLNFKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69672u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D14150u;
    static constexpr ::std::uintptr_t kRva_JCEMLMIABIP = 0x16D13E60u;
    static constexpr ::std::uintptr_t kRva_JCEMLMIABIP_2 = 0x16D140E0u;
    static constexpr ::std::uintptr_t kRva_NECKGJFCFJK = 0x16D13FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJNGOHLNFKK_TypeDefinitionIndex = 69672u;
#pragma pack(push, 1)
class AJNGOHLNFKK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D14150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJNGOHLNFKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJNGOHLNFKK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JCEMLMIABIP = ::RPG::Client::IPlanetFesBuff* (*)(void*, ::RPG::GameCore::PlanetFesEffectRow*, const ::MethodInfo*);
    struct Hook_JCEMLMIABIP { static constexpr ::std::uintptr_t rva = 0x16D13E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCEMLMIABIP"; using Fn = Fn_JCEMLMIABIP; };
    ::RPG::Client::IPlanetFesBuff* JCEMLMIABIP(::RPG::GameCore::PlanetFesEffectRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJNGOHLNFKK_JCEMLMIABIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IPlanetFesBuff* (*)(void*, ::RPG::GameCore::PlanetFesEffectRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJNGOHLNFKK_JCEMLMIABIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCEMLMIABIP_2 = ::RPG::Client::IPlanetFesBuff* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JCEMLMIABIP_2 { static constexpr ::std::uintptr_t rva = 0x16D140E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCEMLMIABIP"; using Fn = Fn_JCEMLMIABIP_2; };
    ::RPG::Client::IPlanetFesBuff* JCEMLMIABIP_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJNGOHLNFKK_JCEMLMIABIP_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IPlanetFesBuff* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJNGOHLNFKK_JCEMLMIABIP_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NECKGJFCFJK = ::RPG::Client::BasePlanetFesBuff* (*)(void*, ::RPG::GameCore::PlanetFesEffectType, const ::MethodInfo*);
    struct Hook_NECKGJFCFJK { static constexpr ::std::uintptr_t rva = 0x16D13FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NECKGJFCFJK"; using Fn = Fn_NECKGJFCFJK; };
    ::RPG::Client::BasePlanetFesBuff* NECKGJFCFJK(::RPG::GameCore::PlanetFesEffectType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJNGOHLNFKK_NECKGJFCFJK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BasePlanetFesBuff* (*)(void*, ::RPG::GameCore::PlanetFesEffectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJNGOHLNFKK_NECKGJFCFJK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJNGOHLNFKK) == 0x10, "AJNGOHLNFKK size mismatch");
UNITYSDK_DIAG_POP
