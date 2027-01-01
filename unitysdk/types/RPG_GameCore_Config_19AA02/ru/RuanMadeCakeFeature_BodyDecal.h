#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ru/RuanMadeCakeFeatureConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/bm/BMAGJGLPIIF.h"

#define RPG_GAMECORE_RUANMADECAKEFEATURE_BODYDECAL_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB26320)
#define RPG_GAMECORE_RUANMADECAKEFEATURE_BODYDECAL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB26D90)
#define RPG_GAMECORE_RUANMADECAKEFEATURE_BODYDECAL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB26330)

namespace RPG::GameCore {
namespace offsets {
struct RuanMadeCakeFeature_BodyDecal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18250u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DecalTex = 0x18u;
    static constexpr ::std::size_t kField_FilingAndOffset = 0x20u;
    static constexpr ::std::size_t kField_CustomColor = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB26320u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB26D90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB26330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuanMadeCakeFeature_BodyDecal_TypeDefinitionIndex = 18250u;
#pragma pack(push, 1)
class RuanMadeCakeFeature_BodyDecal : public ::RPG::GameCore::RuanMadeCakeFeatureConfig {
public:
    ::System::String* DecalTex; // 0x18
    ::BMAGJGLPIIF FilingAndOffset; // 0x20
    ::Il2CppArray<::BMAGJGLPIIF>* CustomColor; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB26320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUANMADECAKEFEATURE_BODYDECAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUANMADECAKEFEATURE_BODYDECAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RuanMadeCakeFeature_BodyDecal**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB26D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RuanMadeCakeFeature_BodyDecal** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUANMADECAKEFEATURE_BODYDECAL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RuanMadeCakeFeature_BodyDecal**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUANMADECAKEFEATURE_BODYDECAL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RuanMadeCakeFeature_BodyDecal*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB26330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RuanMadeCakeFeature_BodyDecal* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUANMADECAKEFEATURE_BODYDECAL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RuanMadeCakeFeature_BodyDecal*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUANMADECAKEFEATURE_BODYDECAL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuanMadeCakeFeature_BodyDecal) == 0x38, "RuanMadeCakeFeature_BodyDecal size mismatch");
static_assert(offsetof(RuanMadeCakeFeature_BodyDecal, DecalTex) == 0x18, "RuanMadeCakeFeature_BodyDecal.DecalTex offset mismatch");
static_assert(offsetof(RuanMadeCakeFeature_BodyDecal, FilingAndOffset) == 0x20, "RuanMadeCakeFeature_BodyDecal.FilingAndOffset offset mismatch");
static_assert(offsetof(RuanMadeCakeFeature_BodyDecal, CustomColor) == 0x30, "RuanMadeCakeFeature_BodyDecal.CustomColor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
