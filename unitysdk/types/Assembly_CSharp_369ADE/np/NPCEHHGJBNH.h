#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPCEHHGJBNH_FHMDABGDGMM_OFFSET UNITYSDK_OFFSET(0xCDA91F0)
#define NPCEHHGJBNH_NMGGBILIIMP_OFFSET UNITYSDK_OFFSET(0xCDA92A0)

namespace offsets {
struct NPCEHHGJBNH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72010u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FHMDABGDGMM = 0xCDA91F0u;
    static constexpr ::std::uintptr_t kRva_NMGGBILIIMP = 0xCDA92A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPCEHHGJBNH_TypeDefinitionIndex = 72010u;
#pragma pack(push, 1)
class NPCEHHGJBNH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FHMDABGDGMM = ::RPG::Client::BaseShaderPropertyTransition* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_FHMDABGDGMM { static constexpr ::std::uintptr_t rva = 0xCDA91F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHMDABGDGMM"; using Fn = Fn_FHMDABGDGMM; };
    static ::RPG::Client::BaseShaderPropertyTransition* FHMDABGDGMM(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPCEHHGJBNH_FHMDABGDGMM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BaseShaderPropertyTransition* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPCEHHGJBNH_FHMDABGDGMM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NMGGBILIIMP = ::RPG::Client::CharacterShaderPropertyTransition* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_NMGGBILIIMP { static constexpr ::std::uintptr_t rva = 0xCDA92A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMGGBILIIMP"; using Fn = Fn_NMGGBILIIMP; };
    static ::RPG::Client::CharacterShaderPropertyTransition* NMGGBILIIMP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPCEHHGJBNH_NMGGBILIIMP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CharacterShaderPropertyTransition* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPCEHHGJBNH_NMGGBILIIMP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPCEHHGJBNH) == 0x10, "NPCEHHGJBNH size mismatch");
UNITYSDK_DIAG_POP
