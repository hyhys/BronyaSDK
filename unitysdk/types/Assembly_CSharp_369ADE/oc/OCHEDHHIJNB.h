#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OCHEDHHIJNB_FAPKFFKNCOD_OFFSET UNITYSDK_OFFSET(0xCE80EE0)
#define OCHEDHHIJNB_FIFLBLPMGOO_OFFSET UNITYSDK_OFFSET(0xCE811A0)
#define OCHEDHHIJNB_IHOLEGDCFNO_OFFSET UNITYSDK_OFFSET(0xCE80F70)

namespace offsets {
struct OCHEDHHIJNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82151u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FAPKFFKNCOD = 0xCE80EE0u;
    static constexpr ::std::uintptr_t kRva_FIFLBLPMGOO = 0xCE811A0u;
    static constexpr ::std::uintptr_t kRva_IHOLEGDCFNO = 0xCE80F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCHEDHHIJNB_TypeDefinitionIndex = 82151u;
#pragma pack(push, 1)
class OCHEDHHIJNB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FAPKFFKNCOD = ::System::String* (*)(::ALMFLCJCHKP*, ::RPG::GameCore::ChenLingBattleEffectConfig*, const ::MethodInfo*);
    struct Hook_FAPKFFKNCOD { static constexpr ::std::uintptr_t rva = 0xCE80EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAPKFFKNCOD"; using Fn = Fn_FAPKFFKNCOD; };
    static ::System::String* FAPKFFKNCOD(::ALMFLCJCHKP* a1, ::RPG::GameCore::ChenLingBattleEffectConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCHEDHHIJNB_FAPKFFKNCOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::ALMFLCJCHKP*, ::RPG::GameCore::ChenLingBattleEffectConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCHEDHHIJNB_FAPKFFKNCOD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FIFLBLPMGOO = ::UnityEngine::Vector3 (*)(::ALMFLCJCHKP*, ::RPG::GameCore::ChenLingBattleEffectConfig*, ::LDLCIEJKBNH__AALIGKBHAPN*, const ::MethodInfo*);
    struct Hook_FIFLBLPMGOO { static constexpr ::std::uintptr_t rva = 0xCE811A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIFLBLPMGOO"; using Fn = Fn_FIFLBLPMGOO; };
    static ::UnityEngine::Vector3 FIFLBLPMGOO(::ALMFLCJCHKP* a1, ::RPG::GameCore::ChenLingBattleEffectConfig* a2, ::LDLCIEJKBNH__AALIGKBHAPN* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCHEDHHIJNB_FIFLBLPMGOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::ALMFLCJCHKP*, ::RPG::GameCore::ChenLingBattleEffectConfig*, ::LDLCIEJKBNH__AALIGKBHAPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCHEDHHIJNB_FIFLBLPMGOO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IHOLEGDCFNO = ::RPG::GameCore::ChenLingBattleEffectTier* (*)(::ALMFLCJCHKP*, ::Il2CppArray<::RPG::GameCore::ChenLingBattleEffectTier*>*, const ::MethodInfo*);
    struct Hook_IHOLEGDCFNO { static constexpr ::std::uintptr_t rva = 0xCE80F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHOLEGDCFNO"; using Fn = Fn_IHOLEGDCFNO; };
    static ::RPG::GameCore::ChenLingBattleEffectTier* IHOLEGDCFNO(::ALMFLCJCHKP* a1, ::Il2CppArray<::RPG::GameCore::ChenLingBattleEffectTier*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCHEDHHIJNB_IHOLEGDCFNO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChenLingBattleEffectTier* (*)(::ALMFLCJCHKP*, ::Il2CppArray<::RPG::GameCore::ChenLingBattleEffectTier*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCHEDHHIJNB_IHOLEGDCFNO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCHEDHHIJNB) == 0x10, "OCHEDHHIJNB size mismatch");
UNITYSDK_DIAG_POP
