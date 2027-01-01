#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define HBGALLIPGDA_ELEDFHBCLDO_OFFSET UNITYSDK_OFFSET(0x1E517A60)

namespace offsets {
struct HBGALLIPGDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43266u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ELEDFHBCLDO = 0x1E517A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBGALLIPGDA_TypeDefinitionIndex = 43266u;
#pragma pack(push, 1)
class HBGALLIPGDA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ELEDFHBCLDO = ::System::Boolean (*)(::RPG::Client::MechCraft::MechCraftBanCellAxesDirectionType, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int*, const ::MethodInfo*);
    struct Hook_ELEDFHBCLDO { static constexpr ::std::uintptr_t rva = 0x1E517A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELEDFHBCLDO"; using Fn = Fn_ELEDFHBCLDO; };
    static ::System::Boolean ELEDFHBCLDO(::RPG::Client::MechCraft::MechCraftBanCellAxesDirectionType a1, ::UnityEngine::Vector2Int a2, ::UnityEngine::Vector2Int a3, ::UnityEngine::Vector2Int* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBGALLIPGDA_ELEDFHBCLDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MechCraft::MechCraftBanCellAxesDirectionType, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBGALLIPGDA_ELEDFHBCLDO_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBGALLIPGDA) == 0x10, "HBGALLIPGDA size mismatch");
UNITYSDK_DIAG_POP
