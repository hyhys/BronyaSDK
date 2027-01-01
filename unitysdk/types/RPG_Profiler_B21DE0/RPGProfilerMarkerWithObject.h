#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pr/ProfilerMarkerWithObject.h"

#define RPG_CLIENT_RPGPROFILERMARKERWITHOBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0x20D37940)
#define RPG_CLIENT_RPGPROFILERMARKERWITHOBJECT_BEGIN_OFFSET UNITYSDK_OFFSET(0x20D37A10)
#define RPG_CLIENT_RPGPROFILERMARKERWITHOBJECT_END_OFFSET UNITYSDK_OFFSET(0x20D37A90)

namespace RPG::Client {
namespace offsets {
struct RPGProfilerMarkerWithObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36850u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MarkerLevel = 0x10u;
    static constexpr ::std::size_t kField_m_Marker = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D37940u;
    static constexpr ::std::uintptr_t kRva_Begin = 0x20D37A10u;
    static constexpr ::std::uintptr_t kRva_End = 0x20D37A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGProfilerMarkerWithObject_TypeDefinitionIndex = 36850u;
#pragma pack(push, 1)
class RPGProfilerMarkerWithObject : public ::Il2CppObject {
public:
    ::RPG::Client::RPGProfilerMarkerLevel* m_MarkerLevel; // 0x10
    ::Unity::Profiling::ProfilerMarkerWithObject m_Marker; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D37940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGPROFILERMARKERWITHOBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGPROFILERMARKERWITHOBJECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Begin = ::System::Void (*)(void*, ::UnityEngine::Object*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_Begin { static constexpr ::std::uintptr_t rva = 0x20D37A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Begin"; using Fn = Fn_Begin; };
    ::System::Void Begin(::UnityEngine::Object* a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGPROFILERMARKERWITHOBJECT_BEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGPROFILERMARKERWITHOBJECT_BEGIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_End = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_End { static constexpr ::std::uintptr_t rva = 0x20D37A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "End"; using Fn = Fn_End; };
    ::System::Void End(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGPROFILERMARKERWITHOBJECT_END_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGPROFILERMARKERWITHOBJECT_END_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGProfilerMarkerWithObject) == 0x28, "RPGProfilerMarkerWithObject size mismatch");
static_assert(offsetof(RPGProfilerMarkerWithObject, m_MarkerLevel) == 0x10, "RPGProfilerMarkerWithObject.m_MarkerLevel offset mismatch");
static_assert(offsetof(RPGProfilerMarkerWithObject, m_Marker) == 0x18, "RPGProfilerMarkerWithObject.m_Marker offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
