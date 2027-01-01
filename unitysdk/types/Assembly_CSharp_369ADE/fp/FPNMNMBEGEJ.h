#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FPNMNMBEGEJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17354470)
#define FPNMNMBEGEJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x173545C0)
#define FPNMNMBEGEJ_GETDISTANCE_OFFSET UNITYSDK_OFFSET(0x17354610)
#define FPNMNMBEGEJ_GETDISTANCE_OFFSET_2 UNITYSDK_OFFSET(0x173544C0)
#define FPNMNMBEGEJ_GETPOSITIONINFOBYDISTANCE_OFFSET UNITYSDK_OFFSET(0x17354670)
#define FPNMNMBEGEJ_GETCLOSESTPOSITIONINFO_OFFSET UNITYSDK_OFFSET(0x173547F0)
#define FPNMNMBEGEJ_GETNORMALBYDISTANCE_OFFSET UNITYSDK_OFFSET(0x173549A0)
#define FPNMNMBEGEJ_GETTANGENTBYDISTANCE_OFFSET UNITYSDK_OFFSET(0x17354A50)
#define FPNMNMBEGEJ_GETPOSITIONBYDISTANCE_OFFSET UNITYSDK_OFFSET(0x17354AF0)
#define FPNMNMBEGEJ_GET_MONO_OFFSET UNITYSDK_OFFSET(0x17354B90)
#define FPNMNMBEGEJ_SET_MONO_OFFSET UNITYSDK_OFFSET(0x17354BA0)
#define FPNMNMBEGEJ_GET_TRACK_OFFSET UNITYSDK_OFFSET(0x17354BB0)
#define FPNMNMBEGEJ_SET_TRACK_OFFSET UNITYSDK_OFFSET(0x17354BC0)
#define FPNMNMBEGEJ_GET_POSITIVE_OFFSET UNITYSDK_OFFSET(0x17354BD0)
#define FPNMNMBEGEJ_GET_STARTDISTANCE_OFFSET UNITYSDK_OFFSET(0x17354BE0)
#define FPNMNMBEGEJ_GET_ENDDISTANCE_OFFSET UNITYSDK_OFFSET(0x17354BF0)

namespace offsets {
struct FPNMNMBEGEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79477u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Mono_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Track_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_StartDistance_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Positive_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_EndDistance_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17354470u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x173545C0u;
    static constexpr int kSlot_Dispose = 11;
    static constexpr ::std::uintptr_t kRva_GetDistance = 0x17354610u;
    static constexpr int kSlot_GetDistance = 4;
    static constexpr ::std::uintptr_t kRva_GetDistance_2 = 0x173544C0u;
    static constexpr int kSlot_GetDistance_2 = 5;
    static constexpr ::std::uintptr_t kRva_GetPositionInfoByDistance = 0x17354670u;
    static constexpr int kSlot_GetPositionInfoByDistance = 6;
    static constexpr ::std::uintptr_t kRva_GetClosestPositionInfo = 0x173547F0u;
    static constexpr int kSlot_GetClosestPositionInfo = 7;
    static constexpr ::std::uintptr_t kRva_GetNormalByDistance = 0x173549A0u;
    static constexpr int kSlot_GetNormalByDistance = 8;
    static constexpr ::std::uintptr_t kRva_GetTangentByDistance = 0x17354A50u;
    static constexpr int kSlot_GetTangentByDistance = 9;
    static constexpr ::std::uintptr_t kRva_GetPositionByDistance = 0x17354AF0u;
    static constexpr int kSlot_GetPositionByDistance = 10;
    static constexpr ::std::uintptr_t kRva_get_Mono = 0x17354B90u;
    static constexpr ::std::uintptr_t kRva_set_Mono = 0x17354BA0u;
    static constexpr ::std::uintptr_t kRva_get_Track = 0x17354BB0u;
    static constexpr ::std::uintptr_t kRva_set_Track = 0x17354BC0u;
    static constexpr ::std::uintptr_t kRva_get_Positive = 0x17354BD0u;
    static constexpr ::std::uintptr_t kRva_get_StartDistance = 0x17354BE0u;
    static constexpr ::std::uintptr_t kRva_get_EndDistance = 0x17354BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPNMNMBEGEJ_TypeDefinitionIndex = 79477u;
#pragma pack(push, 1)
class FPNMNMBEGEJ : public ::Il2CppObject {
public:
    ::RPG::Client::RoadRash::MonoRoadRashGameRoad* m_Mono_k_u_BackingField; // 0x10
    ::RPG::Client::TrackExtensionMonoPlugin* m_Track_k_u_BackingField; // 0x18
    ::System::Single m_StartDistance_k_u_BackingField; // 0x20
    ::System::Boolean m_Positive_k_u_BackingField; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single m_EndDistance_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::RoadRash::MonoRoadRashGameRoad*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17354470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::RoadRash::MonoRoadRashGameRoad* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNMNMBEGEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RoadRash::MonoRoadRashGameRoad*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNMNMBEGEJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x173545C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNMNMBEGEJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNMNMBEGEJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_GetDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetDistance { static constexpr ::std::uintptr_t rva = 0x17354610u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetDistance"; using Fn = Fn_GetDistance; };
    ::System::Single GetDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNMNMBEGEJ_GETDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNMNMBEGEJ_GETDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetDistance() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetDistance_2 = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetDistance_2 { static constexpr ::std::uintptr_t rva = 0x173544C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetDistance"; using Fn = Fn_GetDistance_2; };
    ::System::Single GetDistance_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNMNMBEGEJ_GETDISTANCE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNMNMBEGEJ_GETDISTANCE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_GetDistance_2(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetPositionInfoByDistance = ::UnityEngine::Vector3 (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GetPositionInfoByDistance { static constexpr ::std::uintptr_t rva = 0x17354670u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetPositionInfoByDistance"; using Fn = Fn_GetPositionInfoByDistance; };
    ::UnityEngine::Vector3 GetPositionInfoByDistance(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNMNMBEGEJ_GETPOSITIONINFOBYDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNMNMBEGEJ_GETPOSITIONINFOBYDISTANCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetPositionInfoByDistance(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_GetClosestPositionInfo = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Single*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GetClosestPositionInfo { static constexpr ::std::uintptr_t rva = 0x173547F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetClosestPositionInfo"; using Fn = Fn_GetClosestPositionInfo; };
    ::UnityEngine::Vector3 GetClosestPositionInfo(::UnityEngine::Vector3 a1, ::System::Single* a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Vector3* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNMNMBEGEJ_GETCLOSESTPOSITIONINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Single*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNMNMBEGEJ_GETCLOSESTPOSITIONINFO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetClosestPositionInfo(::UnityEngine::Vector3 a1, ::System::Single* a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Vector3* a4) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3, a4);
    }
    using Fn_GetNormalByDistance = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetNormalByDistance { static constexpr ::std::uintptr_t rva = 0x173549A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetNormalByDistance"; using Fn = Fn_GetNormalByDistance; };
    ::UnityEngine::Vector3 GetNormalByDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNMNMBEGEJ_GETNORMALBYDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNMNMBEGEJ_GETNORMALBYDISTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetNormalByDistance(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetTangentByDistance = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetTangentByDistance { static constexpr ::std::uintptr_t rva = 0x17354A50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetTangentByDistance"; using Fn = Fn_GetTangentByDistance; };
    ::UnityEngine::Vector3 GetTangentByDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNMNMBEGEJ_GETTANGENTBYDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNMNMBEGEJ_GETTANGENTBYDISTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetTangentByDistance(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetPositionByDistance = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetPositionByDistance { static constexpr ::std::uintptr_t rva = 0x17354AF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetPositionByDistance"; using Fn = Fn_GetPositionByDistance; };
    ::UnityEngine::Vector3 GetPositionByDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNMNMBEGEJ_GETPOSITIONBYDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNMNMBEGEJ_GETPOSITIONBYDISTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetPositionByDistance(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_get_Mono = ::RPG::Client::RoadRash::MonoRoadRashGameRoad* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mono { static constexpr ::std::uintptr_t rva = 0x17354B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mono"; using Fn = Fn_get_Mono; };
    ::RPG::Client::RoadRash::MonoRoadRashGameRoad* get_Mono(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNMNMBEGEJ_GET_MONO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RoadRash::MonoRoadRashGameRoad* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNMNMBEGEJ_GET_MONO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Mono = ::System::Void (*)(void*, ::RPG::Client::RoadRash::MonoRoadRashGameRoad*, const ::MethodInfo*);
    struct Hook_set_Mono { static constexpr ::std::uintptr_t rva = 0x17354BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Mono"; using Fn = Fn_set_Mono; };
    ::System::Void set_Mono(::RPG::Client::RoadRash::MonoRoadRashGameRoad* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNMNMBEGEJ_SET_MONO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RoadRash::MonoRoadRashGameRoad*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNMNMBEGEJ_SET_MONO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Track = ::RPG::Client::TrackExtensionMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Track { static constexpr ::std::uintptr_t rva = 0x17354BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Track"; using Fn = Fn_get_Track; };
    ::RPG::Client::TrackExtensionMonoPlugin* get_Track(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNMNMBEGEJ_GET_TRACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrackExtensionMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNMNMBEGEJ_GET_TRACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Track = ::System::Void (*)(void*, ::RPG::Client::TrackExtensionMonoPlugin*, const ::MethodInfo*);
    struct Hook_set_Track { static constexpr ::std::uintptr_t rva = 0x17354BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Track"; using Fn = Fn_set_Track; };
    ::System::Void set_Track(::RPG::Client::TrackExtensionMonoPlugin* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNMNMBEGEJ_SET_TRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrackExtensionMonoPlugin*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNMNMBEGEJ_SET_TRACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Positive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Positive { static constexpr ::std::uintptr_t rva = 0x17354BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Positive"; using Fn = Fn_get_Positive; };
    ::System::Boolean get_Positive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNMNMBEGEJ_GET_POSITIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNMNMBEGEJ_GET_POSITIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StartDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartDistance { static constexpr ::std::uintptr_t rva = 0x17354BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartDistance"; using Fn = Fn_get_StartDistance; };
    ::System::Single get_StartDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNMNMBEGEJ_GET_STARTDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNMNMBEGEJ_GET_STARTDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndDistance { static constexpr ::std::uintptr_t rva = 0x17354BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndDistance"; using Fn = Fn_get_EndDistance; };
    ::System::Single get_EndDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNMNMBEGEJ_GET_ENDDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNMNMBEGEJ_GET_ENDDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPNMNMBEGEJ) == 0x30, "FPNMNMBEGEJ size mismatch");
static_assert(offsetof(FPNMNMBEGEJ, m_Mono_k_u_BackingField) == 0x10, "FPNMNMBEGEJ.m_Mono_k_u_BackingField offset mismatch");
static_assert(offsetof(FPNMNMBEGEJ, m_Track_k_u_BackingField) == 0x18, "FPNMNMBEGEJ.m_Track_k_u_BackingField offset mismatch");
static_assert(offsetof(FPNMNMBEGEJ, m_StartDistance_k_u_BackingField) == 0x20, "FPNMNMBEGEJ.m_StartDistance_k_u_BackingField offset mismatch");
static_assert(offsetof(FPNMNMBEGEJ, m_Positive_k_u_BackingField) == 0x24, "FPNMNMBEGEJ.m_Positive_k_u_BackingField offset mismatch");
static_assert(offsetof(FPNMNMBEGEJ, m_EndDistance_k_u_BackingField) == 0x28, "FPNMNMBEGEJ.m_EndDistance_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
