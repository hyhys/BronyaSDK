#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingTag.h"

#define MLMHEAEPBIC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E93F130)

namespace offsets {
struct MLMHEAEPBIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45591u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKLKIJMICKC = 0x10u;
    static constexpr ::std::size_t kField_HFLDHJHJNCF = 0x18u;
    static constexpr ::std::size_t kField_GGJKBJFOAKA = 0x20u;
    static constexpr ::std::size_t kField_HLKIMFELHLG = 0x22u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E93F130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLMHEAEPBIC_TypeDefinitionIndex = 45591u;
#pragma pack(push, 1)
class MLMHEAEPBIC : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingDamageConfig*>* GKLKIJMICKC; // 0x10
    ::System::String* HFLDHJHJNCF; // 0x18
    ::RPG::GameCore::BangbooVsChenlingTag GGJKBJFOAKA; // 0x20
    ::RPG::GameCore::BangbooVsChenlingTag HLKIMFELHLG; // 0x22
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E93F130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLMHEAEPBIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLMHEAEPBIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLMHEAEPBIC) == 0x28, "MLMHEAEPBIC size mismatch");
static_assert(offsetof(MLMHEAEPBIC, GKLKIJMICKC) == 0x10, "MLMHEAEPBIC.GKLKIJMICKC offset mismatch");
static_assert(offsetof(MLMHEAEPBIC, HFLDHJHJNCF) == 0x18, "MLMHEAEPBIC.HFLDHJHJNCF offset mismatch");
static_assert(offsetof(MLMHEAEPBIC, GGJKBJFOAKA) == 0x20, "MLMHEAEPBIC.GGJKBJFOAKA offset mismatch");
static_assert(offsetof(MLMHEAEPBIC, HLKIMFELHLG) == 0x22, "MLMHEAEPBIC.HLKIMFELHLG offset mismatch");
UNITYSDK_DIAG_POP
