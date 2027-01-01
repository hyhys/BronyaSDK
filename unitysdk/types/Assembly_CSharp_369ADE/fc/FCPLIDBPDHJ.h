#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureMoveOnNavMeshFaceToType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureMoveOnNavMeshMoveCalcType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FCPLIDBPDHJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1710D170)
#define FCPLIDBPDHJ_CLEAR_OFFSET UNITYSDK_OFFSET(0x1710D100)

namespace offsets {
struct FCPLIDBPDHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59422u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FMBKMMFOPIL = 0x10u;
    static constexpr ::std::size_t kField_OGMHHHNEEGI = 0x18u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x1Cu;
    static constexpr ::std::size_t kField_HPOPKKLENGD = 0x20u;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x24u;
    static constexpr ::std::size_t kField_GCJMFBKLGHI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1710D170u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1710D100u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCPLIDBPDHJ_TypeDefinitionIndex = 59422u;
#pragma pack(push, 1)
class FCPLIDBPDHJ : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* FMBKMMFOPIL; // 0x10
    ::RPG::GameCore::AdventureMoveOnNavMeshFaceToType OGMHHHNEEGI; // 0x18
    ::System::Single IEHPFADHJFD; // 0x1C
    ::RPG::GameCore::AdventureMoveOnNavMeshMoveCalcType HPOPKKLENGD; // 0x20
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x24
    ::System::Single GCJMFBKLGHI; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1710D170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCPLIDBPDHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCPLIDBPDHJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1710D100u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCPLIDBPDHJ_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCPLIDBPDHJ_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCPLIDBPDHJ) == 0x38, "FCPLIDBPDHJ size mismatch");
static_assert(offsetof(FCPLIDBPDHJ, FMBKMMFOPIL) == 0x10, "FCPLIDBPDHJ.FMBKMMFOPIL offset mismatch");
static_assert(offsetof(FCPLIDBPDHJ, OGMHHHNEEGI) == 0x18, "FCPLIDBPDHJ.OGMHHHNEEGI offset mismatch");
static_assert(offsetof(FCPLIDBPDHJ, IEHPFADHJFD) == 0x1C, "FCPLIDBPDHJ.IEHPFADHJFD offset mismatch");
static_assert(offsetof(FCPLIDBPDHJ, HPOPKKLENGD) == 0x20, "FCPLIDBPDHJ.HPOPKKLENGD offset mismatch");
static_assert(offsetof(FCPLIDBPDHJ, BBFOLEOPPPL) == 0x24, "FCPLIDBPDHJ.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(FCPLIDBPDHJ, GCJMFBKLGHI) == 0x30, "FCPLIDBPDHJ.GCJMFBKLGHI offset mismatch");
UNITYSDK_DIAG_POP
