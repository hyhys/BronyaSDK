#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ALDLKGCNIAD_CTOR_OFFSET UNITYSDK_OFFSET(0x16D469C0)
#define ALDLKGCNIAD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16D46750)
#define ALDLKGCNIAD_IHMEEFIMGJE_OFFSET UNITYSDK_OFFSET(0x16D469D0)
#define ALDLKGCNIAD_PILHDOLMJLN_OFFSET UNITYSDK_OFFSET(0x16D46BB0)
#define ALDLKGCNIAD_DOFMICFLDKP_OFFSET UNITYSDK_OFFSET(0x16D46C40)
#define ALDLKGCNIAD_IDHDKNOOAKD_OFFSET UNITYSDK_OFFSET(0x16D46E80)
#define ALDLKGCNIAD_GET_FACEID_OFFSET UNITYSDK_OFFSET(0x16D46F20)
#define ALDLKGCNIAD_SET_FACEID_OFFSET UNITYSDK_OFFSET(0x16D46F30)
#define ALDLKGCNIAD_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x16D46F40)
#define ALDLKGCNIAD_SET_SIZE_OFFSET UNITYSDK_OFFSET(0x16D46F50)
#define ALDLKGCNIAD_GET_PATH_OFFSET UNITYSDK_OFFSET(0x16D46F60)
#define ALDLKGCNIAD_SET_PATH_OFFSET UNITYSDK_OFFSET(0x16D46F70)
#define ALDLKGCNIAD_GET_SHOWLEVELVARNAME_OFFSET UNITYSDK_OFFSET(0x16D46F80)
#define ALDLKGCNIAD_SET_SHOWLEVELVARNAME_OFFSET UNITYSDK_OFFSET(0x16D46F90)
#define ALDLKGCNIAD_GET_SHOWLEVELVARVALUES_OFFSET UNITYSDK_OFFSET(0x16D46FA0)
#define ALDLKGCNIAD_SET_SHOWLEVELVARVALUES_OFFSET UNITYSDK_OFFSET(0x16D46FB0)
#define ALDLKGCNIAD_GET_ISSHOWEMPTYMAP_OFFSET UNITYSDK_OFFSET(0x16D46FC0)
#define ALDLKGCNIAD_SET_ISSHOWEMPTYMAP_OFFSET UNITYSDK_OFFSET(0x16D46FD0)
#define ALDLKGCNIAD_GET_SURFACELIST_OFFSET UNITYSDK_OFFSET(0x16D46FE0)
#define ALDLKGCNIAD_SET_SURFACELIST_OFFSET UNITYSDK_OFFSET(0x16D46FF0)
#define ALDLKGCNIAD_GET_FOGOFWARCONFIG_OFFSET UNITYSDK_OFFSET(0x16D47000)
#define ALDLKGCNIAD_SET_FOGOFWARCONFIG_OFFSET UNITYSDK_OFFSET(0x16D47010)
#define ALDLKGCNIAD_CHBDNKMADFL_OFFSET UNITYSDK_OFFSET(0x16D47020)

namespace offsets {
struct ALDLKGCNIAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78056u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SurfaceList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_FogOfWarConfig_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ShowLevelVarValues_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Path_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ShowLevelVarName_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_FaceID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsShowEmptyMap_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_Size_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D469C0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x16D46750u;
    static constexpr ::std::uintptr_t kRva_IHMEEFIMGJE = 0x16D469D0u;
    static constexpr ::std::uintptr_t kRva_PILHDOLMJLN = 0x16D46BB0u;
    static constexpr ::std::uintptr_t kRva_DOFMICFLDKP = 0x16D46C40u;
    static constexpr ::std::uintptr_t kRva_IDHDKNOOAKD = 0x16D46E80u;
    static constexpr ::std::uintptr_t kRva_get_FaceID = 0x16D46F20u;
    static constexpr ::std::uintptr_t kRva_set_FaceID = 0x16D46F30u;
    static constexpr ::std::uintptr_t kRva_get_Size = 0x16D46F40u;
    static constexpr ::std::uintptr_t kRva_set_Size = 0x16D46F50u;
    static constexpr ::std::uintptr_t kRva_get_Path = 0x16D46F60u;
    static constexpr ::std::uintptr_t kRva_set_Path = 0x16D46F70u;
    static constexpr ::std::uintptr_t kRva_get_ShowLevelVarName = 0x16D46F80u;
    static constexpr ::std::uintptr_t kRva_set_ShowLevelVarName = 0x16D46F90u;
    static constexpr ::std::uintptr_t kRva_get_ShowLevelVarValues = 0x16D46FA0u;
    static constexpr ::std::uintptr_t kRva_set_ShowLevelVarValues = 0x16D46FB0u;
    static constexpr ::std::uintptr_t kRva_get_IsShowEmptyMap = 0x16D46FC0u;
    static constexpr ::std::uintptr_t kRva_set_IsShowEmptyMap = 0x16D46FD0u;
    static constexpr ::std::uintptr_t kRva_get_SurfaceList = 0x16D46FE0u;
    static constexpr ::std::uintptr_t kRva_set_SurfaceList = 0x16D46FF0u;
    static constexpr ::std::uintptr_t kRva_get_FogOfWarConfig = 0x16D47000u;
    static constexpr ::std::uintptr_t kRva_set_FogOfWarConfig = 0x16D47010u;
    static constexpr ::std::uintptr_t kRva_CHBDNKMADFL = 0x16D47020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALDLKGCNIAD_TypeDefinitionIndex = 78056u;
#pragma pack(push, 1)
class ALDLKGCNIAD : public ::Il2CppObject {
public:
    ::Il2CppList<::JNJPJOPEDHP*>* m_SurfaceList_k_u_BackingField; // 0x10
    ::JBOLKLEHLME* m_FogOfWarConfig_k_u_BackingField; // 0x18
    ::Il2CppArray<::System::Int16>* m_ShowLevelVarValues_k_u_BackingField; // 0x20
    ::System::String* m_Path_k_u_BackingField; // 0x28
    ::System::String* m_ShowLevelVarName_k_u_BackingField; // 0x30
    ::System::UInt32 m_FaceID_k_u_BackingField; // 0x38
    ::System::Boolean m_IsShowEmptyMap_k_u_BackingField; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::RPG::MVector2 m_Size_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D469C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDLKGCNIAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDLKGCNIAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::ALDLKGCNIAD* (*)(::RPG::GameCore::FiveDimMapFaceConfig*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x16D46750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::ALDLKGCNIAD* BPLPBPMEODA(::RPG::GameCore::FiveDimMapFaceConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDLKGCNIAD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALDLKGCNIAD* (*)(::RPG::GameCore::FiveDimMapFaceConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDLKGCNIAD_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IHMEEFIMGJE = ::Il2CppObject* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IHMEEFIMGJE { static constexpr ::std::uintptr_t rva = 0x16D469D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHMEEFIMGJE"; using Fn = Fn_IHMEEFIMGJE; };
    ::Il2CppObject* IHMEEFIMGJE(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDLKGCNIAD_IHMEEFIMGJE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDLKGCNIAD_IHMEEFIMGJE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PILHDOLMJLN = ::System::Boolean (*)(void*, ::RPG::MVector2, ::Il2CppArray<::RPG::MVector2>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_PILHDOLMJLN { static constexpr ::std::uintptr_t rva = 0x16D46BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PILHDOLMJLN"; using Fn = Fn_PILHDOLMJLN; };
    ::System::Boolean PILHDOLMJLN(::RPG::MVector2 a1, ::Il2CppArray<::RPG::MVector2>* a2, ::Il2CppArray<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDLKGCNIAD_PILHDOLMJLN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::MVector2, ::Il2CppArray<::RPG::MVector2>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDLKGCNIAD_PILHDOLMJLN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DOFMICFLDKP = ::System::Boolean (*)(void*, ::RPG::MVector2, ::Il2CppArray<::RPG::MVector2>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_DOFMICFLDKP { static constexpr ::std::uintptr_t rva = 0x16D46C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOFMICFLDKP"; using Fn = Fn_DOFMICFLDKP; };
    ::System::Boolean DOFMICFLDKP(::RPG::MVector2 a1, ::Il2CppArray<::RPG::MVector2>* a2, ::Il2CppArray<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDLKGCNIAD_DOFMICFLDKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::MVector2, ::Il2CppArray<::RPG::MVector2>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDLKGCNIAD_DOFMICFLDKP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IDHDKNOOAKD = ::System::Single (*)(void*, ::RPG::MVector2, ::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_IDHDKNOOAKD { static constexpr ::std::uintptr_t rva = 0x16D46E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDHDKNOOAKD"; using Fn = Fn_IDHDKNOOAKD; };
    ::System::Single IDHDKNOOAKD(::RPG::MVector2 a1, ::RPG::MVector2 a2, ::RPG::MVector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDLKGCNIAD_IDHDKNOOAKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::MVector2, ::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDLKGCNIAD_IDHDKNOOAKD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_FaceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FaceID { static constexpr ::std::uintptr_t rva = 0x16D46F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FaceID"; using Fn = Fn_get_FaceID; };
    ::System::UInt32 get_FaceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDLKGCNIAD_GET_FACEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDLKGCNIAD_GET_FACEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FaceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FaceID { static constexpr ::std::uintptr_t rva = 0x16D46F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FaceID"; using Fn = Fn_set_FaceID; };
    ::System::Void set_FaceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDLKGCNIAD_SET_FACEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDLKGCNIAD_SET_FACEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Size = ::RPG::MVector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Size { static constexpr ::std::uintptr_t rva = 0x16D46F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Size"; using Fn = Fn_get_Size; };
    ::RPG::MVector2 get_Size(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDLKGCNIAD_GET_SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDLKGCNIAD_GET_SIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Size = ::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_set_Size { static constexpr ::std::uintptr_t rva = 0x16D46F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Size"; using Fn = Fn_set_Size; };
    ::System::Void set_Size(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDLKGCNIAD_SET_SIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDLKGCNIAD_SET_SIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Path = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Path { static constexpr ::std::uintptr_t rva = 0x16D46F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Path"; using Fn = Fn_get_Path; };
    ::System::String* get_Path(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDLKGCNIAD_GET_PATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDLKGCNIAD_GET_PATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Path = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Path { static constexpr ::std::uintptr_t rva = 0x16D46F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Path"; using Fn = Fn_set_Path; };
    ::System::Void set_Path(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDLKGCNIAD_SET_PATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDLKGCNIAD_SET_PATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowLevelVarName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowLevelVarName { static constexpr ::std::uintptr_t rva = 0x16D46F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowLevelVarName"; using Fn = Fn_get_ShowLevelVarName; };
    ::System::String* get_ShowLevelVarName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDLKGCNIAD_GET_SHOWLEVELVARNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDLKGCNIAD_GET_SHOWLEVELVARNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowLevelVarName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ShowLevelVarName { static constexpr ::std::uintptr_t rva = 0x16D46F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowLevelVarName"; using Fn = Fn_set_ShowLevelVarName; };
    ::System::Void set_ShowLevelVarName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDLKGCNIAD_SET_SHOWLEVELVARNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDLKGCNIAD_SET_SHOWLEVELVARNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowLevelVarValues = ::Il2CppArray<::System::Int16>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowLevelVarValues { static constexpr ::std::uintptr_t rva = 0x16D46FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowLevelVarValues"; using Fn = Fn_get_ShowLevelVarValues; };
    ::Il2CppArray<::System::Int16>* get_ShowLevelVarValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDLKGCNIAD_GET_SHOWLEVELVARVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int16>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDLKGCNIAD_GET_SHOWLEVELVARVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowLevelVarValues = ::System::Void (*)(void*, ::Il2CppArray<::System::Int16>*, const ::MethodInfo*);
    struct Hook_set_ShowLevelVarValues { static constexpr ::std::uintptr_t rva = 0x16D46FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowLevelVarValues"; using Fn = Fn_set_ShowLevelVarValues; };
    ::System::Void set_ShowLevelVarValues(::Il2CppArray<::System::Int16>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDLKGCNIAD_SET_SHOWLEVELVARVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int16>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDLKGCNIAD_SET_SHOWLEVELVARVALUES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShowEmptyMap = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowEmptyMap { static constexpr ::std::uintptr_t rva = 0x16D46FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowEmptyMap"; using Fn = Fn_get_IsShowEmptyMap; };
    ::System::Boolean get_IsShowEmptyMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDLKGCNIAD_GET_ISSHOWEMPTYMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDLKGCNIAD_GET_ISSHOWEMPTYMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShowEmptyMap = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowEmptyMap { static constexpr ::std::uintptr_t rva = 0x16D46FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowEmptyMap"; using Fn = Fn_set_IsShowEmptyMap; };
    ::System::Void set_IsShowEmptyMap(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDLKGCNIAD_SET_ISSHOWEMPTYMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDLKGCNIAD_SET_ISSHOWEMPTYMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SurfaceList = ::Il2CppList<::JNJPJOPEDHP*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SurfaceList { static constexpr ::std::uintptr_t rva = 0x16D46FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SurfaceList"; using Fn = Fn_get_SurfaceList; };
    ::Il2CppList<::JNJPJOPEDHP*>* get_SurfaceList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDLKGCNIAD_GET_SURFACELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::JNJPJOPEDHP*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDLKGCNIAD_GET_SURFACELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SurfaceList = ::System::Void (*)(void*, ::Il2CppList<::JNJPJOPEDHP*>*, const ::MethodInfo*);
    struct Hook_set_SurfaceList { static constexpr ::std::uintptr_t rva = 0x16D46FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SurfaceList"; using Fn = Fn_set_SurfaceList; };
    ::System::Void set_SurfaceList(::Il2CppList<::JNJPJOPEDHP*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDLKGCNIAD_SET_SURFACELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::JNJPJOPEDHP*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDLKGCNIAD_SET_SURFACELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FogOfWarConfig = ::JBOLKLEHLME* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FogOfWarConfig { static constexpr ::std::uintptr_t rva = 0x16D47000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FogOfWarConfig"; using Fn = Fn_get_FogOfWarConfig; };
    ::JBOLKLEHLME* get_FogOfWarConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDLKGCNIAD_GET_FOGOFWARCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBOLKLEHLME* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDLKGCNIAD_GET_FOGOFWARCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FogOfWarConfig = ::System::Void (*)(void*, ::JBOLKLEHLME*, const ::MethodInfo*);
    struct Hook_set_FogOfWarConfig { static constexpr ::std::uintptr_t rva = 0x16D47010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FogOfWarConfig"; using Fn = Fn_set_FogOfWarConfig; };
    ::System::Void set_FogOfWarConfig(::JBOLKLEHLME* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDLKGCNIAD_SET_FOGOFWARCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBOLKLEHLME*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDLKGCNIAD_SET_FOGOFWARCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHBDNKMADFL = ::UnityEngine::Vector3 (*)(void*, ::JNJPJOPEDHP*, ::UnityEngine::Vector3, ::System::Single, ::System::Int16, const ::MethodInfo*);
    struct Hook_CHBDNKMADFL { static constexpr ::std::uintptr_t rva = 0x16D47020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHBDNKMADFL"; using Fn = Fn_CHBDNKMADFL; };
    ::UnityEngine::Vector3 CHBDNKMADFL(::JNJPJOPEDHP* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Int16 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDLKGCNIAD_CHBDNKMADFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::JNJPJOPEDHP*, ::UnityEngine::Vector3, ::System::Single, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDLKGCNIAD_CHBDNKMADFL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALDLKGCNIAD) == 0x48, "ALDLKGCNIAD size mismatch");
static_assert(offsetof(ALDLKGCNIAD, m_SurfaceList_k_u_BackingField) == 0x10, "ALDLKGCNIAD.m_SurfaceList_k_u_BackingField offset mismatch");
static_assert(offsetof(ALDLKGCNIAD, m_FogOfWarConfig_k_u_BackingField) == 0x18, "ALDLKGCNIAD.m_FogOfWarConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(ALDLKGCNIAD, m_ShowLevelVarValues_k_u_BackingField) == 0x20, "ALDLKGCNIAD.m_ShowLevelVarValues_k_u_BackingField offset mismatch");
static_assert(offsetof(ALDLKGCNIAD, m_Path_k_u_BackingField) == 0x28, "ALDLKGCNIAD.m_Path_k_u_BackingField offset mismatch");
static_assert(offsetof(ALDLKGCNIAD, m_ShowLevelVarName_k_u_BackingField) == 0x30, "ALDLKGCNIAD.m_ShowLevelVarName_k_u_BackingField offset mismatch");
static_assert(offsetof(ALDLKGCNIAD, m_FaceID_k_u_BackingField) == 0x38, "ALDLKGCNIAD.m_FaceID_k_u_BackingField offset mismatch");
static_assert(offsetof(ALDLKGCNIAD, m_IsShowEmptyMap_k_u_BackingField) == 0x3C, "ALDLKGCNIAD.m_IsShowEmptyMap_k_u_BackingField offset mismatch");
static_assert(offsetof(ALDLKGCNIAD, m_Size_k_u_BackingField) == 0x40, "ALDLKGCNIAD.m_Size_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
