#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ev/EventSource.h"

#define SYSTEM_COLLECTIONS_CONCURRENT_CDSCOLLECTIONETWBCLPROVIDER_T3060_CTOR_OFFSET UNITYSDK_OFFSET(0x2117E9B0)
#define SYSTEM_COLLECTIONS_CONCURRENT_CDSCOLLECTIONETWBCLPROVIDER_T3060_CCTOR_OFFSET UNITYSDK_OFFSET(0x2117EA70)
#define SYSTEM_COLLECTIONS_CONCURRENT_CDSCOLLECTIONETWBCLPROVIDER_T3060_CONCURRENTBAG_TRYTAKESTEALS_OFFSET UNITYSDK_OFFSET(0x2117E9F0)
#define SYSTEM_COLLECTIONS_CONCURRENT_CDSCOLLECTIONETWBCLPROVIDER_T3060_CONCURRENTBAG_TRYPEEKSTEALS_OFFSET UNITYSDK_OFFSET(0x2117EA30)

namespace System::Collections::Concurrent {
namespace offsets {
struct CDSCollectionETWBCLProvider_T3060_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3060u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Log = 0x3DCA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2117E9B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2117EA70u;
    static constexpr ::std::uintptr_t kRva_ConcurrentBag_TryTakeSteals = 0x2117E9F0u;
    static constexpr ::std::uintptr_t kRva_ConcurrentBag_TryPeekSteals = 0x2117EA30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDSCollectionETWBCLProvider_T3060_TypeDefinitionIndex = 3060u;
#pragma pack(push, 1)
class CDSCollectionETWBCLProvider_T3060 : public ::System::Diagnostics::Tracing::EventSource {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Collections::Concurrent::CDSCollectionETWBCLProvider_T3060** StaticGet_Log() noexcept {
        return reinterpret_cast<::System::Collections::Concurrent::CDSCollectionETWBCLProvider_T3060**>(::Il2CppClass::GetStaticFieldFromIndex(CDSCollectionETWBCLProvider_T3060_TypeDefinitionIndex, 0x3DCA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2117E9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_CONCURRENT_CDSCOLLECTIONETWBCLPROVIDER_T3060_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_CONCURRENT_CDSCOLLECTIONETWBCLPROVIDER_T3060_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2117EA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_CONCURRENT_CDSCOLLECTIONETWBCLPROVIDER_T3060_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_CONCURRENT_CDSCOLLECTIONETWBCLPROVIDER_T3060_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ConcurrentBag_TryTakeSteals = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConcurrentBag_TryTakeSteals { static constexpr ::std::uintptr_t rva = 0x2117E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConcurrentBag_TryTakeSteals"; using Fn = Fn_ConcurrentBag_TryTakeSteals; };
    ::System::Void ConcurrentBag_TryTakeSteals(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_CONCURRENT_CDSCOLLECTIONETWBCLPROVIDER_T3060_CONCURRENTBAG_TRYTAKESTEALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_CONCURRENT_CDSCOLLECTIONETWBCLPROVIDER_T3060_CONCURRENTBAG_TRYTAKESTEALS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ConcurrentBag_TryPeekSteals = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConcurrentBag_TryPeekSteals { static constexpr ::std::uintptr_t rva = 0x2117EA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConcurrentBag_TryPeekSteals"; using Fn = Fn_ConcurrentBag_TryPeekSteals; };
    ::System::Void ConcurrentBag_TryPeekSteals(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_CONCURRENT_CDSCOLLECTIONETWBCLPROVIDER_T3060_CONCURRENTBAG_TRYPEEKSTEALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_CONCURRENT_CDSCOLLECTIONETWBCLPROVIDER_T3060_CONCURRENTBAG_TRYPEEKSTEALS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDSCollectionETWBCLProvider_T3060) == 0xB0, "CDSCollectionETWBCLProvider_T3060 size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections::Concurrent
