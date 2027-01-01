#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RVO_SIMULATOR_WORKER_CTOR_OFFSET UNITYSDK_OFFSET(0xBA408F0)
#define RVO_SIMULATOR_WORKER_STEP_OFFSET UNITYSDK_OFFSET(0xBA419D0)
#define RVO_SIMULATOR_WORKER_UPDATERANGE_OFFSET UNITYSDK_OFFSET(0xBA419C0)
#define RVO_SIMULATOR_WORKER_UPDATE_OFFSET UNITYSDK_OFFSET(0xBA41CD0)

namespace RVO {
namespace offsets {
struct Simulator__Worker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47899u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__simulator = 0x10u;
    static constexpr ::std::size_t kField_doneEvent_ = 0x18u;
    static constexpr ::std::size_t kField_end_ = 0x20u;
    static constexpr ::std::size_t kField_start_ = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA408F0u;
    static constexpr ::std::uintptr_t kRva_step = 0xBA419D0u;
    static constexpr ::std::uintptr_t kRva_updateRange = 0xBA419C0u;
    static constexpr ::std::uintptr_t kRva_update = 0xBA41CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Simulator__Worker_TypeDefinitionIndex = 47899u;
#pragma pack(push, 1)
class Simulator__Worker : public ::Il2CppObject {
public:
    ::RVO::Simulator* _simulator; // 0x10
    ::System::Threading::ManualResetEvent* doneEvent_; // 0x18
    ::System::Int32 end_; // 0x20
    ::System::Int32 start_; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RVO::Simulator*, ::System::Int32, ::System::Int32, ::System::Threading::ManualResetEvent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA408F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RVO::Simulator* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Threading::ManualResetEvent* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_WORKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RVO::Simulator*, ::System::Int32, ::System::Int32, ::System::Threading::ManualResetEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_WORKER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_step = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_step { static constexpr ::std::uintptr_t rva = 0xBA419D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "step"; using Fn = Fn_step; };
    ::System::Void step(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_WORKER_STEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_WORKER_STEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_updateRange = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_updateRange { static constexpr ::std::uintptr_t rva = 0xBA419C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "updateRange"; using Fn = Fn_updateRange; };
    ::System::Void updateRange(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_WORKER_UPDATERANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_WORKER_UPDATERANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_update = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_update { static constexpr ::std::uintptr_t rva = 0xBA41CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "update"; using Fn = Fn_update; };
    ::System::Void update(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_SIMULATOR_WORKER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_SIMULATOR_WORKER_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Simulator__Worker) == 0x28, "Simulator__Worker size mismatch");
static_assert(offsetof(Simulator__Worker, _simulator) == 0x10, "Simulator__Worker._simulator offset mismatch");
static_assert(offsetof(Simulator__Worker, doneEvent_) == 0x18, "Simulator__Worker.doneEvent_ offset mismatch");
static_assert(offsetof(Simulator__Worker, end_) == 0x20, "Simulator__Worker.end_ offset mismatch");
static_assert(offsetof(Simulator__Worker, start_) == 0x24, "Simulator__Worker.start_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RVO
