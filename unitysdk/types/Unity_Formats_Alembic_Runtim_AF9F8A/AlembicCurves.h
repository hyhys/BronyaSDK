#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_CTOR_OFFSET UNITYSDK_OFFSET(0x2130EEA0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_GET_POSITIONS_OFFSET UNITYSDK_OFFSET(0x2130ECC0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_GET_CURVEOFFSETS_OFFSET UNITYSDK_OFFSET(0x2130ECE0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_GET_UVS_OFFSET UNITYSDK_OFFSET(0x2130ED00)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_GET_WIDTHS_OFFSET UNITYSDK_OFFSET(0x2130ED20)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_GET_VELOCITIES_OFFSET UNITYSDK_OFFSET(0x2130ED40)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_ADD_ONUPDATEDATA_OFFSET UNITYSDK_OFFSET(0x2130ED60)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_REMOVE_ONUPDATEDATA_OFFSET UNITYSDK_OFFSET(0x2130EDC0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_INVOKEONUPDATE_OFFSET UNITYSDK_OFFSET(0x2130EE20)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_GET_POSITIONSLIST_OFFSET UNITYSDK_OFFSET(0x2130EE50)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_GET_CURVEOFFSETS_OFFSET_2 UNITYSDK_OFFSET(0x2130EE60)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_GET_UVS_OFFSET_2 UNITYSDK_OFFSET(0x2130EE70)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_GET_WIDTHS_OFFSET_2 UNITYSDK_OFFSET(0x2130EE80)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_GET_VELOCITIESLIST_OFFSET UNITYSDK_OFFSET(0x2130EE90)

namespace UnityEngine::Formats::Alembic::Importer {
namespace offsets {
struct AlembicCurves_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47733u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_update = 0x18u;
    static constexpr ::std::size_t kField__positionsList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField__curveOffsets_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField__uvs_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField__widths_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField__velocitiesList_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2130EEA0u;
    static constexpr ::std::uintptr_t kRva_get_Positions = 0x2130ECC0u;
    static constexpr ::std::uintptr_t kRva_get_CurveOffsets = 0x2130ECE0u;
    static constexpr ::std::uintptr_t kRva_get_UVs = 0x2130ED00u;
    static constexpr ::std::uintptr_t kRva_get_Widths = 0x2130ED20u;
    static constexpr ::std::uintptr_t kRva_get_Velocities = 0x2130ED40u;
    static constexpr ::std::uintptr_t kRva_add_OnUpdateData = 0x2130ED60u;
    static constexpr ::std::uintptr_t kRva_remove_OnUpdateData = 0x2130EDC0u;
    static constexpr ::std::uintptr_t kRva_InvokeOnUpdate = 0x2130EE20u;
    static constexpr ::std::uintptr_t kRva_get_positionsList = 0x2130EE50u;
    static constexpr ::std::uintptr_t kRva_get_curveOffsets = 0x2130EE60u;
    static constexpr ::std::uintptr_t kRva_get_uvs = 0x2130EE70u;
    static constexpr ::std::uintptr_t kRva_get_widths = 0x2130EE80u;
    static constexpr ::std::uintptr_t kRva_get_velocitiesList = 0x2130EE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicCurves_TypeDefinitionIndex = 47733u;
#pragma pack(push, 1)
class AlembicCurves : public ::UnityEngine::MonoBehaviour {
public:
    using OnUpdateDataHandler = ::UnityEngine::Formats::Alembic::Importer::AlembicCurves__OnUpdateDataHandler;
    ::UnityEngine::Formats::Alembic::Importer::AlembicCurves__OnUpdateDataHandler* update; // 0x18
    ::Il2CppObject* _positionsList_k_u_BackingField; // 0x20
    ::Il2CppObject* _curveOffsets_k_u_BackingField; // 0x28
    ::Il2CppObject* _uvs_k_u_BackingField; // 0x30
    ::Il2CppObject* _widths_k_u_BackingField; // 0x38
    ::Il2CppObject* _velocitiesList_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2130EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Positions = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Positions { static constexpr ::std::uintptr_t rva = 0x2130ECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Positions"; using Fn = Fn_get_Positions; };
    ::Il2CppArray<::UnityEngine::Vector3>* get_Positions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_GET_POSITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_GET_POSITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurveOffsets = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurveOffsets { static constexpr ::std::uintptr_t rva = 0x2130ECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurveOffsets"; using Fn = Fn_get_CurveOffsets; };
    ::Il2CppArray<::System::Int32>* get_CurveOffsets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_GET_CURVEOFFSETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_GET_CURVEOFFSETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UVs = ::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UVs { static constexpr ::std::uintptr_t rva = 0x2130ED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UVs"; using Fn = Fn_get_UVs; };
    ::Il2CppArray<::UnityEngine::Vector2>* get_UVs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_GET_UVS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_GET_UVS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Widths = ::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Widths { static constexpr ::std::uintptr_t rva = 0x2130ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Widths"; using Fn = Fn_get_Widths; };
    ::Il2CppArray<::System::Single>* get_Widths(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_GET_WIDTHS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_GET_WIDTHS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Velocities = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Velocities { static constexpr ::std::uintptr_t rva = 0x2130ED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Velocities"; using Fn = Fn_get_Velocities; };
    ::Il2CppArray<::UnityEngine::Vector3>* get_Velocities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_GET_VELOCITIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_GET_VELOCITIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnUpdateData = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Importer::AlembicCurves__OnUpdateDataHandler*, const ::MethodInfo*);
    struct Hook_add_OnUpdateData { static constexpr ::std::uintptr_t rva = 0x2130ED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnUpdateData"; using Fn = Fn_add_OnUpdateData; };
    ::System::Void add_OnUpdateData(::UnityEngine::Formats::Alembic::Importer::AlembicCurves__OnUpdateDataHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_ADD_ONUPDATEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Importer::AlembicCurves__OnUpdateDataHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_ADD_ONUPDATEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnUpdateData = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Importer::AlembicCurves__OnUpdateDataHandler*, const ::MethodInfo*);
    struct Hook_remove_OnUpdateData { static constexpr ::std::uintptr_t rva = 0x2130EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnUpdateData"; using Fn = Fn_remove_OnUpdateData; };
    ::System::Void remove_OnUpdateData(::UnityEngine::Formats::Alembic::Importer::AlembicCurves__OnUpdateDataHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_REMOVE_ONUPDATEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Importer::AlembicCurves__OnUpdateDataHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_REMOVE_ONUPDATEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InvokeOnUpdate = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Importer::AlembicCurves*, const ::MethodInfo*);
    struct Hook_InvokeOnUpdate { static constexpr ::std::uintptr_t rva = 0x2130EE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeOnUpdate"; using Fn = Fn_InvokeOnUpdate; };
    ::System::Void InvokeOnUpdate(::UnityEngine::Formats::Alembic::Importer::AlembicCurves* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_INVOKEONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Importer::AlembicCurves*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_INVOKEONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_positionsList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_positionsList { static constexpr ::std::uintptr_t rva = 0x2130EE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_positionsList"; using Fn = Fn_get_positionsList; };
    ::Il2CppObject* get_positionsList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_GET_POSITIONSLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_GET_POSITIONSLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_curveOffsets = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_curveOffsets { static constexpr ::std::uintptr_t rva = 0x2130EE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_curveOffsets"; using Fn = Fn_get_curveOffsets; };
    ::Il2CppObject* get_curveOffsets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_GET_CURVEOFFSETS_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_GET_CURVEOFFSETS_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_uvs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_uvs { static constexpr ::std::uintptr_t rva = 0x2130EE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uvs"; using Fn = Fn_get_uvs; };
    ::Il2CppObject* get_uvs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_GET_UVS_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_GET_UVS_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_widths = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_widths { static constexpr ::std::uintptr_t rva = 0x2130EE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_widths"; using Fn = Fn_get_widths; };
    ::Il2CppObject* get_widths(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_GET_WIDTHS_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_GET_WIDTHS_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_velocitiesList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_velocitiesList { static constexpr ::std::uintptr_t rva = 0x2130EE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_velocitiesList"; using Fn = Fn_get_velocitiesList; };
    ::Il2CppObject* get_velocitiesList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_GET_VELOCITIESLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVES_GET_VELOCITIESLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicCurves) == 0x48, "AlembicCurves size mismatch");
static_assert(offsetof(AlembicCurves, update) == 0x18, "AlembicCurves.update offset mismatch");
static_assert(offsetof(AlembicCurves, _positionsList_k_u_BackingField) == 0x20, "AlembicCurves._positionsList_k_u_BackingField offset mismatch");
static_assert(offsetof(AlembicCurves, _curveOffsets_k_u_BackingField) == 0x28, "AlembicCurves._curveOffsets_k_u_BackingField offset mismatch");
static_assert(offsetof(AlembicCurves, _uvs_k_u_BackingField) == 0x30, "AlembicCurves._uvs_k_u_BackingField offset mismatch");
static_assert(offsetof(AlembicCurves, _widths_k_u_BackingField) == 0x38, "AlembicCurves._widths_k_u_BackingField offset mismatch");
static_assert(offsetof(AlembicCurves, _velocitiesList_k_u_BackingField) == 0x40, "AlembicCurves._velocitiesList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Importer
