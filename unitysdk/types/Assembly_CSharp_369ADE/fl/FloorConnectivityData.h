#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FLOORCONNECTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE358380)
#define RPG_CLIENT_FLOORCONNECTIVITYDATA_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xE3571D0)
#define RPG_CLIENT_FLOORCONNECTIVITYDATA_SETUPDATA_OFFSET UNITYSDK_OFFSET(0xE357230)
#define RPG_CLIENT_FLOORCONNECTIVITYDATA_CLEARCACHESOLUTIONS_OFFSET UNITYSDK_OFFSET(0xE357270)
#define RPG_CLIENT_FLOORCONNECTIVITYDATA_TRYFINDNEXTPOINT_OFFSET UNITYSDK_OFFSET(0xE357360)
#define RPG_CLIENT_FLOORCONNECTIVITYDATA_GETAVAILABLEEDGE_OFFSET UNITYSDK_OFFSET(0xE357400)
#define RPG_CLIENT_FLOORCONNECTIVITYDATA_TRYADDNEWVERTEX_OFFSET UNITYSDK_OFFSET(0xE358250)
#define RPG_CLIENT_FLOORCONNECTIVITYDATA_RESETALLVERTICESVISITEDFLAG_OFFSET UNITYSDK_OFFSET(0xE357C50)
#define RPG_CLIENT_FLOORCONNECTIVITYDATA_GETPATH_OFFSET UNITYSDK_OFFSET(0xE357D60)

namespace RPG::Client {
namespace offsets {
struct FloorConnectivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66861u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PathsNeedCheck = 0x10u;
    static constexpr ::std::size_t kField_m_Solutions = 0x18u;
    static constexpr ::std::size_t kField_m_TempIDs = 0x20u;
    static constexpr ::std::size_t kField_m_Edges = 0x28u;
    static constexpr ::std::size_t kField_m_SolutionPathes = 0x30u;
    static constexpr ::std::size_t kField_m_Vertices = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE358380u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xE3571D0u;
    static constexpr ::std::uintptr_t kRva_SetupData = 0xE357230u;
    static constexpr int kSlot_SetupData = 4;
    static constexpr ::std::uintptr_t kRva_ClearCacheSolutions = 0xE357270u;
    static constexpr int kSlot_ClearCacheSolutions = 5;
    static constexpr ::std::uintptr_t kRva_TryFindNextPoint = 0xE357360u;
    static constexpr int kSlot_TryFindNextPoint = 6;
    static constexpr ::std::uintptr_t kRva_m_GetAvailableEdge = 0xE357400u;
    static constexpr ::std::uintptr_t kRva_m_TryAddNewVertex = 0xE358250u;
    static constexpr ::std::uintptr_t kRva_m_ResetAllVerticesVisitedFlag = 0xE357C50u;
    static constexpr ::std::uintptr_t kRva_m_GetPath = 0xE357D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FloorConnectivityData_TypeDefinitionIndex = 66861u;
#pragma pack(push, 1)
class FloorConnectivityData : public ::Il2CppObject {
public:
    using VertexInfo = ::RPG::Client::FloorConnectivityData__VertexInfo;
    using EdgeInfo = ::RPG::Client::FloorConnectivityData__EdgeInfo;
    using EdgeConnectionInfo = ::RPG::Client::FloorConnectivityData__EdgeConnectionInfo;
    ::Il2CppObject* m_PathsNeedCheck; // 0x10
    ::Il2CppObject* m_Solutions; // 0x18
    ::Il2CppList<::System::UInt32>* m_TempIDs; // 0x20
    ::Il2CppList<::RPG::Client::FloorConnectivityData__EdgeInfo*>* m_Edges; // 0x28
    ::Il2CppObject* m_SolutionPathes; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::FloorConnectivityData__VertexInfo*>* m_Vertices; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE358380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLOORCONNECTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLOORCONNECTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xE3571D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLOORCONNECTIVITYDATA_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLOORCONNECTIVITYDATA_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupData { static constexpr ::std::uintptr_t rva = 0xE357230u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SetupData"; using Fn = Fn_SetupData; };
    ::System::Void SetupData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLOORCONNECTIVITYDATA_SETUPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLOORCONNECTIVITYDATA_SETUPDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetupData() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ClearCacheSolutions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearCacheSolutions { static constexpr ::std::uintptr_t rva = 0xE357270u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ClearCacheSolutions"; using Fn = Fn_ClearCacheSolutions; };
    ::System::Void ClearCacheSolutions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLOORCONNECTIVITYDATA_CLEARCACHESOLUTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLOORCONNECTIVITYDATA_CLEARCACHESOLUTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearCacheSolutions() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_TryFindNextPoint = ::RPG::Client::FloorConnectivityData__EdgeConnectionInfo* (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::FloorConnectivityData__EdgeConnectionInfo*, const ::MethodInfo*);
    struct Hook_TryFindNextPoint { static constexpr ::std::uintptr_t rva = 0xE357360u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TryFindNextPoint"; using Fn = Fn_TryFindNextPoint; };
    ::RPG::Client::FloorConnectivityData__EdgeConnectionInfo* TryFindNextPoint(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::FloorConnectivityData__EdgeConnectionInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLOORCONNECTIVITYDATA_TRYFINDNEXTPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FloorConnectivityData__EdgeConnectionInfo* (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::FloorConnectivityData__EdgeConnectionInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLOORCONNECTIVITYDATA_TRYFINDNEXTPOINT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::RPG::Client::FloorConnectivityData__EdgeConnectionInfo* CallVirtual_TryFindNextPoint(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::FloorConnectivityData__EdgeConnectionInfo* a3) {
        return ::unitysdk::invoke_virtual<::RPG::Client::FloorConnectivityData__EdgeConnectionInfo*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_m_GetAvailableEdge = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::FloorConnectivityData__EdgeInfo**, const ::MethodInfo*);
    struct Hook_m_GetAvailableEdge { static constexpr ::std::uintptr_t rva = 0xE357400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAvailableEdge"; using Fn = Fn_m_GetAvailableEdge; };
    ::System::Boolean m_GetAvailableEdge(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::FloorConnectivityData__EdgeInfo** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLOORCONNECTIVITYDATA_GETAVAILABLEEDGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::FloorConnectivityData__EdgeInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLOORCONNECTIVITYDATA_GETAVAILABLEEDGE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_TryAddNewVertex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryAddNewVertex { static constexpr ::std::uintptr_t rva = 0xE358250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAddNewVertex"; using Fn = Fn_m_TryAddNewVertex; };
    ::System::Void m_TryAddNewVertex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLOORCONNECTIVITYDATA_TRYADDNEWVERTEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLOORCONNECTIVITYDATA_TRYADDNEWVERTEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ResetAllVerticesVisitedFlag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetAllVerticesVisitedFlag { static constexpr ::std::uintptr_t rva = 0xE357C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetAllVerticesVisitedFlag"; using Fn = Fn_m_ResetAllVerticesVisitedFlag; };
    ::System::Void m_ResetAllVerticesVisitedFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLOORCONNECTIVITYDATA_RESETALLVERTICESVISITEDFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLOORCONNECTIVITYDATA_RESETALLVERTICESVISITEDFLAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetPath = ::Il2CppList<::RPG::Client::FloorConnectivityData__EdgeInfo*>* (*)(void*, ::Il2CppObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetPath { static constexpr ::std::uintptr_t rva = 0xE357D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPath"; using Fn = Fn_m_GetPath; };
    ::Il2CppList<::RPG::Client::FloorConnectivityData__EdgeInfo*>* m_GetPath(::Il2CppObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLOORCONNECTIVITYDATA_GETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FloorConnectivityData__EdgeInfo*>* (*)(void*, ::Il2CppObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLOORCONNECTIVITYDATA_GETPATH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FloorConnectivityData) == 0x40, "FloorConnectivityData size mismatch");
static_assert(offsetof(FloorConnectivityData, m_PathsNeedCheck) == 0x10, "FloorConnectivityData.m_PathsNeedCheck offset mismatch");
static_assert(offsetof(FloorConnectivityData, m_Solutions) == 0x18, "FloorConnectivityData.m_Solutions offset mismatch");
static_assert(offsetof(FloorConnectivityData, m_TempIDs) == 0x20, "FloorConnectivityData.m_TempIDs offset mismatch");
static_assert(offsetof(FloorConnectivityData, m_Edges) == 0x28, "FloorConnectivityData.m_Edges offset mismatch");
static_assert(offsetof(FloorConnectivityData, m_SolutionPathes) == 0x30, "FloorConnectivityData.m_SolutionPathes offset mismatch");
static_assert(offsetof(FloorConnectivityData, m_Vertices) == 0x38, "FloorConnectivityData.m_Vertices offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
