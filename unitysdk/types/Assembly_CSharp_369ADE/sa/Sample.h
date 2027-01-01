#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SAMPLE_CTOR_OFFSET UNITYSDK_OFFSET(0xFD11730)
#define RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SAMPLE_UPDATESELFDATA_OFFSET UNITYSDK_OFFSET(0xFD112C0)
#define RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SAMPLE_PARENT_OFFSET UNITYSDK_OFFSET(0xFD11400)
#define RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SAMPLE_REMOVECHILD_OFFSET UNITYSDK_OFFSET(0xFD11410)
#define RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SAMPLE_REMOVECHILD_OFFSET_2 UNITYSDK_OFFSET(0xFD11480)
#define RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SAMPLE_ADDCHILD_OFFSET UNITYSDK_OFFSET(0xFD11560)
#define RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SAMPLE_CHILDCOUNT_OFFSET UNITYSDK_OFFSET(0xFD11610)
#define RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SAMPLE_CHILD_OFFSET UNITYSDK_OFFSET(0xFD11630)
#define RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SAMPLE_SORTCHILD_OFFSET UNITYSDK_OFFSET(0xFD11680)

namespace RPG::QA::ProfilePipeline::RPGLuaProfiler {
namespace offsets {
struct Sample_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54025u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Children = 0x10u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_NameWhat = 0x20u;
    static constexpr ::std::size_t kField_Source = 0x28u;
    static constexpr ::std::size_t kField_What = 0x30u;
    static constexpr ::std::size_t kField_m_Parent = 0x38u;
    static constexpr ::std::size_t kField_SelfMono = 0x40u;
    static constexpr ::std::size_t kField_HookEvent = 0x48u;
    static constexpr ::std::size_t kField_CurrentLine = 0x4Cu;
    static constexpr ::std::size_t kField_CallCount = 0x50u;
    static constexpr ::std::size_t kField_LuaMemoryInBytes = 0x58u;
    static constexpr ::std::size_t kField_SelfLua = 0x60u;
    static constexpr ::std::size_t kField_MonoMemoryInBytes = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD11730u;
    static constexpr ::std::uintptr_t kRva_UpdateSelfData = 0xFD112C0u;
    static constexpr ::std::uintptr_t kRva_Parent = 0xFD11400u;
    static constexpr ::std::uintptr_t kRva_RemoveChild = 0xFD11410u;
    static constexpr ::std::uintptr_t kRva_RemoveChild_2 = 0xFD11480u;
    static constexpr ::std::uintptr_t kRva_AddChild = 0xFD11560u;
    static constexpr ::std::uintptr_t kRva_ChildCount = 0xFD11610u;
    static constexpr ::std::uintptr_t kRva_Child = 0xFD11630u;
    static constexpr ::std::uintptr_t kRva_SortChild = 0xFD11680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Sample_TypeDefinitionIndex = 54025u;
#pragma pack(push, 1)
class Sample : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::QA::ProfilePipeline::RPGLuaProfiler::Sample*>* m_Children; // 0x10
    ::System::String* Name; // 0x18
    ::System::String* NameWhat; // 0x20
    ::System::String* Source; // 0x28
    ::System::String* What; // 0x30
    ::RPG::QA::ProfilePipeline::RPGLuaProfiler::Sample* m_Parent; // 0x38
    ::System::Int64 SelfMono; // 0x40
    ::System::Int32 HookEvent; // 0x48
    ::System::Int32 CurrentLine; // 0x4C
    ::System::Int32 CallCount; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::System::Int64 LuaMemoryInBytes; // 0x58
    ::System::Int64 SelfLua; // 0x60
    ::System::Int64 MonoMemoryInBytes; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD11730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SAMPLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SAMPLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSelfData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateSelfData { static constexpr ::std::uintptr_t rva = 0xFD112C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSelfData"; using Fn = Fn_UpdateSelfData; };
    ::System::Void UpdateSelfData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SAMPLE_UPDATESELFDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SAMPLE_UPDATESELFDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Parent = ::RPG::QA::ProfilePipeline::RPGLuaProfiler::Sample* (*)(void*, const ::MethodInfo*);
    struct Hook_Parent { static constexpr ::std::uintptr_t rva = 0xFD11400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parent"; using Fn = Fn_Parent; };
    ::RPG::QA::ProfilePipeline::RPGLuaProfiler::Sample* Parent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SAMPLE_PARENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::QA::ProfilePipeline::RPGLuaProfiler::Sample* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SAMPLE_PARENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveChild = ::System::Void (*)(void*, ::RPG::QA::ProfilePipeline::RPGLuaProfiler::Sample*, const ::MethodInfo*);
    struct Hook_RemoveChild { static constexpr ::std::uintptr_t rva = 0xFD11410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveChild"; using Fn = Fn_RemoveChild; };
    ::System::Void RemoveChild(::RPG::QA::ProfilePipeline::RPGLuaProfiler::Sample* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SAMPLE_REMOVECHILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::QA::ProfilePipeline::RPGLuaProfiler::Sample*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SAMPLE_REMOVECHILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveChild_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveChild_2 { static constexpr ::std::uintptr_t rva = 0xFD11480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveChild"; using Fn = Fn_RemoveChild_2; };
    ::System::Void RemoveChild_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SAMPLE_REMOVECHILD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SAMPLE_REMOVECHILD_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddChild = ::System::Void (*)(void*, ::RPG::QA::ProfilePipeline::RPGLuaProfiler::Sample*, const ::MethodInfo*);
    struct Hook_AddChild { static constexpr ::std::uintptr_t rva = 0xFD11560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddChild"; using Fn = Fn_AddChild; };
    ::System::Void AddChild(::RPG::QA::ProfilePipeline::RPGLuaProfiler::Sample* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SAMPLE_ADDCHILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::QA::ProfilePipeline::RPGLuaProfiler::Sample*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SAMPLE_ADDCHILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ChildCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ChildCount { static constexpr ::std::uintptr_t rva = 0xFD11610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChildCount"; using Fn = Fn_ChildCount; };
    ::System::Int32 ChildCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SAMPLE_CHILDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SAMPLE_CHILDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Child = ::RPG::QA::ProfilePipeline::RPGLuaProfiler::Sample* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Child { static constexpr ::std::uintptr_t rva = 0xFD11630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Child"; using Fn = Fn_Child; };
    ::RPG::QA::ProfilePipeline::RPGLuaProfiler::Sample* Child(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SAMPLE_CHILD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::QA::ProfilePipeline::RPGLuaProfiler::Sample* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SAMPLE_CHILD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SortChild = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SortChild { static constexpr ::std::uintptr_t rva = 0xFD11680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortChild"; using Fn = Fn_SortChild; };
    ::System::Void SortChild(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SAMPLE_SORTCHILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SAMPLE_SORTCHILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Sample) == 0x70, "Sample size mismatch");
static_assert(offsetof(Sample, m_Children) == 0x10, "Sample.m_Children offset mismatch");
static_assert(offsetof(Sample, Name) == 0x18, "Sample.Name offset mismatch");
static_assert(offsetof(Sample, NameWhat) == 0x20, "Sample.NameWhat offset mismatch");
static_assert(offsetof(Sample, Source) == 0x28, "Sample.Source offset mismatch");
static_assert(offsetof(Sample, What) == 0x30, "Sample.What offset mismatch");
static_assert(offsetof(Sample, m_Parent) == 0x38, "Sample.m_Parent offset mismatch");
static_assert(offsetof(Sample, SelfMono) == 0x40, "Sample.SelfMono offset mismatch");
static_assert(offsetof(Sample, HookEvent) == 0x48, "Sample.HookEvent offset mismatch");
static_assert(offsetof(Sample, CurrentLine) == 0x4C, "Sample.CurrentLine offset mismatch");
static_assert(offsetof(Sample, CallCount) == 0x50, "Sample.CallCount offset mismatch");
static_assert(offsetof(Sample, LuaMemoryInBytes) == 0x58, "Sample.LuaMemoryInBytes offset mismatch");
static_assert(offsetof(Sample, SelfLua) == 0x60, "Sample.SelfLua offset mismatch");
static_assert(offsetof(Sample, MonoMemoryInBytes) == 0x68, "Sample.MonoMemoryInBytes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::QA::ProfilePipeline::RPGLuaProfiler
