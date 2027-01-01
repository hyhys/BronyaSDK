#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ia/IAJLHKIHBFB.h"

#define GFPBPPJIPJF_CTOR_OFFSET UNITYSDK_OFFSET(0x1748BF90)

namespace offsets {
struct GFPBPPJIPJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81207u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDAOEANOKCK = 0x28u;
    static constexpr ::std::size_t kField_OMELIJLJMME = 0x30u;
    static constexpr ::std::size_t kField_JGCADGDDNCK = 0x38u;
    static constexpr ::std::size_t kField_NCPOBICNFCH = 0x40u;
    static constexpr ::std::size_t kField_CJBIMPODIFN = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1748BF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFPBPPJIPJF_TypeDefinitionIndex = 81207u;
#pragma pack(push, 1)
class GFPBPPJIPJF : public ::IAJLHKIHBFB {
public:
    ::Il2CppArray<::HJMFDDMHOJC*>* DDAOEANOKCK; // 0x28
    ::UnityEngine::Transform* OMELIJLJMME; // 0x30
    ::RPG::Client::LittleGame::PixAir::PixAirLevelController* JGCADGDDNCK; // 0x38
    ::RPG::Client::PixAir::IPixAirBattleAction* NCPOBICNFCH; // 0x40
    ::HJMFDDMHOJC* CJBIMPODIFN; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1748BF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFPBPPJIPJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFPBPPJIPJF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFPBPPJIPJF) == 0x50, "GFPBPPJIPJF size mismatch");
static_assert(offsetof(GFPBPPJIPJF, DDAOEANOKCK) == 0x28, "GFPBPPJIPJF.DDAOEANOKCK offset mismatch");
static_assert(offsetof(GFPBPPJIPJF, OMELIJLJMME) == 0x30, "GFPBPPJIPJF.OMELIJLJMME offset mismatch");
static_assert(offsetof(GFPBPPJIPJF, JGCADGDDNCK) == 0x38, "GFPBPPJIPJF.JGCADGDDNCK offset mismatch");
static_assert(offsetof(GFPBPPJIPJF, NCPOBICNFCH) == 0x40, "GFPBPPJIPJF.NCPOBICNFCH offset mismatch");
static_assert(offsetof(GFPBPPJIPJF, CJBIMPODIFN) == 0x48, "GFPBPPJIPJF.CJBIMPODIFN offset mismatch");
UNITYSDK_DIAG_POP
