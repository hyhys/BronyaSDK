#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BBEAKAOGPJC_CFDEGDEHCJE_OFFSET UNITYSDK_OFFSET(0x17967EF0)
#define BBEAKAOGPJC_APFIHBCFAEH_OFFSET UNITYSDK_OFFSET(0x17967F70)
#define BBEAKAOGPJC_APFIHBCFAEH_OFFSET_2 UNITYSDK_OFFSET(0x17968070)
#define BBEAKAOGPJC_ECLMPACNLEF_OFFSET UNITYSDK_OFFSET(0x17968240)
#define BBEAKAOGPJC_ECLMPACNLEF_OFFSET_2 UNITYSDK_OFFSET(0x17968620)

namespace offsets {
struct BBEAKAOGPJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56520u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CFDEGDEHCJE = 0x17967EF0u;
    static constexpr ::std::uintptr_t kRva_APFIHBCFAEH = 0x17967F70u;
    static constexpr ::std::uintptr_t kRva_APFIHBCFAEH_2 = 0x17968070u;
    static constexpr ::std::uintptr_t kRva_ECLMPACNLEF = 0x17968240u;
    static constexpr ::std::uintptr_t kRva_ECLMPACNLEF_2 = 0x17968620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBEAKAOGPJC_TypeDefinitionIndex = 56520u;
#pragma pack(push, 1)
class BBEAKAOGPJC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CFDEGDEHCJE = ::RPG::GameCore::GameEntity* (*)(::BMICACAAOGP*, const ::MethodInfo*);
    struct Hook_CFDEGDEHCJE { static constexpr ::std::uintptr_t rva = 0x17967EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFDEGDEHCJE"; using Fn = Fn_CFDEGDEHCJE; };
    static ::RPG::GameCore::GameEntity* CFDEGDEHCJE(::BMICACAAOGP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBEAKAOGPJC_CFDEGDEHCJE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::BMICACAAOGP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBEAKAOGPJC_CFDEGDEHCJE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_APFIHBCFAEH = ::RPG::GameCore::GameEntity* (*)(::BMICACAAOGP*, ::RPG::GameCore::EntityType, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_APFIHBCFAEH { static constexpr ::std::uintptr_t rva = 0x17967F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APFIHBCFAEH"; using Fn = Fn_APFIHBCFAEH; };
    static ::RPG::GameCore::GameEntity* APFIHBCFAEH(::BMICACAAOGP* a1, ::RPG::GameCore::EntityType a2, ::RPG::GameCore::GameEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBEAKAOGPJC_APFIHBCFAEH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::BMICACAAOGP*, ::RPG::GameCore::EntityType, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBEAKAOGPJC_APFIHBCFAEH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_APFIHBCFAEH_2 = ::RPG::GameCore::GameEntity* (*)(::BMICACAAOGP*, ::RPG::GameCore::EntityType, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_APFIHBCFAEH_2 { static constexpr ::std::uintptr_t rva = 0x17968070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APFIHBCFAEH"; using Fn = Fn_APFIHBCFAEH_2; };
    static ::RPG::GameCore::GameEntity* APFIHBCFAEH_2(::BMICACAAOGP* a1, ::RPG::GameCore::EntityType a2, ::Il2CppList<::RPG::GameCore::GameEntity*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBEAKAOGPJC_APFIHBCFAEH_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::BMICACAAOGP*, ::RPG::GameCore::EntityType, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBEAKAOGPJC_APFIHBCFAEH_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ECLMPACNLEF = ::System::Void (*)(::BMICACAAOGP*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::EntityType, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_ECLMPACNLEF { static constexpr ::std::uintptr_t rva = 0x17968240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECLMPACNLEF"; using Fn = Fn_ECLMPACNLEF; };
    static ::System::Void ECLMPACNLEF(::BMICACAAOGP* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, ::RPG::GameCore::EntityType a3, ::Il2CppList<::RPG::GameCore::GameEntity*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBEAKAOGPJC_ECLMPACNLEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::BMICACAAOGP*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::EntityType, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBEAKAOGPJC_ECLMPACNLEF_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ECLMPACNLEF_2 = ::System::Void (*)(::BMICACAAOGP*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::EntityTypeMask, ::RPG::GameCore::AliveStateMask, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_ECLMPACNLEF_2 { static constexpr ::std::uintptr_t rva = 0x17968620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECLMPACNLEF"; using Fn = Fn_ECLMPACNLEF_2; };
    static ::System::Void ECLMPACNLEF_2(::BMICACAAOGP* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, ::RPG::GameCore::EntityTypeMask a3, ::RPG::GameCore::AliveStateMask a4, ::Il2CppList<::RPG::GameCore::GameEntity*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBEAKAOGPJC_ECLMPACNLEF_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::BMICACAAOGP*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::EntityTypeMask, ::RPG::GameCore::AliveStateMask, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBEAKAOGPJC_ECLMPACNLEF_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBEAKAOGPJC) == 0x10, "BBEAKAOGPJC size mismatch");
UNITYSDK_DIAG_POP
