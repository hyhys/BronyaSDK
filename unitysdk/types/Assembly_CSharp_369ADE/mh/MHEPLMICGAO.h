#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MHEPLMICGAO_CTOR_OFFSET UNITYSDK_OFFSET(0xC970920)
#define MHEPLMICGAO_GET_TARGETDATA_OFFSET UNITYSDK_OFFSET(0xC970850)
#define MHEPLMICGAO_SET_TARGETDATA_OFFSET UNITYSDK_OFFSET(0xC970860)
#define MHEPLMICGAO_GET_DISTANCE_OFFSET UNITYSDK_OFFSET(0xC970870)
#define MHEPLMICGAO_SET_DISTANCE_OFFSET UNITYSDK_OFFSET(0xC970880)
#define MHEPLMICGAO_GET_TARGETWPOS_OFFSET UNITYSDK_OFFSET(0xC970890)
#define MHEPLMICGAO_SET_TARGETWPOS_OFFSET UNITYSDK_OFFSET(0xC9708B0)
#define MHEPLMICGAO_GET_RAYSTARTPOINT_OFFSET UNITYSDK_OFFSET(0xC9708C0)
#define MHEPLMICGAO_SET_RAYSTARTPOINT_OFFSET UNITYSDK_OFFSET(0xC9708E0)
#define MHEPLMICGAO_GET_RAYENDPOINT_OFFSET UNITYSDK_OFFSET(0xC9708F0)
#define MHEPLMICGAO_SET_RAYENDPOINT_OFFSET UNITYSDK_OFFSET(0xC970910)

namespace offsets {
struct MHEPLMICGAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59330u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__targetData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__rayEndPoint_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField__rayStartPoint_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField__targetWPos_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField__distance_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC970920u;
    static constexpr ::std::uintptr_t kRva_get_targetData = 0xC970850u;
    static constexpr ::std::uintptr_t kRva_set_targetData = 0xC970860u;
    static constexpr ::std::uintptr_t kRva_get_distance = 0xC970870u;
    static constexpr ::std::uintptr_t kRva_set_distance = 0xC970880u;
    static constexpr ::std::uintptr_t kRva_get_targetWPos = 0xC970890u;
    static constexpr ::std::uintptr_t kRva_set_targetWPos = 0xC9708B0u;
    static constexpr ::std::uintptr_t kRva_get_rayStartPoint = 0xC9708C0u;
    static constexpr ::std::uintptr_t kRva_set_rayStartPoint = 0xC9708E0u;
    static constexpr ::std::uintptr_t kRva_get_rayEndPoint = 0xC9708F0u;
    static constexpr ::std::uintptr_t kRva_set_rayEndPoint = 0xC970910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHEPLMICGAO_TypeDefinitionIndex = 59330u;
#pragma pack(push, 1)
class MHEPLMICGAO : public ::Il2CppObject {
public:
    ::RPG::GameCore::AdventureCharacterDataComponent* _targetData_k_u_BackingField; // 0x10
    ::UnityEngine::Vector3 _rayEndPoint_k_u_BackingField; // 0x18
    ::UnityEngine::Vector3 _rayStartPoint_k_u_BackingField; // 0x24
    ::RPG::MVector3 _targetWPos_k_u_BackingField; // 0x30
    ::System::Single _distance_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC970920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHEPLMICGAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHEPLMICGAO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_targetData = ::RPG::GameCore::AdventureCharacterDataComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_targetData { static constexpr ::std::uintptr_t rva = 0xC970850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_targetData"; using Fn = Fn_get_targetData; };
    ::RPG::GameCore::AdventureCharacterDataComponent* get_targetData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHEPLMICGAO_GET_TARGETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureCharacterDataComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHEPLMICGAO_GET_TARGETDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_targetData = ::System::Void (*)(void*, ::RPG::GameCore::AdventureCharacterDataComponent*, const ::MethodInfo*);
    struct Hook_set_targetData { static constexpr ::std::uintptr_t rva = 0xC970860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_targetData"; using Fn = Fn_set_targetData; };
    ::System::Void set_targetData(::RPG::GameCore::AdventureCharacterDataComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHEPLMICGAO_SET_TARGETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureCharacterDataComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHEPLMICGAO_SET_TARGETDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_distance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_distance { static constexpr ::std::uintptr_t rva = 0xC970870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_distance"; using Fn = Fn_get_distance; };
    ::System::Single get_distance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHEPLMICGAO_GET_DISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHEPLMICGAO_GET_DISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_distance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_distance { static constexpr ::std::uintptr_t rva = 0xC970880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_distance"; using Fn = Fn_set_distance; };
    ::System::Void set_distance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHEPLMICGAO_SET_DISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHEPLMICGAO_SET_DISTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_targetWPos = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_targetWPos { static constexpr ::std::uintptr_t rva = 0xC970890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_targetWPos"; using Fn = Fn_get_targetWPos; };
    ::RPG::MVector3 get_targetWPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHEPLMICGAO_GET_TARGETWPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHEPLMICGAO_GET_TARGETWPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_targetWPos = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_set_targetWPos { static constexpr ::std::uintptr_t rva = 0xC9708B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_targetWPos"; using Fn = Fn_set_targetWPos; };
    ::System::Void set_targetWPos(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHEPLMICGAO_SET_TARGETWPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHEPLMICGAO_SET_TARGETWPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rayStartPoint = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_rayStartPoint { static constexpr ::std::uintptr_t rva = 0xC9708C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rayStartPoint"; using Fn = Fn_get_rayStartPoint; };
    ::UnityEngine::Vector3 get_rayStartPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHEPLMICGAO_GET_RAYSTARTPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHEPLMICGAO_GET_RAYSTARTPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rayStartPoint = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_rayStartPoint { static constexpr ::std::uintptr_t rva = 0xC9708E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rayStartPoint"; using Fn = Fn_set_rayStartPoint; };
    ::System::Void set_rayStartPoint(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHEPLMICGAO_SET_RAYSTARTPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHEPLMICGAO_SET_RAYSTARTPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rayEndPoint = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_rayEndPoint { static constexpr ::std::uintptr_t rva = 0xC9708F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rayEndPoint"; using Fn = Fn_get_rayEndPoint; };
    ::UnityEngine::Vector3 get_rayEndPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHEPLMICGAO_GET_RAYENDPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHEPLMICGAO_GET_RAYENDPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rayEndPoint = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_rayEndPoint { static constexpr ::std::uintptr_t rva = 0xC970910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rayEndPoint"; using Fn = Fn_set_rayEndPoint; };
    ::System::Void set_rayEndPoint(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHEPLMICGAO_SET_RAYENDPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHEPLMICGAO_SET_RAYENDPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHEPLMICGAO) == 0x40, "MHEPLMICGAO size mismatch");
static_assert(offsetof(MHEPLMICGAO, _targetData_k_u_BackingField) == 0x10, "MHEPLMICGAO._targetData_k_u_BackingField offset mismatch");
static_assert(offsetof(MHEPLMICGAO, _rayEndPoint_k_u_BackingField) == 0x18, "MHEPLMICGAO._rayEndPoint_k_u_BackingField offset mismatch");
static_assert(offsetof(MHEPLMICGAO, _rayStartPoint_k_u_BackingField) == 0x24, "MHEPLMICGAO._rayStartPoint_k_u_BackingField offset mismatch");
static_assert(offsetof(MHEPLMICGAO, _targetWPos_k_u_BackingField) == 0x30, "MHEPLMICGAO._targetWPos_k_u_BackingField offset mismatch");
static_assert(offsetof(MHEPLMICGAO, _distance_k_u_BackingField) == 0x3C, "MHEPLMICGAO._distance_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
