#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LDJLOIJHLOC_DBIFDPDBMKK_CTOR_OFFSET UNITYSDK_OFFSET(0xC60FEA0)
#define LDJLOIJHLOC_DBIFDPDBMKK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC610000)
#define LDJLOIJHLOC_DBIFDPDBMKK_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC60FAA0)

namespace offsets {
struct LDJLOIJHLOC__DBIFDPDBMKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59813u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DJJKNHPLHDI = 0x10u;
    static constexpr ::std::size_t kField_HLEBHGOGINF = 0x18u;
    static constexpr ::std::size_t kField_JIIKAEMELPJ = 0x20u;
    static constexpr ::std::size_t kField_EOBLJJBOBIN = 0x28u;
    static constexpr ::std::size_t kField_DICDJJOJKGF = 0x30u;
    static constexpr ::std::size_t kField_FDNEHONELCD = 0x38u;
    static constexpr ::std::size_t kField_OJKLFLEHLKO = 0x44u;
    static constexpr ::std::size_t kField_PMFPJPONLLE = 0x50u;
    static constexpr ::std::size_t kField_EHGOOACNAFO = 0x5Cu;
    static constexpr ::std::size_t kField_BEIHEDFDKNM = 0x60u;
    static constexpr ::std::size_t kField_DHHGLHOOCMA = 0x61u;
    static constexpr ::std::size_t kField_ILAEHKNJEJG = 0x64u;
    static constexpr ::std::size_t kField_GGBKHGGBIBA = 0x68u;
    static constexpr ::std::size_t kField_IDKONBFPBLH = 0x74u;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x78u;
    static constexpr ::std::size_t kField_NMOBOOBPDMK = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC60FEA0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC610000u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC60FAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDJLOIJHLOC__DBIFDPDBMKK_TypeDefinitionIndex = 59813u;
#pragma pack(push, 1)
class LDJLOIJHLOC__DBIFDPDBMKK : public ::Il2CppObject {
public:
    ::NOEBJBDLNGN* DJJKNHPLHDI; // 0x10
    ::EDJNAGDJEKB* HLEBHGOGINF; // 0x18
    ::RPG::GameCore::AdventureCharacterController* JIIKAEMELPJ; // 0x20
    ::RPG::GameCore::GameEntity* EOBLJJBOBIN; // 0x28
    ::RPG::GameCore::TransformComponent* DICDJJOJKGF; // 0x30
    ::UnityEngine::Vector3 FDNEHONELCD; // 0x38
    ::UnityEngine::Vector3 OJKLFLEHLKO; // 0x44
    ::UnityEngine::Vector3 PMFPJPONLLE; // 0x50
    ::System::Single EHGOOACNAFO; // 0x5C
    ::System::Boolean BEIHEDFDKNM; // 0x60
    ::System::Boolean DHHGLHOOCMA; // 0x61
    ::std::uint8_t _pad_0x62[0x2];
    ::System::Single ILAEHKNJEJG; // 0x64
    ::UnityEngine::Vector3 GGBKHGGBIBA; // 0x68
    ::System::Single IDKONBFPBLH; // 0x74
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x78
    ::System::Int32 NMOBOOBPDMK; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC60FEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDJLOIJHLOC_DBIFDPDBMKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDJLOIJHLOC_DBIFDPDBMKK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC610000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDJLOIJHLOC_DBIFDPDBMKK_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDJLOIJHLOC_DBIFDPDBMKK_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC60FAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDJLOIJHLOC_DBIFDPDBMKK_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDJLOIJHLOC_DBIFDPDBMKK_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDJLOIJHLOC__DBIFDPDBMKK) == 0x88, "LDJLOIJHLOC__DBIFDPDBMKK size mismatch");
static_assert(offsetof(LDJLOIJHLOC__DBIFDPDBMKK, DJJKNHPLHDI) == 0x10, "LDJLOIJHLOC__DBIFDPDBMKK.DJJKNHPLHDI offset mismatch");
static_assert(offsetof(LDJLOIJHLOC__DBIFDPDBMKK, HLEBHGOGINF) == 0x18, "LDJLOIJHLOC__DBIFDPDBMKK.HLEBHGOGINF offset mismatch");
static_assert(offsetof(LDJLOIJHLOC__DBIFDPDBMKK, JIIKAEMELPJ) == 0x20, "LDJLOIJHLOC__DBIFDPDBMKK.JIIKAEMELPJ offset mismatch");
static_assert(offsetof(LDJLOIJHLOC__DBIFDPDBMKK, EOBLJJBOBIN) == 0x28, "LDJLOIJHLOC__DBIFDPDBMKK.EOBLJJBOBIN offset mismatch");
static_assert(offsetof(LDJLOIJHLOC__DBIFDPDBMKK, DICDJJOJKGF) == 0x30, "LDJLOIJHLOC__DBIFDPDBMKK.DICDJJOJKGF offset mismatch");
static_assert(offsetof(LDJLOIJHLOC__DBIFDPDBMKK, FDNEHONELCD) == 0x38, "LDJLOIJHLOC__DBIFDPDBMKK.FDNEHONELCD offset mismatch");
static_assert(offsetof(LDJLOIJHLOC__DBIFDPDBMKK, OJKLFLEHLKO) == 0x44, "LDJLOIJHLOC__DBIFDPDBMKK.OJKLFLEHLKO offset mismatch");
static_assert(offsetof(LDJLOIJHLOC__DBIFDPDBMKK, PMFPJPONLLE) == 0x50, "LDJLOIJHLOC__DBIFDPDBMKK.PMFPJPONLLE offset mismatch");
static_assert(offsetof(LDJLOIJHLOC__DBIFDPDBMKK, EHGOOACNAFO) == 0x5C, "LDJLOIJHLOC__DBIFDPDBMKK.EHGOOACNAFO offset mismatch");
static_assert(offsetof(LDJLOIJHLOC__DBIFDPDBMKK, BEIHEDFDKNM) == 0x60, "LDJLOIJHLOC__DBIFDPDBMKK.BEIHEDFDKNM offset mismatch");
static_assert(offsetof(LDJLOIJHLOC__DBIFDPDBMKK, DHHGLHOOCMA) == 0x61, "LDJLOIJHLOC__DBIFDPDBMKK.DHHGLHOOCMA offset mismatch");
static_assert(offsetof(LDJLOIJHLOC__DBIFDPDBMKK, ILAEHKNJEJG) == 0x64, "LDJLOIJHLOC__DBIFDPDBMKK.ILAEHKNJEJG offset mismatch");
static_assert(offsetof(LDJLOIJHLOC__DBIFDPDBMKK, GGBKHGGBIBA) == 0x68, "LDJLOIJHLOC__DBIFDPDBMKK.GGBKHGGBIBA offset mismatch");
static_assert(offsetof(LDJLOIJHLOC__DBIFDPDBMKK, IDKONBFPBLH) == 0x74, "LDJLOIJHLOC__DBIFDPDBMKK.IDKONBFPBLH offset mismatch");
static_assert(offsetof(LDJLOIJHLOC__DBIFDPDBMKK, BBFOLEOPPPL) == 0x78, "LDJLOIJHLOC__DBIFDPDBMKK.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(LDJLOIJHLOC__DBIFDPDBMKK, NMOBOOBPDMK) == 0x84, "LDJLOIJHLOC__DBIFDPDBMKK.NMOBOOBPDMK offset mismatch");
UNITYSDK_DIAG_POP
