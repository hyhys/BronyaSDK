#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HOUDINIENGINEUNITY_HEU_SHELFTOOLS_CTOR_OFFSET UNITYSDK_OFFSET(0x1D92CA90)
#define HOUDINIENGINEUNITY_HEU_SHELFTOOLS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D92CAA0)
#define HOUDINIENGINEUNITY_HEU_SHELFTOOLS_ARESHELVESLOADED_OFFSET UNITYSDK_OFFSET(0x1D927AA0)
#define HOUDINIENGINEUNITY_HEU_SHELFTOOLS_SETRELOADSHELVES_OFFSET UNITYSDK_OFFSET(0x1D927B00)
#define HOUDINIENGINEUNITY_HEU_SHELFTOOLS_CLEARSHELVES_OFFSET UNITYSDK_OFFSET(0x1D927B60)
#define HOUDINIENGINEUNITY_HEU_SHELFTOOLS_GETNUMSHELVES_OFFSET UNITYSDK_OFFSET(0x1D927C00)
#define HOUDINIENGINEUNITY_HEU_SHELFTOOLS_GETCURRENTSHELFINDEX_OFFSET UNITYSDK_OFFSET(0x1D927C80)
#define HOUDINIENGINEUNITY_HEU_SHELFTOOLS_SETCURRENTSHELF_OFFSET UNITYSDK_OFFSET(0x1D927CE0)
#define HOUDINIENGINEUNITY_HEU_SHELFTOOLS_GETSHELF_OFFSET UNITYSDK_OFFSET(0x1D927D40)
#define HOUDINIENGINEUNITY_HEU_SHELFTOOLS_GETSHELF_OFFSET_2 UNITYSDK_OFFSET(0x1D927E20)
#define HOUDINIENGINEUNITY_HEU_SHELFTOOLS_GETSHELFSTORAGEENTRY_OFFSET UNITYSDK_OFFSET(0x1D927FB0)
#define HOUDINIENGINEUNITY_HEU_SHELFTOOLS_GETSPLITSHELFENTRY_OFFSET UNITYSDK_OFFSET(0x1D928020)
#define HOUDINIENGINEUNITY_HEU_SHELFTOOLS_LOADSHELVES_OFFSET UNITYSDK_OFFSET(0x1D9280B0)
#define HOUDINIENGINEUNITY_HEU_SHELFTOOLS_LOADTOOLSFROMDIRECTORY_OFFSET UNITYSDK_OFFSET(0x1D928D20)
#define HOUDINIENGINEUNITY_HEU_SHELFTOOLS_LOADTOOLFROMJSONFILE_OFFSET UNITYSDK_OFFSET(0x1D929300)
#define HOUDINIENGINEUNITY_HEU_SHELFTOOLS_LOADTOOLFROMJSONSTRING_OFFSET UNITYSDK_OFFSET(0x1D929550)
#define HOUDINIENGINEUNITY_HEU_SHELFTOOLS_ADDSHELF_OFFSET UNITYSDK_OFFSET(0x1D928B10)
#define HOUDINIENGINEUNITY_HEU_SHELFTOOLS_REMOVESHELF_OFFSET UNITYSDK_OFFSET(0x1D92ADB0)
#define HOUDINIENGINEUNITY_HEU_SHELFTOOLS_SAVESHELF_OFFSET UNITYSDK_OFFSET(0x1D928F30)
#define HOUDINIENGINEUNITY_HEU_SHELFTOOLS_EXECUTETOOL_OFFSET UNITYSDK_OFFSET(0x1D92AFB0)
#define HOUDINIENGINEUNITY_HEU_SHELFTOOLS_EXECUTETOOLGENERATOR_OFFSET UNITYSDK_OFFSET(0x1D92B360)
#define HOUDINIENGINEUNITY_HEU_SHELFTOOLS_ISVALIDINPUTMESH_OFFSET UNITYSDK_OFFSET(0x1D92C5C0)
#define HOUDINIENGINEUNITY_HEU_SHELFTOOLS_ISVALIDINPUTHDA_OFFSET UNITYSDK_OFFSET(0x1D92C800)
#define HOUDINIENGINEUNITY_HEU_SHELFTOOLS_SHOULDUSEHDA_OFFSET UNITYSDK_OFFSET(0x1D92C8B0)
#define HOUDINIENGINEUNITY_HEU_SHELFTOOLS_EXECUTETOOLNOINPUT_OFFSET UNITYSDK_OFFSET(0x1D92B530)
#define HOUDINIENGINEUNITY_HEU_SHELFTOOLS_EXECUTETOOLOPERATORSINGLE_OFFSET UNITYSDK_OFFSET(0x1D92B670)
#define HOUDINIENGINEUNITY_HEU_SHELFTOOLS_EXECUTETOOLOPERATORMULTIPLE_OFFSET UNITYSDK_OFFSET(0x1D92BE80)
#define HOUDINIENGINEUNITY_HEU_SHELFTOOLS_EXECUTETOOLBATCH_OFFSET UNITYSDK_OFFSET(0x1D92C550)
#define HOUDINIENGINEUNITY_HEU_SHELFTOOLS_GETTOOLRESOURCEPATH_OFFSET UNITYSDK_OFFSET(0x1D92CA00)
#define HOUDINIENGINEUNITY_HEU_SHELFTOOLS_GETTOOLICONPATH_OFFSET UNITYSDK_OFFSET(0x1D92ABB0)
#define HOUDINIENGINEUNITY_HEU_SHELFTOOLS_GETTOOLASSETPATH_OFFSET UNITYSDK_OFFSET(0x1D92A9C0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_ShelfTools_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42297u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__shelves = 0x373F0u;
    static constexpr ::std::uint32_t kStatic__shelvesLoaded = 0xCEA0u;
    static constexpr ::std::uint32_t kStatic__currentSelectedShelf = 0xCEA4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D92CA90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D92CAA0u;
    static constexpr ::std::uintptr_t kRva_AreShelvesLoaded = 0x1D927AA0u;
    static constexpr ::std::uintptr_t kRva_SetReloadShelves = 0x1D927B00u;
    static constexpr ::std::uintptr_t kRva_ClearShelves = 0x1D927B60u;
    static constexpr ::std::uintptr_t kRva_GetNumShelves = 0x1D927C00u;
    static constexpr ::std::uintptr_t kRva_GetCurrentShelfIndex = 0x1D927C80u;
    static constexpr ::std::uintptr_t kRva_SetCurrentShelf = 0x1D927CE0u;
    static constexpr ::std::uintptr_t kRva_GetShelf = 0x1D927D40u;
    static constexpr ::std::uintptr_t kRva_GetShelf_2 = 0x1D927E20u;
    static constexpr ::std::uintptr_t kRva_GetShelfStorageEntry = 0x1D927FB0u;
    static constexpr ::std::uintptr_t kRva_GetSplitShelfEntry = 0x1D928020u;
    static constexpr ::std::uintptr_t kRva_LoadShelves = 0x1D9280B0u;
    static constexpr ::std::uintptr_t kRva_LoadToolsFromDirectory = 0x1D928D20u;
    static constexpr ::std::uintptr_t kRva_LoadToolFromJsonFile = 0x1D929300u;
    static constexpr ::std::uintptr_t kRva_LoadToolFromJsonString = 0x1D929550u;
    static constexpr ::std::uintptr_t kRva_AddShelf = 0x1D928B10u;
    static constexpr ::std::uintptr_t kRva_RemoveShelf = 0x1D92ADB0u;
    static constexpr ::std::uintptr_t kRva_SaveShelf = 0x1D928F30u;
    static constexpr ::std::uintptr_t kRva_ExecuteTool = 0x1D92AFB0u;
    static constexpr ::std::uintptr_t kRva_ExecuteToolGenerator = 0x1D92B360u;
    static constexpr ::std::uintptr_t kRva_IsValidInputMesh = 0x1D92C5C0u;
    static constexpr ::std::uintptr_t kRva_IsValidInputHDA = 0x1D92C800u;
    static constexpr ::std::uintptr_t kRva_ShouldUseHDA = 0x1D92C8B0u;
    static constexpr ::std::uintptr_t kRva_ExecuteToolNoInput = 0x1D92B530u;
    static constexpr ::std::uintptr_t kRva_ExecuteToolOperatorSingle = 0x1D92B670u;
    static constexpr ::std::uintptr_t kRva_ExecuteToolOperatorMultiple = 0x1D92BE80u;
    static constexpr ::std::uintptr_t kRva_ExecuteToolBatch = 0x1D92C550u;
    static constexpr ::std::uintptr_t kRva_GetToolResourcePath = 0x1D92CA00u;
    static constexpr ::std::uintptr_t kRva_GetToolIconPath = 0x1D92ABB0u;
    static constexpr ::std::uintptr_t kRva_GetToolAssetPath = 0x1D92A9C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_ShelfTools_TypeDefinitionIndex = 42297u;
#pragma pack(push, 1)
class HEU_ShelfTools : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass19_0 = ::HoudiniEngineUnity::HEU_ShelfTools__u_u_c_u_DisplayClass19_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::HoudiniEngineUnity::HEU_Shelf*>** StaticGet__shelves() noexcept {
        return reinterpret_cast<::Il2CppList<::HoudiniEngineUnity::HEU_Shelf*>**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_ShelfTools_TypeDefinitionIndex, 0x373F0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet__shelvesLoaded() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(HEU_ShelfTools_TypeDefinitionIndex, 0xCEA0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet__currentSelectedShelf() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(HEU_ShelfTools_TypeDefinitionIndex, 0xCEA4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D92CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SHELFTOOLS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SHELFTOOLS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D92CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SHELFTOOLS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SHELFTOOLS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AreShelvesLoaded = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_AreShelvesLoaded { static constexpr ::std::uintptr_t rva = 0x1D927AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AreShelvesLoaded"; using Fn = Fn_AreShelvesLoaded; };
    static ::System::Boolean AreShelvesLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SHELFTOOLS_ARESHELVESLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SHELFTOOLS_ARESHELVESLOADED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetReloadShelves = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SetReloadShelves { static constexpr ::std::uintptr_t rva = 0x1D927B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetReloadShelves"; using Fn = Fn_SetReloadShelves; };
    static ::System::Void SetReloadShelves(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SHELFTOOLS_SETRELOADSHELVES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SHELFTOOLS_SETRELOADSHELVES_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ClearShelves = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearShelves { static constexpr ::std::uintptr_t rva = 0x1D927B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearShelves"; using Fn = Fn_ClearShelves; };
    static ::System::Void ClearShelves(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SHELFTOOLS_CLEARSHELVES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SHELFTOOLS_CLEARSHELVES_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetNumShelves = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetNumShelves { static constexpr ::std::uintptr_t rva = 0x1D927C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumShelves"; using Fn = Fn_GetNumShelves; };
    static ::System::Int32 GetNumShelves(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SHELFTOOLS_GETNUMSHELVES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SHELFTOOLS_GETNUMSHELVES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurrentShelfIndex = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetCurrentShelfIndex { static constexpr ::std::uintptr_t rva = 0x1D927C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentShelfIndex"; using Fn = Fn_GetCurrentShelfIndex; };
    static ::System::Int32 GetCurrentShelfIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SHELFTOOLS_GETCURRENTSHELFINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SHELFTOOLS_GETCURRENTSHELFINDEX_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetCurrentShelf = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_SetCurrentShelf { static constexpr ::std::uintptr_t rva = 0x1D927CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrentShelf"; using Fn = Fn_SetCurrentShelf; };
    static ::System::Void SetCurrentShelf(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SHELFTOOLS_SETCURRENTSHELF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SHELFTOOLS_SETCURRENTSHELF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetShelf = ::HoudiniEngineUnity::HEU_Shelf* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetShelf { static constexpr ::std::uintptr_t rva = 0x1D927D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShelf"; using Fn = Fn_GetShelf; };
    static ::HoudiniEngineUnity::HEU_Shelf* GetShelf(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SHELFTOOLS_GETSHELF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_Shelf* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SHELFTOOLS_GETSHELF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetShelf_2 = ::HoudiniEngineUnity::HEU_Shelf* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetShelf_2 { static constexpr ::std::uintptr_t rva = 0x1D927E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShelf"; using Fn = Fn_GetShelf_2; };
    static ::HoudiniEngineUnity::HEU_Shelf* GetShelf_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SHELFTOOLS_GETSHELF_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_Shelf* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SHELFTOOLS_GETSHELF_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetShelfStorageEntry = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetShelfStorageEntry { static constexpr ::std::uintptr_t rva = 0x1D927FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShelfStorageEntry"; using Fn = Fn_GetShelfStorageEntry; };
    static ::System::String* GetShelfStorageEntry(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SHELFTOOLS_GETSHELFSTORAGEENTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SHELFTOOLS_GETSHELFSTORAGEENTRY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetSplitShelfEntry = ::System::Void (*)(::System::String*, ::System::String**, ::System::String**, const ::MethodInfo*);
    struct Hook_GetSplitShelfEntry { static constexpr ::std::uintptr_t rva = 0x1D928020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSplitShelfEntry"; using Fn = Fn_GetSplitShelfEntry; };
    static ::System::Void GetSplitShelfEntry(::System::String* a1, ::System::String** a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SHELFTOOLS_GETSPLITSHELFENTRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SHELFTOOLS_GETSPLITSHELFENTRY_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadShelves = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LoadShelves { static constexpr ::std::uintptr_t rva = 0x1D9280B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadShelves"; using Fn = Fn_LoadShelves; };
    static ::System::Void LoadShelves(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SHELFTOOLS_LOADSHELVES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SHELFTOOLS_LOADSHELVES_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LoadToolsFromDirectory = ::System::Boolean (*)(::System::String*, ::Il2CppList<::HoudiniEngineUnity::HEU_ShelfToolData*>**, const ::MethodInfo*);
    struct Hook_LoadToolsFromDirectory { static constexpr ::std::uintptr_t rva = 0x1D928D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadToolsFromDirectory"; using Fn = Fn_LoadToolsFromDirectory; };
    static ::System::Boolean LoadToolsFromDirectory(::System::String* a1, ::Il2CppList<::HoudiniEngineUnity::HEU_ShelfToolData*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SHELFTOOLS_LOADTOOLSFROMDIRECTORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::Il2CppList<::HoudiniEngineUnity::HEU_ShelfToolData*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SHELFTOOLS_LOADTOOLSFROMDIRECTORY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadToolFromJsonFile = ::HoudiniEngineUnity::HEU_ShelfToolData* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadToolFromJsonFile { static constexpr ::std::uintptr_t rva = 0x1D929300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadToolFromJsonFile"; using Fn = Fn_LoadToolFromJsonFile; };
    static ::HoudiniEngineUnity::HEU_ShelfToolData* LoadToolFromJsonFile(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SHELFTOOLS_LOADTOOLFROMJSONFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_ShelfToolData* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SHELFTOOLS_LOADTOOLFROMJSONFILE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadToolFromJsonString = ::HoudiniEngineUnity::HEU_ShelfToolData* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadToolFromJsonString { static constexpr ::std::uintptr_t rva = 0x1D929550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadToolFromJsonString"; using Fn = Fn_LoadToolFromJsonString; };
    static ::HoudiniEngineUnity::HEU_ShelfToolData* LoadToolFromJsonString(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SHELFTOOLS_LOADTOOLFROMJSONSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_ShelfToolData* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SHELFTOOLS_LOADTOOLFROMJSONSTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AddShelf = ::HoudiniEngineUnity::HEU_Shelf* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddShelf { static constexpr ::std::uintptr_t rva = 0x1D928B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddShelf"; using Fn = Fn_AddShelf; };
    static ::HoudiniEngineUnity::HEU_Shelf* AddShelf(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SHELFTOOLS_ADDSHELF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_Shelf* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SHELFTOOLS_ADDSHELF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RemoveShelf = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveShelf { static constexpr ::std::uintptr_t rva = 0x1D92ADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveShelf"; using Fn = Fn_RemoveShelf; };
    static ::System::Void RemoveShelf(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SHELFTOOLS_REMOVESHELF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SHELFTOOLS_REMOVESHELF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SaveShelf = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SaveShelf { static constexpr ::std::uintptr_t rva = 0x1D928F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveShelf"; using Fn = Fn_SaveShelf; };
    static ::System::Void SaveShelf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SHELFTOOLS_SAVESHELF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SHELFTOOLS_SAVESHELF_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ExecuteTool = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ExecuteTool { static constexpr ::std::uintptr_t rva = 0x1D92AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteTool"; using Fn = Fn_ExecuteTool; };
    static ::System::Void ExecuteTool(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SHELFTOOLS_EXECUTETOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SHELFTOOLS_EXECUTETOOL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ExecuteToolGenerator = ::System::Void (*)(::System::String*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ExecuteToolGenerator { static constexpr ::std::uintptr_t rva = 0x1D92B360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteToolGenerator"; using Fn = Fn_ExecuteToolGenerator; };
    static ::System::Void ExecuteToolGenerator(::System::String* a1, ::System::String* a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Quaternion a4, ::UnityEngine::Vector3 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SHELFTOOLS_EXECUTETOOLGENERATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SHELFTOOLS_EXECUTETOOLGENERATOR_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IsValidInputMesh = ::System::Boolean (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_IsValidInputMesh { static constexpr ::std::uintptr_t rva = 0x1D92C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidInputMesh"; using Fn = Fn_IsValidInputMesh; };
    static ::System::Boolean IsValidInputMesh(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SHELFTOOLS_ISVALIDINPUTMESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SHELFTOOLS_ISVALIDINPUTMESH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsValidInputHDA = ::System::Boolean (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_IsValidInputHDA { static constexpr ::std::uintptr_t rva = 0x1D92C800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidInputHDA"; using Fn = Fn_IsValidInputHDA; };
    static ::System::Boolean IsValidInputHDA(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SHELFTOOLS_ISVALIDINPUTHDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SHELFTOOLS_ISVALIDINPUTHDA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShouldUseHDA = ::System::Boolean (*)(::Il2CppArray<::UnityEngine::GameObject*>*, const ::MethodInfo*);
    struct Hook_ShouldUseHDA { static constexpr ::std::uintptr_t rva = 0x1D92C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldUseHDA"; using Fn = Fn_ShouldUseHDA; };
    static ::System::Boolean ShouldUseHDA(::Il2CppArray<::UnityEngine::GameObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SHELFTOOLS_SHOULDUSEHDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::UnityEngine::GameObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SHELFTOOLS_SHOULDUSEHDA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ExecuteToolNoInput = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ExecuteToolNoInput { static constexpr ::std::uintptr_t rva = 0x1D92B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteToolNoInput"; using Fn = Fn_ExecuteToolNoInput; };
    static ::System::Void ExecuteToolNoInput(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SHELFTOOLS_EXECUTETOOLNOINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SHELFTOOLS_EXECUTETOOLNOINPUT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ExecuteToolOperatorSingle = ::System::Void (*)(::System::String*, ::System::String*, ::Il2CppArray<::UnityEngine::GameObject*>*, const ::MethodInfo*);
    struct Hook_ExecuteToolOperatorSingle { static constexpr ::std::uintptr_t rva = 0x1D92B670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteToolOperatorSingle"; using Fn = Fn_ExecuteToolOperatorSingle; };
    static ::System::Void ExecuteToolOperatorSingle(::System::String* a1, ::System::String* a2, ::Il2CppArray<::UnityEngine::GameObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SHELFTOOLS_EXECUTETOOLOPERATORSINGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::Il2CppArray<::UnityEngine::GameObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SHELFTOOLS_EXECUTETOOLOPERATORSINGLE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ExecuteToolOperatorMultiple = ::System::Void (*)(::System::String*, ::System::String*, ::Il2CppArray<::UnityEngine::GameObject*>*, const ::MethodInfo*);
    struct Hook_ExecuteToolOperatorMultiple { static constexpr ::std::uintptr_t rva = 0x1D92BE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteToolOperatorMultiple"; using Fn = Fn_ExecuteToolOperatorMultiple; };
    static ::System::Void ExecuteToolOperatorMultiple(::System::String* a1, ::System::String* a2, ::Il2CppArray<::UnityEngine::GameObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SHELFTOOLS_EXECUTETOOLOPERATORMULTIPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::Il2CppArray<::UnityEngine::GameObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SHELFTOOLS_EXECUTETOOLOPERATORMULTIPLE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ExecuteToolBatch = ::System::Void (*)(::System::String*, ::System::String*, ::Il2CppArray<::UnityEngine::GameObject*>*, const ::MethodInfo*);
    struct Hook_ExecuteToolBatch { static constexpr ::std::uintptr_t rva = 0x1D92C550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteToolBatch"; using Fn = Fn_ExecuteToolBatch; };
    static ::System::Void ExecuteToolBatch(::System::String* a1, ::System::String* a2, ::Il2CppArray<::UnityEngine::GameObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SHELFTOOLS_EXECUTETOOLBATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::Il2CppArray<::UnityEngine::GameObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SHELFTOOLS_EXECUTETOOLBATCH_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetToolResourcePath = ::System::String* (*)(::HoudiniEngineUnity::HEU_ShelfToolData*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetToolResourcePath { static constexpr ::std::uintptr_t rva = 0x1D92CA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetToolResourcePath"; using Fn = Fn_GetToolResourcePath; };
    static ::System::String* GetToolResourcePath(::HoudiniEngineUnity::HEU_ShelfToolData* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SHELFTOOLS_GETTOOLRESOURCEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::HoudiniEngineUnity::HEU_ShelfToolData*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SHELFTOOLS_GETTOOLRESOURCEPATH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetToolIconPath = ::System::String* (*)(::HoudiniEngineUnity::HEU_ShelfToolData*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetToolIconPath { static constexpr ::std::uintptr_t rva = 0x1D92ABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetToolIconPath"; using Fn = Fn_GetToolIconPath; };
    static ::System::String* GetToolIconPath(::HoudiniEngineUnity::HEU_ShelfToolData* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SHELFTOOLS_GETTOOLICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::HoudiniEngineUnity::HEU_ShelfToolData*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SHELFTOOLS_GETTOOLICONPATH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetToolAssetPath = ::System::String* (*)(::HoudiniEngineUnity::HEU_ShelfToolData*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetToolAssetPath { static constexpr ::std::uintptr_t rva = 0x1D92A9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetToolAssetPath"; using Fn = Fn_GetToolAssetPath; };
    static ::System::String* GetToolAssetPath(::HoudiniEngineUnity::HEU_ShelfToolData* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SHELFTOOLS_GETTOOLASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::HoudiniEngineUnity::HEU_ShelfToolData*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SHELFTOOLS_GETTOOLASSETPATH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_ShelfTools) == 0x10, "HEU_ShelfTools size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
