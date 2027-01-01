#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceCellType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3Int.h"

#define DEFIOMELEOC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA565B0)

namespace offsets {
struct DEFIOMELEOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45558u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AKEHPNKLMEK = 0x10u;
    static constexpr ::std::size_t kField_GOOAMHHLHPJ = 0x18u;
    static constexpr ::std::size_t kField_GDIGGOLJIBJ = 0x24u;
    static constexpr ::std::size_t kField_LJDHGFECMHJ = 0x28u;
    static constexpr ::std::size_t kField_AHGIENEMKFI = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA565B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEFIOMELEOC_TypeDefinitionIndex = 45558u;
#pragma pack(push, 1)
class DEFIOMELEOC : public ::Il2CppObject {
public:
    ::Il2CppObject* AKEHPNKLMEK; // 0x10
    ::UnityEngine::Vector3Int GOOAMHHLHPJ; // 0x18
    ::RPG::GameCore::CakeRaceCellType GDIGGOLJIBJ; // 0x24
    ::RPG::MVector3 LJDHGFECMHJ; // 0x28
    ::System::Int32 AHGIENEMKFI; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA565B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEFIOMELEOC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEFIOMELEOC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEFIOMELEOC) == 0x38, "DEFIOMELEOC size mismatch");
static_assert(offsetof(DEFIOMELEOC, AKEHPNKLMEK) == 0x10, "DEFIOMELEOC.AKEHPNKLMEK offset mismatch");
static_assert(offsetof(DEFIOMELEOC, GOOAMHHLHPJ) == 0x18, "DEFIOMELEOC.GOOAMHHLHPJ offset mismatch");
static_assert(offsetof(DEFIOMELEOC, GDIGGOLJIBJ) == 0x24, "DEFIOMELEOC.GDIGGOLJIBJ offset mismatch");
static_assert(offsetof(DEFIOMELEOC, LJDHGFECMHJ) == 0x28, "DEFIOMELEOC.LJDHGFECMHJ offset mismatch");
static_assert(offsetof(DEFIOMELEOC, AHGIENEMKFI) == 0x34, "DEFIOMELEOC.AHGIENEMKFI offset mismatch");
UNITYSDK_DIAG_POP
