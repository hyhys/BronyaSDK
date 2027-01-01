#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

namespace offsets {
struct LFMMKIMHFPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77089u;
    static constexpr ::std::size_t kSize = 0x74u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KHIOLAAHHGK = 0x0u;
    static constexpr ::std::size_t kField_GMDDEBCJBCA = 0x10u;
    static constexpr ::std::size_t kField_HIEKDJJJLFD = 0x14u;
    static constexpr ::std::size_t kField_MPPJKECGBEO = 0x24u;
    static constexpr ::std::size_t kField_OHBJDEDNDFP = 0x34u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LFMMKIMHFPA_TypeDefinitionIndex = 77089u;
#pragma pack(push, 1)
struct LFMMKIMHFPA {
    ::UnityEngine::Vector4 KHIOLAAHHGK; // 0x0
    ::System::Int32 GMDDEBCJBCA; // 0x10
    ::UnityEngine::Vector4 HIEKDJJJLFD; // 0x14
    ::UnityEngine::Vector4 MPPJKECGBEO; // 0x24
    ::UnityEngine::Matrix4x4 OHBJDEDNDFP; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LFMMKIMHFPA) == 0x74, "LFMMKIMHFPA size mismatch");
static_assert(offsetof(LFMMKIMHFPA, KHIOLAAHHGK) == 0x0, "LFMMKIMHFPA.KHIOLAAHHGK offset mismatch");
static_assert(offsetof(LFMMKIMHFPA, GMDDEBCJBCA) == 0x10, "LFMMKIMHFPA.GMDDEBCJBCA offset mismatch");
static_assert(offsetof(LFMMKIMHFPA, HIEKDJJJLFD) == 0x14, "LFMMKIMHFPA.HIEKDJJJLFD offset mismatch");
static_assert(offsetof(LFMMKIMHFPA, MPPJKECGBEO) == 0x24, "LFMMKIMHFPA.MPPJKECGBEO offset mismatch");
static_assert(offsetof(LFMMKIMHFPA, OHBJDEDNDFP) == 0x34, "LFMMKIMHFPA.OHBJDEDNDFP offset mismatch");
UNITYSDK_DIAG_POP
