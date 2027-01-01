#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LACOBCDLLNE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC5A20D0)
#define LACOBCDLLNE_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0xC5A2190)
#define LACOBCDLLNE_BPLPBPMEODA_OFFSET_3 UNITYSDK_OFFSET(0xC5A2250)
#define LACOBCDLLNE_BPLPBPMEODA_OFFSET_4 UNITYSDK_OFFSET(0xC5A2310)
#define LACOBCDLLNE_BPLPBPMEODA_OFFSET_5 UNITYSDK_OFFSET(0xC5A23F0)

namespace offsets {
struct LACOBCDLLNE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70993u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC5A20D0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0xC5A2190u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_3 = 0xC5A2250u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_4 = 0xC5A2310u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_5 = 0xC5A23F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LACOBCDLLNE_TypeDefinitionIndex = 70993u;
#pragma pack(push, 1)
class LACOBCDLLNE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::RPG::Client::IRogueTournGameScoreSettleResult* (*)(::FBBOKKLGKGL*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC5A20D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::RPG::Client::IRogueTournGameScoreSettleResult* BPLPBPMEODA(::FBBOKKLGKGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LACOBCDLLNE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGameScoreSettleResult* (*)(::FBBOKKLGKGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LACOBCDLLNE_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_2 = ::RPG::Client::IRogueTournGameScoreSettleResult* (*)(::DCDMPLJNBJC*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0xC5A2190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    static ::RPG::Client::IRogueTournGameScoreSettleResult* BPLPBPMEODA_2(::DCDMPLJNBJC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LACOBCDLLNE_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGameScoreSettleResult* (*)(::DCDMPLJNBJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LACOBCDLLNE_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_3 = ::RPG::Client::IRogueTournGameScoreSettleResult* (*)(::BJLNEBBMMOE*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_3 { static constexpr ::std::uintptr_t rva = 0xC5A2250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_3; };
    static ::RPG::Client::IRogueTournGameScoreSettleResult* BPLPBPMEODA_3(::BJLNEBBMMOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LACOBCDLLNE_BPLPBPMEODA_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGameScoreSettleResult* (*)(::BJLNEBBMMOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LACOBCDLLNE_BPLPBPMEODA_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_4 = ::RPG::Client::IRogueTournGameScoreSettleResult* (*)(::GKHFFKMFMEN*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_4 { static constexpr ::std::uintptr_t rva = 0xC5A2310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_4; };
    static ::RPG::Client::IRogueTournGameScoreSettleResult* BPLPBPMEODA_4(::GKHFFKMFMEN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LACOBCDLLNE_BPLPBPMEODA_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGameScoreSettleResult* (*)(::GKHFFKMFMEN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LACOBCDLLNE_BPLPBPMEODA_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_5 = ::RPG::Client::IRogueTournGameDivisionSettleResult* (*)(::JGMDJIENFFH*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_5 { static constexpr ::std::uintptr_t rva = 0xC5A23F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_5; };
    static ::RPG::Client::IRogueTournGameDivisionSettleResult* BPLPBPMEODA_5(::JGMDJIENFFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LACOBCDLLNE_BPLPBPMEODA_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGameDivisionSettleResult* (*)(::JGMDJIENFFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LACOBCDLLNE_BPLPBPMEODA_OFFSET_5);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LACOBCDLLNE) == 0x10, "LACOBCDLLNE size mismatch");
UNITYSDK_DIAG_POP
