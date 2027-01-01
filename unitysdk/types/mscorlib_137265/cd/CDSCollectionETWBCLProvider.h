#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ev/EventSource.h"

#define SYSTEM_COLLECTIONS_CONCURRENT_CDSCOLLECTIONETWBCLPROVIDER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E086A30)
#define SYSTEM_COLLECTIONS_CONCURRENT_CDSCOLLECTIONETWBCLPROVIDER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E086E00)
#define SYSTEM_COLLECTIONS_CONCURRENT_CDSCOLLECTIONETWBCLPROVIDER_CONCURRENTSTACK_FASTPUSHFAILED_OFFSET UNITYSDK_OFFSET(0x1E086A70)
#define SYSTEM_COLLECTIONS_CONCURRENT_CDSCOLLECTIONETWBCLPROVIDER_CONCURRENTSTACK_FASTPOPFAILED_OFFSET UNITYSDK_OFFSET(0x1E086BA0)
#define SYSTEM_COLLECTIONS_CONCURRENT_CDSCOLLECTIONETWBCLPROVIDER_CONCURRENTDICTIONARY_ACQUIRINGALLLOCKS_OFFSET UNITYSDK_OFFSET(0x1E086CD0)

namespace System::Collections::Concurrent {
namespace offsets {
struct CDSCollectionETWBCLProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1513u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Log = 0x8160u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E086A30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E086E00u;
    static constexpr ::std::uintptr_t kRva_ConcurrentStack_FastPushFailed = 0x1E086A70u;
    static constexpr ::std::uintptr_t kRva_ConcurrentStack_FastPopFailed = 0x1E086BA0u;
    static constexpr ::std::uintptr_t kRva_ConcurrentDictionary_AcquiringAllLocks = 0x1E086CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDSCollectionETWBCLProvider_TypeDefinitionIndex = 1513u;
#pragma pack(push, 1)
class CDSCollectionETWBCLProvider : public ::System::Diagnostics::Tracing::EventSource {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Collections::Concurrent::CDSCollectionETWBCLProvider** StaticGet_Log() noexcept {
        return reinterpret_cast<::System::Collections::Concurrent::CDSCollectionETWBCLProvider**>(::Il2CppClass::GetStaticFieldFromIndex(CDSCollectionETWBCLProvider_TypeDefinitionIndex, 0x8160u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E086A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_CONCURRENT_CDSCOLLECTIONETWBCLPROVIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_CONCURRENT_CDSCOLLECTIONETWBCLPROVIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E086E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_CONCURRENT_CDSCOLLECTIONETWBCLPROVIDER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_CONCURRENT_CDSCOLLECTIONETWBCLPROVIDER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ConcurrentStack_FastPushFailed = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ConcurrentStack_FastPushFailed { static constexpr ::std::uintptr_t rva = 0x1E086A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConcurrentStack_FastPushFailed"; using Fn = Fn_ConcurrentStack_FastPushFailed; };
    ::System::Void ConcurrentStack_FastPushFailed(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_CONCURRENT_CDSCOLLECTIONETWBCLPROVIDER_CONCURRENTSTACK_FASTPUSHFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_CONCURRENT_CDSCOLLECTIONETWBCLPROVIDER_CONCURRENTSTACK_FASTPUSHFAILED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConcurrentStack_FastPopFailed = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ConcurrentStack_FastPopFailed { static constexpr ::std::uintptr_t rva = 0x1E086BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConcurrentStack_FastPopFailed"; using Fn = Fn_ConcurrentStack_FastPopFailed; };
    ::System::Void ConcurrentStack_FastPopFailed(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_CONCURRENT_CDSCOLLECTIONETWBCLPROVIDER_CONCURRENTSTACK_FASTPOPFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_CONCURRENT_CDSCOLLECTIONETWBCLPROVIDER_CONCURRENTSTACK_FASTPOPFAILED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConcurrentDictionary_AcquiringAllLocks = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ConcurrentDictionary_AcquiringAllLocks { static constexpr ::std::uintptr_t rva = 0x1E086CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConcurrentDictionary_AcquiringAllLocks"; using Fn = Fn_ConcurrentDictionary_AcquiringAllLocks; };
    ::System::Void ConcurrentDictionary_AcquiringAllLocks(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_CONCURRENT_CDSCOLLECTIONETWBCLPROVIDER_CONCURRENTDICTIONARY_ACQUIRINGALLLOCKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_CONCURRENT_CDSCOLLECTIONETWBCLPROVIDER_CONCURRENTDICTIONARY_ACQUIRINGALLLOCKS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDSCollectionETWBCLProvider) == 0xB0, "CDSCollectionETWBCLProvider size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections::Concurrent
