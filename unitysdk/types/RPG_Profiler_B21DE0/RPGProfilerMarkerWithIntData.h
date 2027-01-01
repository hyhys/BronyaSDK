#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pr/ProfilerMarkerWithIntData.h"

#define RPG_CLIENT_RPGPROFILERMARKERWITHINTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x20D37680)
#define RPG_CLIENT_RPGPROFILERMARKERWITHINTDATA_BEGIN_OFFSET UNITYSDK_OFFSET(0x20D37750)
#define RPG_CLIENT_RPGPROFILERMARKERWITHINTDATA_END_OFFSET UNITYSDK_OFFSET(0x20D378D0)

namespace RPG::Client {
namespace offsets {
struct RPGProfilerMarkerWithIntData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36849u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MarkerLevel = 0x10u;
    static constexpr ::std::size_t kField_m_Marker = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D37680u;
    static constexpr ::std::uintptr_t kRva_Begin = 0x20D37750u;
    static constexpr ::std::uintptr_t kRva_End = 0x20D378D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGProfilerMarkerWithIntData_TypeDefinitionIndex = 36849u;
#pragma pack(push, 1)
class RPGProfilerMarkerWithIntData : public ::Il2CppObject {
public:
    ::RPG::Client::RPGProfilerMarkerLevel* m_MarkerLevel; // 0x10
    ::Unity::Profiling::ProfilerMarkerWithIntData m_Marker; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D37680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGPROFILERMARKERWITHINTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGPROFILERMARKERWITHINTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Begin = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Begin { static constexpr ::std::uintptr_t rva = 0x20D37750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Begin"; using Fn = Fn_Begin; };
    ::System::Void Begin(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGPROFILERMARKERWITHINTDATA_BEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGPROFILERMARKERWITHINTDATA_BEGIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_End = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_End { static constexpr ::std::uintptr_t rva = 0x20D378D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "End"; using Fn = Fn_End; };
    ::System::Void End(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGPROFILERMARKERWITHINTDATA_END_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGPROFILERMARKERWITHINTDATA_END_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGProfilerMarkerWithIntData) == 0x28, "RPGProfilerMarkerWithIntData size mismatch");
static_assert(offsetof(RPGProfilerMarkerWithIntData, m_MarkerLevel) == 0x10, "RPGProfilerMarkerWithIntData.m_MarkerLevel offset mismatch");
static_assert(offsetof(RPGProfilerMarkerWithIntData, m_Marker) == 0x18, "RPGProfilerMarkerWithIntData.m_Marker offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
