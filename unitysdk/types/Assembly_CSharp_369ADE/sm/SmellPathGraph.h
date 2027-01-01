#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_SMELLPATHGRAPH_CTOR_OFFSET UNITYSDK_OFFSET(0xF50CB90)
#define RPG_CLIENT_SMELLPATHGRAPH_INIT_OFFSET UNITYSDK_OFFSET(0xF50C950)
#define RPG_CLIENT_SMELLPATHGRAPH_REFRESH_OFFSET UNITYSDK_OFFSET(0xF50C9F0)
#define RPG_CLIENT_SMELLPATHGRAPH_FADEOUT_OFFSET UNITYSDK_OFFSET(0xF50CA70)
#define RPG_CLIENT_SMELLPATHGRAPH_GETDIJKSTRAPATH_OFFSET UNITYSDK_OFFSET(0xF50CAC0)
#define RPG_CLIENT_SMELLPATHGRAPH_UNINIT_OFFSET UNITYSDK_OFFSET(0xF50CB30)

namespace RPG::Client {
namespace offsets {
struct SmellPathGraph_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63484u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF50CB90u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF50C950u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xF50C9F0u;
    static constexpr ::std::uintptr_t kRva_FadeOut = 0xF50CA70u;
    static constexpr ::std::uintptr_t kRva_GetDijkstraPath = 0xF50CAC0u;
    static constexpr ::std::uintptr_t kRva_UnInit = 0xF50CB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SmellPathGraph_TypeDefinitionIndex = 63484u;
#pragma pack(push, 1)
class SmellPathGraph : public ::UnityEngine::MonoBehaviour {
public:
    ::CFPKCJOOPCA* KADDKEGNCHE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF50CB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SMELLPATHGRAPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SMELLPATHGRAPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::GameCore::PropSmellPathComponent*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF50C950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::GameCore::PropSmellPathComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SMELLPATHGRAPH_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropSmellPathComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SMELLPATHGRAPH_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xF50C9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SMELLPATHGRAPH_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SMELLPATHGRAPH_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FadeOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FadeOut { static constexpr ::std::uintptr_t rva = 0xF50CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FadeOut"; using Fn = Fn_FadeOut; };
    ::System::Void FadeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SMELLPATHGRAPH_FADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SMELLPATHGRAPH_FADEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDijkstraPath = ::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDijkstraPath { static constexpr ::std::uintptr_t rva = 0xF50CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDijkstraPath"; using Fn = Fn_GetDijkstraPath; };
    ::Il2CppList<::System::Int32>* GetDijkstraPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SMELLPATHGRAPH_GETDIJKSTRAPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SMELLPATHGRAPH_GETDIJKSTRAPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnInit { static constexpr ::std::uintptr_t rva = 0xF50CB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnInit"; using Fn = Fn_UnInit; };
    ::System::Void UnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SMELLPATHGRAPH_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SMELLPATHGRAPH_UNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SmellPathGraph) == 0x20, "SmellPathGraph size mismatch");
static_assert(offsetof(SmellPathGraph, KADDKEGNCHE) == 0x18, "SmellPathGraph.KADDKEGNCHE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
