#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SAMPLERESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xFD10C80)
#define RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SAMPLERESULT_CCTOR_OFFSET UNITYSDK_OFFSET(0xFD11790)

namespace RPG::QA::ProfilePipeline::RPGLuaProfiler {
namespace offsets {
struct SampleResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54024u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_Source = 0x14u;
    static constexpr ::std::size_t kField_Line = 0x18u;
    static constexpr ::std::size_t kField_LuaTotal = 0x20u;
    static constexpr ::std::size_t kField_MonoTotal = 0x28u;
    static constexpr ::std::size_t kField_LuaSelf = 0x30u;
    static constexpr ::std::size_t kField_MonoSelf = 0x38u;
    static constexpr ::std::size_t kField_Count = 0x40u;
    static constexpr ::std::size_t kField_Children = 0x48u;
    static constexpr ::std::uint32_t kStatic_EMPTY = 0x77B10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD10C80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFD11790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SampleResult_TypeDefinitionIndex = 54024u;
#pragma pack(push, 1)
class SampleResult : public ::Il2CppObject {
public:
    ::System::Int32 Name; // 0x10
    ::System::Int32 Source; // 0x14
    ::System::Int32 Line; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::Int64 LuaTotal; // 0x20
    ::System::Int64 MonoTotal; // 0x28
    ::System::Int64 LuaSelf; // 0x30
    ::System::Int64 MonoSelf; // 0x38
    ::System::Int32 Count; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::Il2CppArray<::RPG::QA::ProfilePipeline::RPGLuaProfiler::SampleResult*>* Children; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_EMPTY() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(SampleResult_TypeDefinitionIndex, 0x77B10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::QA::ProfilePipeline::RPGLuaProfiler::Sample*, ::System::Collections::Hashtable*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD10C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::QA::ProfilePipeline::RPGLuaProfiler::Sample* a1, ::System::Collections::Hashtable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SAMPLERESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::QA::ProfilePipeline::RPGLuaProfiler::Sample*, ::System::Collections::Hashtable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SAMPLERESULT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFD11790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SAMPLERESULT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SAMPLERESULT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SampleResult) == 0x50, "SampleResult size mismatch");
static_assert(offsetof(SampleResult, Name) == 0x10, "SampleResult.Name offset mismatch");
static_assert(offsetof(SampleResult, Source) == 0x14, "SampleResult.Source offset mismatch");
static_assert(offsetof(SampleResult, Line) == 0x18, "SampleResult.Line offset mismatch");
static_assert(offsetof(SampleResult, LuaTotal) == 0x20, "SampleResult.LuaTotal offset mismatch");
static_assert(offsetof(SampleResult, MonoTotal) == 0x28, "SampleResult.MonoTotal offset mismatch");
static_assert(offsetof(SampleResult, LuaSelf) == 0x30, "SampleResult.LuaSelf offset mismatch");
static_assert(offsetof(SampleResult, MonoSelf) == 0x38, "SampleResult.MonoSelf offset mismatch");
static_assert(offsetof(SampleResult, Count) == 0x40, "SampleResult.Count offset mismatch");
static_assert(offsetof(SampleResult, Children) == 0x48, "SampleResult.Children offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::QA::ProfilePipeline::RPGLuaProfiler
