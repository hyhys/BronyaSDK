#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections::ObjectModel {
namespace offsets {
struct ObservableCollection_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3008u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObservableCollection_1_TypeDefinitionIndex = 3008u;
#pragma pack(push, 1)
class ObservableCollection_1 : public ::Il2CppObject {
public:
    using SimpleMonitor = ::System::Collections::ObjectModel::ObservableCollection_1__SimpleMonitor;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace System::Collections::ObjectModel
