#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JHMPCKMLALE_HGBMGFHHCAO_OFFSET UNITYSDK_OFFSET(0xC0C8A70)
#define JHMPCKMLALE_PDGIEOJCLDD_OFFSET UNITYSDK_OFFSET(0xC0C8B60)

namespace offsets {
struct JHMPCKMLALE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58534u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HGBMGFHHCAO = 0xC0C8A70u;
    static constexpr ::std::uintptr_t kRva_PDGIEOJCLDD = 0xC0C8B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHMPCKMLALE_TypeDefinitionIndex = 58534u;
#pragma pack(push, 1)
class JHMPCKMLALE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HGBMGFHHCAO = ::OBEPKIPNAHF* (*)(::GIBILAKDENF*, const ::MethodInfo*);
    struct Hook_HGBMGFHHCAO { static constexpr ::std::uintptr_t rva = 0xC0C8A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGBMGFHHCAO"; using Fn = Fn_HGBMGFHHCAO; };
    static ::OBEPKIPNAHF* HGBMGFHHCAO(::GIBILAKDENF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHMPCKMLALE_HGBMGFHHCAO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OBEPKIPNAHF* (*)(::GIBILAKDENF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHMPCKMLALE_HGBMGFHHCAO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PDGIEOJCLDD = ::GIBILAKDENF* (*)(::RPG::GameCore::BattleQTEBaseConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_PDGIEOJCLDD { static constexpr ::std::uintptr_t rva = 0xC0C8B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDGIEOJCLDD"; using Fn = Fn_PDGIEOJCLDD; };
    static ::GIBILAKDENF* PDGIEOJCLDD(::RPG::GameCore::BattleQTEBaseConfig* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHMPCKMLALE_PDGIEOJCLDD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GIBILAKDENF* (*)(::RPG::GameCore::BattleQTEBaseConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHMPCKMLALE_PDGIEOJCLDD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHMPCKMLALE) == 0x10, "JHMPCKMLALE size mismatch");
UNITYSDK_DIAG_POP
