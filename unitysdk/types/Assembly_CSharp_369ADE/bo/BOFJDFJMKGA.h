#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonsterWeaknessSpecialType.h"

#define BOFJDFJMKGA_CTOR_OFFSET UNITYSDK_OFFSET(0xD13F460)

namespace offsets {
struct BOFJDFJMKGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57875u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBMMBAKDJBC = 0x10u;
    static constexpr ::std::size_t kField_GNDCCBNILML = 0x18u;
    static constexpr ::std::size_t kField_KFEMJMKMGIJ = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD13F460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOFJDFJMKGA_TypeDefinitionIndex = 57875u;
#pragma pack(push, 1)
class BOFJDFJMKGA : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* BBMMBAKDJBC; // 0x10
    ::System::Boolean GNDCCBNILML; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::GameCore::MonsterWeaknessSpecialType KFEMJMKMGIJ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD13F460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOFJDFJMKGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOFJDFJMKGA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOFJDFJMKGA) == 0x20, "BOFJDFJMKGA size mismatch");
static_assert(offsetof(BOFJDFJMKGA, BBMMBAKDJBC) == 0x10, "BOFJDFJMKGA.BBMMBAKDJBC offset mismatch");
static_assert(offsetof(BOFJDFJMKGA, GNDCCBNILML) == 0x18, "BOFJDFJMKGA.GNDCCBNILML offset mismatch");
static_assert(offsetof(BOFJDFJMKGA, KFEMJMKMGIJ) == 0x1C, "BOFJDFJMKGA.KFEMJMKMGIJ offset mismatch");
UNITYSDK_DIAG_POP
