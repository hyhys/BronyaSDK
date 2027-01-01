#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Threading {
namespace offsets {
struct ThreadLocal_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 816u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
    static constexpr ::std::uint32_t kStatic_ts_slotArray = 0x0u;
    static constexpr ::std::uint32_t kStatic_ts_finalizationHelper = 0x0u;
    static constexpr ::std::uint32_t kStatic_s_idManager = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThreadLocal_1_TypeDefinitionIndex = 816u;
#pragma pack(push, 1)
class ThreadLocal_1 : public ::Il2CppObject {
public:
    using LinkedSlotVolatile = ::System::Threading::ThreadLocal_1__LinkedSlotVolatile;
    using LinkedSlot = ::System::Threading::ThreadLocal_1__LinkedSlot;
    using IdManager = ::System::Threading::ThreadLocal_1__IdManager;
    using FinalizationHelper = ::System::Threading::ThreadLocal_1__FinalizationHelper;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace System::Threading
