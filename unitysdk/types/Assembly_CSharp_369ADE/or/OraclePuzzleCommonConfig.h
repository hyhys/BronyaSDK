#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_ORACLEPUZZLECOMMONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xEE67270)
#define RPG_CLIENT_ORACLEPUZZLECOMMONCONFIG_GETPOLYGONMESH_OFFSET UNITYSDK_OFFSET(0xEE671E0)

namespace RPG::Client {
namespace offsets {
struct OraclePuzzleCommonConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62477u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HelperActiveTime = 0x18u;
    static constexpr ::std::size_t kField_HelperUseCD = 0x1Cu;
    static constexpr ::std::size_t kField_MAZE_ORACLE_NOUSE_HELPER_TIP = 0x20u;
    static constexpr ::std::size_t kField_HelperItemMoveToDuration = 0x28u;
    static constexpr ::std::size_t kField_HelperItemStayDuration = 0x2Cu;
    static constexpr ::std::size_t kField_HelperItemFadeOutDuration = 0x30u;
    static constexpr ::std::size_t kField_MoveEffectSpeed = 0x34u;
    static constexpr ::std::size_t kField_ORACLE_ITEM_OUTLINE_PATH = 0x38u;
    static constexpr ::std::size_t kField_ORACLE_ITEM_HOVER_MAT_PATH = 0x40u;
    static constexpr ::std::size_t kField_OraclePolygons = 0x48u;
    static constexpr ::std::size_t kField_TriangleIndexs = 0x50u;
    static constexpr ::std::size_t kField_QuadIndexs = 0x58u;
    static constexpr ::std::size_t kField_MeshOutPutPath = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE67270u;
    static constexpr ::std::uintptr_t kRva_GetPolygonMesh = 0xEE671E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OraclePuzzleCommonConfig_TypeDefinitionIndex = 62477u;
#pragma pack(push, 1)
class OraclePuzzleCommonConfig : public ::UnityEngine::ScriptableObject {
public:
    ::System::Single HelperActiveTime; // 0x18
    ::System::Single HelperUseCD; // 0x1C
    ::System::String* MAZE_ORACLE_NOUSE_HELPER_TIP; // 0x20
    ::System::Single HelperItemMoveToDuration; // 0x28
    ::System::Single HelperItemStayDuration; // 0x2C
    ::System::Single HelperItemFadeOutDuration; // 0x30
    ::System::Single MoveEffectSpeed; // 0x34
    ::System::String* ORACLE_ITEM_OUTLINE_PATH; // 0x38
    ::System::String* ORACLE_ITEM_HOVER_MAT_PATH; // 0x40
    ::Il2CppArray<::RPG::Client::Prop::PolygonMesh*>* OraclePolygons; // 0x48
    ::Il2CppArray<::System::Int32>* TriangleIndexs; // 0x50
    ::Il2CppArray<::System::Int32>* QuadIndexs; // 0x58
    ::System::String* MeshOutPutPath; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE67270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ORACLEPUZZLECOMMONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ORACLEPUZZLECOMMONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPolygonMesh = ::RPG::Client::Prop::PolygonMesh* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPolygonMesh { static constexpr ::std::uintptr_t rva = 0xEE671E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPolygonMesh"; using Fn = Fn_GetPolygonMesh; };
    ::RPG::Client::Prop::PolygonMesh* GetPolygonMesh(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ORACLEPUZZLECOMMONCONFIG_GETPOLYGONMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::PolygonMesh* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ORACLEPUZZLECOMMONCONFIG_GETPOLYGONMESH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OraclePuzzleCommonConfig) == 0x68, "OraclePuzzleCommonConfig size mismatch");
static_assert(offsetof(OraclePuzzleCommonConfig, HelperActiveTime) == 0x18, "OraclePuzzleCommonConfig.HelperActiveTime offset mismatch");
static_assert(offsetof(OraclePuzzleCommonConfig, HelperUseCD) == 0x1C, "OraclePuzzleCommonConfig.HelperUseCD offset mismatch");
static_assert(offsetof(OraclePuzzleCommonConfig, MAZE_ORACLE_NOUSE_HELPER_TIP) == 0x20, "OraclePuzzleCommonConfig.MAZE_ORACLE_NOUSE_HELPER_TIP offset mismatch");
static_assert(offsetof(OraclePuzzleCommonConfig, HelperItemMoveToDuration) == 0x28, "OraclePuzzleCommonConfig.HelperItemMoveToDuration offset mismatch");
static_assert(offsetof(OraclePuzzleCommonConfig, HelperItemStayDuration) == 0x2C, "OraclePuzzleCommonConfig.HelperItemStayDuration offset mismatch");
static_assert(offsetof(OraclePuzzleCommonConfig, HelperItemFadeOutDuration) == 0x30, "OraclePuzzleCommonConfig.HelperItemFadeOutDuration offset mismatch");
static_assert(offsetof(OraclePuzzleCommonConfig, MoveEffectSpeed) == 0x34, "OraclePuzzleCommonConfig.MoveEffectSpeed offset mismatch");
static_assert(offsetof(OraclePuzzleCommonConfig, ORACLE_ITEM_OUTLINE_PATH) == 0x38, "OraclePuzzleCommonConfig.ORACLE_ITEM_OUTLINE_PATH offset mismatch");
static_assert(offsetof(OraclePuzzleCommonConfig, ORACLE_ITEM_HOVER_MAT_PATH) == 0x40, "OraclePuzzleCommonConfig.ORACLE_ITEM_HOVER_MAT_PATH offset mismatch");
static_assert(offsetof(OraclePuzzleCommonConfig, OraclePolygons) == 0x48, "OraclePuzzleCommonConfig.OraclePolygons offset mismatch");
static_assert(offsetof(OraclePuzzleCommonConfig, TriangleIndexs) == 0x50, "OraclePuzzleCommonConfig.TriangleIndexs offset mismatch");
static_assert(offsetof(OraclePuzzleCommonConfig, QuadIndexs) == 0x58, "OraclePuzzleCommonConfig.QuadIndexs offset mismatch");
static_assert(offsetof(OraclePuzzleCommonConfig, MeshOutPutPath) == 0x60, "OraclePuzzleCommonConfig.MeshOutPutPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
