#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/ByteHash16.h"

namespace RPG::Client {
namespace offsets {
struct AbsDownloadData_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61859u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AbsDownloadData_1_TypeDefinitionIndex = 61859u;
#pragma pack(push, 1)
class AbsDownloadData_1 : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::AbsDownloadData_1__u_u_O;
    using u_u_c = ::RPG::Client::AbsDownloadData_1__u_u_c;
    using m_OnEnumBlockItems_d_u_52 = ::RPG::Client::AbsDownloadData_1__m_OnEnumBlockItems_d_u_52;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::Client
