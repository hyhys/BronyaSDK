#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LNCDGEMHKJA_CTOR_OFFSET UNITYSDK_OFFSET(0xC7A0C40)
#define LNCDGEMHKJA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC7A0700)
#define LNCDGEMHKJA_NBBMINIOAIP_OFFSET UNITYSDK_OFFSET(0xC7A0B10)

namespace offsets {
struct LNCDGEMHKJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69732u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7A0C40u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC7A0700u;
    static constexpr ::std::uintptr_t kRva_NBBMINIOAIP = 0xC7A0B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNCDGEMHKJA_TypeDefinitionIndex = 69732u;
#pragma pack(push, 1)
class LNCDGEMHKJA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7A0C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNCDGEMHKJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNCDGEMHKJA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::Client::CommonActivityLightConeRewardData* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC7A0700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::RPG::Client::CommonActivityLightConeRewardData* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNCDGEMHKJA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CommonActivityLightConeRewardData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNCDGEMHKJA_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NBBMINIOAIP = ::RPG::Client::CommonActivityLightConeRewardGroup* (*)(::RPG::GameCore::PlanetFesOpticalRow*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_NBBMINIOAIP { static constexpr ::std::uintptr_t rva = 0xC7A0B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBBMINIOAIP"; using Fn = Fn_NBBMINIOAIP; };
    static ::RPG::Client::CommonActivityLightConeRewardGroup* NBBMINIOAIP(::RPG::GameCore::PlanetFesOpticalRow* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNCDGEMHKJA_NBBMINIOAIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CommonActivityLightConeRewardGroup* (*)(::RPG::GameCore::PlanetFesOpticalRow*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNCDGEMHKJA_NBBMINIOAIP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNCDGEMHKJA) == 0x10, "LNCDGEMHKJA size mismatch");
UNITYSDK_DIAG_POP
