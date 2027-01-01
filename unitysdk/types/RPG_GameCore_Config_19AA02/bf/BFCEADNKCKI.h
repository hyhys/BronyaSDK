#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleResultConditionType.h"

#define BFCEADNKCKI_CTOR_OFFSET UNITYSDK_OFFSET(0x1F800690)
#define BFCEADNKCKI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F800510)

namespace offsets {
struct BFCEADNKCKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15667u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LOAGIPDPLFM = 0x10u;
    static constexpr ::std::size_t kField_DBLDCKODNEN = 0x14u;
    static constexpr ::std::size_t kField_FHPMEIECKLG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F800690u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F800510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFCEADNKCKI_TypeDefinitionIndex = 15667u;
#pragma pack(push, 1)
class BFCEADNKCKI : public ::Il2CppObject {
public:
    ::RPG::GameCore::BattleResultConditionType LOAGIPDPLFM; // 0x10
    ::System::UInt32 DBLDCKODNEN; // 0x14
    ::System::Single FHPMEIECKLG; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F800690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFCEADNKCKI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFCEADNKCKI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BFCEADNKCKI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F800510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BFCEADNKCKI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFCEADNKCKI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BFCEADNKCKI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFCEADNKCKI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFCEADNKCKI) == 0x20, "BFCEADNKCKI size mismatch");
static_assert(offsetof(BFCEADNKCKI, LOAGIPDPLFM) == 0x10, "BFCEADNKCKI.LOAGIPDPLFM offset mismatch");
static_assert(offsetof(BFCEADNKCKI, DBLDCKODNEN) == 0x14, "BFCEADNKCKI.DBLDCKODNEN offset mismatch");
static_assert(offsetof(BFCEADNKCKI, FHPMEIECKLG) == 0x18, "BFCEADNKCKI.FHPMEIECKLG offset mismatch");
UNITYSDK_DIAG_POP
