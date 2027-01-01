#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OEJLAIDGOKE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCF06B10)
#define OEJLAIDGOKE_COEMCOBPMKD_OFFSET UNITYSDK_OFFSET(0xCF06D40)

namespace offsets {
struct OEJLAIDGOKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78585u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCF06B10u;
    static constexpr ::std::uintptr_t kRva_COEMCOBPMKD = 0xCF06D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEJLAIDGOKE_TypeDefinitionIndex = 78585u;
#pragma pack(push, 1)
class OEJLAIDGOKE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::AHOKLDGHMFG* (*)(::RPG::GameCore::SwordTrainingEffectRow*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCF06B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::AHOKLDGHMFG* BPLPBPMEODA(::RPG::GameCore::SwordTrainingEffectRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJLAIDGOKE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AHOKLDGHMFG* (*)(::RPG::GameCore::SwordTrainingEffectRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJLAIDGOKE_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_COEMCOBPMKD = ::System::Void (*)(::RPG::GameCore::SwordTrainingEffectRow*, const ::MethodInfo*);
    struct Hook_COEMCOBPMKD { static constexpr ::std::uintptr_t rva = 0xCF06D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COEMCOBPMKD"; using Fn = Fn_COEMCOBPMKD; };
    static ::System::Void COEMCOBPMKD(::RPG::GameCore::SwordTrainingEffectRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJLAIDGOKE_COEMCOBPMKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::SwordTrainingEffectRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJLAIDGOKE_COEMCOBPMKD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEJLAIDGOKE) == 0x10, "OEJLAIDGOKE size mismatch");
UNITYSDK_DIAG_POP
