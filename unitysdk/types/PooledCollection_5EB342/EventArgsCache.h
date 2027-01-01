#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COLLECTIONS_POOLED_EVENTARGSCACHE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3E4870)

namespace Collections::Pooled {
namespace offsets {
struct EventArgsCache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5138u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ResetCollectionChanged = 0x200u;
    static constexpr ::std::uint32_t kStatic_CountPropertyChanged = 0x208u;
    static constexpr ::std::uint32_t kStatic_IndexerPropertyChanged = 0x210u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E3E4870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventArgsCache_TypeDefinitionIndex = 5138u;
#pragma pack(push, 1)
class EventArgsCache : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Collections::Specialized::NotifyCollectionChangedEventArgs** StaticGet_ResetCollectionChanged() noexcept {
        return reinterpret_cast<::System::Collections::Specialized::NotifyCollectionChangedEventArgs**>(::Il2CppClass::GetStaticFieldFromIndex(EventArgsCache_TypeDefinitionIndex, 0x200u));
    }
    [[nodiscard]] static ::System::ComponentModel::PropertyChangedEventArgs** StaticGet_CountPropertyChanged() noexcept {
        return reinterpret_cast<::System::ComponentModel::PropertyChangedEventArgs**>(::Il2CppClass::GetStaticFieldFromIndex(EventArgsCache_TypeDefinitionIndex, 0x208u));
    }
    [[nodiscard]] static ::System::ComponentModel::PropertyChangedEventArgs** StaticGet_IndexerPropertyChanged() noexcept {
        return reinterpret_cast<::System::ComponentModel::PropertyChangedEventArgs**>(::Il2CppClass::GetStaticFieldFromIndex(EventArgsCache_TypeDefinitionIndex, 0x210u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E3E4870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLLECTIONS_POOLED_EVENTARGSCACHE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLLECTIONS_POOLED_EVENTARGSCACHE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventArgsCache) == 0x10, "EventArgsCache size mismatch");
UNITYSDK_DIAG_POP
} // namespace Collections::Pooled
