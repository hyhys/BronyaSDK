#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMMINIGAMECOLLECTCOINTEMPLATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F769930)
#define RPG_GAMECORE_FIVEDIMMINIGAMECOLLECTCOINTEMPLATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7697E0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimMiniGameCollectCoinTemplate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19585u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CurveIndex = 0x10u;
    static constexpr ::std::size_t kField_TemplateEvent = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F769930u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7697E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimMiniGameCollectCoinTemplate_TypeDefinitionIndex = 19585u;
#pragma pack(push, 1)
class FiveDimMiniGameCollectCoinTemplate : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::System::UInt32>* CurveIndex; // 0x10
    ::System::String* TemplateEvent; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F769930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMINIGAMECOLLECTCOINTEMPLATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMINIGAMECOLLECTCOINTEMPLATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMiniGameCollectCoinTemplate**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7697E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimMiniGameCollectCoinTemplate** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMINIGAMECOLLECTCOINTEMPLATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMiniGameCollectCoinTemplate**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMINIGAMECOLLECTCOINTEMPLATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimMiniGameCollectCoinTemplate) == 0x20, "FiveDimMiniGameCollectCoinTemplate size mismatch");
static_assert(offsetof(FiveDimMiniGameCollectCoinTemplate, CurveIndex) == 0x10, "FiveDimMiniGameCollectCoinTemplate.CurveIndex offset mismatch");
static_assert(offsetof(FiveDimMiniGameCollectCoinTemplate, TemplateEvent) == 0x18, "FiveDimMiniGameCollectCoinTemplate.TemplateEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
