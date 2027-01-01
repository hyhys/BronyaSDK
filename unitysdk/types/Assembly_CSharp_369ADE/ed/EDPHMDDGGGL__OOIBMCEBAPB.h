#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ed/EDPHMDDGGGL__StoryCharacterType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/np/NPCSubType.h"

#define EDPHMDDGGGL_OOIBMCEBAPB_CTOR_OFFSET UNITYSDK_OFFSET(0x15D20240)

namespace offsets {
struct EDPHMDDGGGL__OOIBMCEBAPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63255u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LIGGALJGCFH = 0x10u;
    static constexpr ::std::size_t kField_LPLGFNAGHON = 0x18u;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x20u;
    static constexpr ::std::size_t kField_EPGBFPKDFNF = 0x28u;
    static constexpr ::std::size_t kField_OJDMHBKCEEM = 0x30u;
    static constexpr ::std::size_t kField_FMCILNHKMNO = 0x38u;
    static constexpr ::std::size_t kField_KCEMHIBMNGH = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D20240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDPHMDDGGGL__OOIBMCEBAPB_TypeDefinitionIndex = 63255u;
#pragma pack(push, 1)
class EDPHMDDGGGL__OOIBMCEBAPB : public ::Il2CppObject {
public:
    ::System::String* LIGGALJGCFH; // 0x10
    ::RPG::GameCore::CreateCharacter* LPLGFNAGHON; // 0x18
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x20
    ::System::String* EPGBFPKDFNF; // 0x28
    ::System::String* OJDMHBKCEEM; // 0x30
    ::EDPHMDDGGGL__StoryCharacterType FMCILNHKMNO; // 0x38
    ::RPG::GameCore::NPCSubType KCEMHIBMNGH; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D20240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDPHMDDGGGL_OOIBMCEBAPB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDPHMDDGGGL_OOIBMCEBAPB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDPHMDDGGGL__OOIBMCEBAPB) == 0x40, "EDPHMDDGGGL__OOIBMCEBAPB size mismatch");
static_assert(offsetof(EDPHMDDGGGL__OOIBMCEBAPB, LIGGALJGCFH) == 0x10, "EDPHMDDGGGL__OOIBMCEBAPB.LIGGALJGCFH offset mismatch");
static_assert(offsetof(EDPHMDDGGGL__OOIBMCEBAPB, LPLGFNAGHON) == 0x18, "EDPHMDDGGGL__OOIBMCEBAPB.LPLGFNAGHON offset mismatch");
static_assert(offsetof(EDPHMDDGGGL__OOIBMCEBAPB, GGKGFABFGFE) == 0x20, "EDPHMDDGGGL__OOIBMCEBAPB.GGKGFABFGFE offset mismatch");
static_assert(offsetof(EDPHMDDGGGL__OOIBMCEBAPB, EPGBFPKDFNF) == 0x28, "EDPHMDDGGGL__OOIBMCEBAPB.EPGBFPKDFNF offset mismatch");
static_assert(offsetof(EDPHMDDGGGL__OOIBMCEBAPB, OJDMHBKCEEM) == 0x30, "EDPHMDDGGGL__OOIBMCEBAPB.OJDMHBKCEEM offset mismatch");
static_assert(offsetof(EDPHMDDGGGL__OOIBMCEBAPB, FMCILNHKMNO) == 0x38, "EDPHMDDGGGL__OOIBMCEBAPB.FMCILNHKMNO offset mismatch");
static_assert(offsetof(EDPHMDDGGGL__OOIBMCEBAPB, KCEMHIBMNGH) == 0x3C, "EDPHMDDGGGL__OOIBMCEBAPB.KCEMHIBMNGH offset mismatch");
UNITYSDK_DIAG_POP
