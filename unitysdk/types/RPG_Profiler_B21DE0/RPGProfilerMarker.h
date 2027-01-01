#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pr/ProfilerMarker.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pr/ProfilerMarkerWithIntData.h"

#define RPG_CLIENT_RPGPROFILERMARKER_CTOR_OFFSET UNITYSDK_OFFSET(0x20D36BA0)
#define RPG_CLIENT_RPGPROFILERMARKER_BEGIN_OFFSET UNITYSDK_OFFSET(0x20D36CC0)
#define RPG_CLIENT_RPGPROFILERMARKER_BEGIN_OFFSET_2 UNITYSDK_OFFSET(0x20D36EA0)
#define RPG_CLIENT_RPGPROFILERMARKER_END_OFFSET UNITYSDK_OFFSET(0x20D36FA0)
#define RPG_CLIENT_RPGPROFILERMARKER_ISBUDGETMARKER_OFFSET UNITYSDK_OFFSET(0x20D370F0)
#define RPG_CLIENT_RPGPROFILERMARKER_ISBUDGETMARKERACTIVATED_OFFSET UNITYSDK_OFFSET(0x20D37100)
#define RPG_CLIENT_RPGPROFILERMARKER_BUDGETMARKERBEGIN_OFFSET UNITYSDK_OFFSET(0x20D37110)
#define RPG_CLIENT_RPGPROFILERMARKER_INTMARKEREND_OFFSET UNITYSDK_OFFSET(0x20D37290)

namespace RPG::Client {
namespace offsets {
struct RPGProfilerMarker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36846u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MarkerLevel = 0x10u;
    static constexpr ::std::size_t kField_m_Stopwatch = 0x18u;
    static constexpr ::std::size_t kField_m_BudgetCoolDownMax = 0x20u;
    static constexpr ::std::size_t kField_m_BudgetMs = 0x24u;
    static constexpr ::std::size_t kField_m_BudgetCoolDownCurrent = 0x28u;
    static constexpr ::std::size_t kField_m_ActivatedMs = 0x2Cu;
    static constexpr ::std::size_t kField_m_Marker = 0x30u;
    static constexpr ::std::size_t kField_m_IntMarker = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D36BA0u;
    static constexpr ::std::uintptr_t kRva_Begin = 0x20D36CC0u;
    static constexpr ::std::uintptr_t kRva_Begin_2 = 0x20D36EA0u;
    static constexpr ::std::uintptr_t kRva_End = 0x20D36FA0u;
    static constexpr ::std::uintptr_t kRva_m_IsBudgetMarker = 0x20D370F0u;
    static constexpr ::std::uintptr_t kRva_m_IsBudgetMarkerActivated = 0x20D37100u;
    static constexpr ::std::uintptr_t kRva_m_BudgetMarkerBegin = 0x20D37110u;
    static constexpr ::std::uintptr_t kRva_m_IntMarkerEnd = 0x20D37290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGProfilerMarker_TypeDefinitionIndex = 36846u;
#pragma pack(push, 1)
class RPGProfilerMarker : public ::Il2CppObject {
public:
    ::RPG::Client::RPGProfilerMarkerLevel* m_MarkerLevel; // 0x10
    ::System::Diagnostics::Stopwatch* m_Stopwatch; // 0x18
    ::System::Int32 m_BudgetCoolDownMax; // 0x20
    ::System::Int32 m_BudgetMs; // 0x24
    ::System::Int32 m_BudgetCoolDownCurrent; // 0x28
    ::System::Int32 m_ActivatedMs; // 0x2C
    ::Unity::Profiling::ProfilerMarker m_Marker; // 0x30
    ::Unity::Profiling::ProfilerMarkerWithIntData m_IntMarker; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D36BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGPROFILERMARKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGPROFILERMARKER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Begin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Begin { static constexpr ::std::uintptr_t rva = 0x20D36CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Begin"; using Fn = Fn_Begin; };
    ::System::Void Begin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGPROFILERMARKER_BEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGPROFILERMARKER_BEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Begin_2 = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_Begin_2 { static constexpr ::std::uintptr_t rva = 0x20D36EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Begin"; using Fn = Fn_Begin_2; };
    ::System::Void Begin_2(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGPROFILERMARKER_BEGIN_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGPROFILERMARKER_BEGIN_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_End = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_End { static constexpr ::std::uintptr_t rva = 0x20D36FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "End"; using Fn = Fn_End; };
    ::System::Void End(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGPROFILERMARKER_END_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGPROFILERMARKER_END_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsBudgetMarker = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsBudgetMarker { static constexpr ::std::uintptr_t rva = 0x20D370F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsBudgetMarker"; using Fn = Fn_m_IsBudgetMarker; };
    ::System::Boolean m_IsBudgetMarker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGPROFILERMARKER_ISBUDGETMARKER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGPROFILERMARKER_ISBUDGETMARKER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsBudgetMarkerActivated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsBudgetMarkerActivated { static constexpr ::std::uintptr_t rva = 0x20D37100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsBudgetMarkerActivated"; using Fn = Fn_m_IsBudgetMarkerActivated; };
    ::System::Boolean m_IsBudgetMarkerActivated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGPROFILERMARKER_ISBUDGETMARKERACTIVATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGPROFILERMARKER_ISBUDGETMARKERACTIVATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BudgetMarkerBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BudgetMarkerBegin { static constexpr ::std::uintptr_t rva = 0x20D37110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BudgetMarkerBegin"; using Fn = Fn_m_BudgetMarkerBegin; };
    ::System::Void m_BudgetMarkerBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGPROFILERMARKER_BUDGETMARKERBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGPROFILERMARKER_BUDGETMARKERBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IntMarkerEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_IntMarkerEnd { static constexpr ::std::uintptr_t rva = 0x20D37290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IntMarkerEnd"; using Fn = Fn_m_IntMarkerEnd; };
    ::System::Void m_IntMarkerEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGPROFILERMARKER_INTMARKEREND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGPROFILERMARKER_INTMARKEREND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGProfilerMarker) == 0x48, "RPGProfilerMarker size mismatch");
static_assert(offsetof(RPGProfilerMarker, m_MarkerLevel) == 0x10, "RPGProfilerMarker.m_MarkerLevel offset mismatch");
static_assert(offsetof(RPGProfilerMarker, m_Stopwatch) == 0x18, "RPGProfilerMarker.m_Stopwatch offset mismatch");
static_assert(offsetof(RPGProfilerMarker, m_BudgetCoolDownMax) == 0x20, "RPGProfilerMarker.m_BudgetCoolDownMax offset mismatch");
static_assert(offsetof(RPGProfilerMarker, m_BudgetMs) == 0x24, "RPGProfilerMarker.m_BudgetMs offset mismatch");
static_assert(offsetof(RPGProfilerMarker, m_BudgetCoolDownCurrent) == 0x28, "RPGProfilerMarker.m_BudgetCoolDownCurrent offset mismatch");
static_assert(offsetof(RPGProfilerMarker, m_ActivatedMs) == 0x2C, "RPGProfilerMarker.m_ActivatedMs offset mismatch");
static_assert(offsetof(RPGProfilerMarker, m_Marker) == 0x30, "RPGProfilerMarker.m_Marker offset mismatch");
static_assert(offsetof(RPGProfilerMarker, m_IntMarker) == 0x38, "RPGProfilerMarker.m_IntMarker offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
