#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChimeraDuelValueGetter.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelAttributeSelectorType.h"

#define RPG_GAMECORE_CHIMERADUELCASTERATTRIBUTEVALUEGETTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F65B470)
#define RPG_GAMECORE_CHIMERADUELCASTERATTRIBUTEVALUEGETTER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F65B420)
#define RPG_GAMECORE_CHIMERADUELCASTERATTRIBUTEVALUEGETTER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F65B480)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelCasterAttributeValueGetter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16521u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Attribute = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F65B470u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F65B420u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F65B480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelCasterAttributeValueGetter_TypeDefinitionIndex = 16521u;
#pragma pack(push, 1)
class ChimeraDuelCasterAttributeValueGetter : public ::RPG::GameCore::BaseChimeraDuelValueGetter {
public:
    ::RPG::GameCore::ChimeraDuelAttributeSelectorType Attribute; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F65B470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELCASTERATTRIBUTEVALUEGETTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELCASTERATTRIBUTEVALUEGETTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelCasterAttributeValueGetter**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F65B420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelCasterAttributeValueGetter** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELCASTERATTRIBUTEVALUEGETTER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelCasterAttributeValueGetter**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELCASTERATTRIBUTEVALUEGETTER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelCasterAttributeValueGetter*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F65B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelCasterAttributeValueGetter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELCASTERATTRIBUTEVALUEGETTER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelCasterAttributeValueGetter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELCASTERATTRIBUTEVALUEGETTER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelCasterAttributeValueGetter) == 0x18, "ChimeraDuelCasterAttributeValueGetter size mismatch");
static_assert(offsetof(ChimeraDuelCasterAttributeValueGetter, Attribute) == 0x10, "ChimeraDuelCasterAttributeValueGetter.Attribute offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
