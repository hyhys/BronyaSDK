#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGEFFECTPROFILERDEBUGVIEW_EFFECTPATHROW_CTOR_OFFSET UNITYSDK_OFFSET(0xE7FAA90)

namespace RPG::Client::LittleGame::ChenLing {
namespace offsets {
struct ChenLingEffectProfilerDebugView__EffectPathRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82159u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectPath = 0x10u;
    static constexpr ::std::size_t kField_TotalRequests = 0x18u;
    static constexpr ::std::size_t kField_SyncRequests = 0x20u;
    static constexpr ::std::size_t kField_AsyncRequests = 0x28u;
    static constexpr ::std::size_t kField_Creates = 0x30u;
    static constexpr ::std::size_t kField_Reuses = 0x38u;
    static constexpr ::std::size_t kField_Removes = 0x40u;
    static constexpr ::std::size_t kField_BlockedByMaxCount = 0x48u;
    static constexpr ::std::size_t kField_CurrentActiveCount = 0x50u;
    static constexpr ::std::size_t kField_PeakActiveCount = 0x54u;
    static constexpr ::std::size_t kField_CurrentPoolCachedCount = 0x58u;
    static constexpr ::std::size_t kField_ReuseRate = 0x5Cu;
    static constexpr ::std::size_t kField_AvgLifetimeMs = 0x60u;
    static constexpr ::std::size_t kField_LifetimeSampleCount = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7FAA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingEffectProfilerDebugView__EffectPathRow_TypeDefinitionIndex = 82159u;
#pragma pack(push, 1)
class ChenLingEffectProfilerDebugView__EffectPathRow : public ::Il2CppObject {
public:
    ::System::String* EffectPath; // 0x10
    ::System::Int64 TotalRequests; // 0x18
    ::System::Int64 SyncRequests; // 0x20
    ::System::Int64 AsyncRequests; // 0x28
    ::System::Int64 Creates; // 0x30
    ::System::Int64 Reuses; // 0x38
    ::System::Int64 Removes; // 0x40
    ::System::Int64 BlockedByMaxCount; // 0x48
    ::System::Int32 CurrentActiveCount; // 0x50
    ::System::Int32 PeakActiveCount; // 0x54
    ::System::Int32 CurrentPoolCachedCount; // 0x58
    ::System::Single ReuseRate; // 0x5C
    ::System::Single AvgLifetimeMs; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::System::Int64 LifetimeSampleCount; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7FAA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGEFFECTPROFILERDEBUGVIEW_EFFECTPATHROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGEFFECTPROFILERDEBUGVIEW_EFFECTPATHROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingEffectProfilerDebugView__EffectPathRow) == 0x70, "ChenLingEffectProfilerDebugView__EffectPathRow size mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView__EffectPathRow, EffectPath) == 0x10, "ChenLingEffectProfilerDebugView__EffectPathRow.EffectPath offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView__EffectPathRow, TotalRequests) == 0x18, "ChenLingEffectProfilerDebugView__EffectPathRow.TotalRequests offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView__EffectPathRow, SyncRequests) == 0x20, "ChenLingEffectProfilerDebugView__EffectPathRow.SyncRequests offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView__EffectPathRow, AsyncRequests) == 0x28, "ChenLingEffectProfilerDebugView__EffectPathRow.AsyncRequests offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView__EffectPathRow, Creates) == 0x30, "ChenLingEffectProfilerDebugView__EffectPathRow.Creates offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView__EffectPathRow, Reuses) == 0x38, "ChenLingEffectProfilerDebugView__EffectPathRow.Reuses offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView__EffectPathRow, Removes) == 0x40, "ChenLingEffectProfilerDebugView__EffectPathRow.Removes offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView__EffectPathRow, BlockedByMaxCount) == 0x48, "ChenLingEffectProfilerDebugView__EffectPathRow.BlockedByMaxCount offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView__EffectPathRow, CurrentActiveCount) == 0x50, "ChenLingEffectProfilerDebugView__EffectPathRow.CurrentActiveCount offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView__EffectPathRow, PeakActiveCount) == 0x54, "ChenLingEffectProfilerDebugView__EffectPathRow.PeakActiveCount offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView__EffectPathRow, CurrentPoolCachedCount) == 0x58, "ChenLingEffectProfilerDebugView__EffectPathRow.CurrentPoolCachedCount offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView__EffectPathRow, ReuseRate) == 0x5C, "ChenLingEffectProfilerDebugView__EffectPathRow.ReuseRate offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView__EffectPathRow, AvgLifetimeMs) == 0x60, "ChenLingEffectProfilerDebugView__EffectPathRow.AvgLifetimeMs offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView__EffectPathRow, LifetimeSampleCount) == 0x68, "ChenLingEffectProfilerDebugView__EffectPathRow.LifetimeSampleCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ChenLing
