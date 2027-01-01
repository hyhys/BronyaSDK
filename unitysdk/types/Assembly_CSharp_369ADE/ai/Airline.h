#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_AIRLINE_CTOR_OFFSET UNITYSDK_OFFSET(0xD888030)
#define RPG_CLIENT_AIRLINE_GET_ISLINECURVEINVALID_OFFSET UNITYSDK_OFFSET(0xD887330)
#define RPG_CLIENT_AIRLINE_ISINLINECURVEPOINTRANGE_OFFSET UNITYSDK_OFFSET(0xD8873B0)
#define RPG_CLIENT_AIRLINE_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0xD887420)
#define RPG_CLIENT_AIRLINE_SET_LENGTH_OFFSET UNITYSDK_OFFSET(0xD887430)
#define RPG_CLIENT_AIRLINE_KMJFCCHPBII_OFFSET UNITYSDK_OFFSET(0xD887440)
#define RPG_CLIENT_AIRLINE_GETCLOSETPOSITION_OFFSET UNITYSDK_OFFSET(0xD8875C0)
#define RPG_CLIENT_AIRLINE_GETCLOSETPOINT_OFFSET UNITYSDK_OFFSET(0xD887740)
#define RPG_CLIENT_AIRLINE_GETPOINTTANGENT_OFFSET UNITYSDK_OFFSET(0xD887BA0)
#define RPG_CLIENT_AIRLINE_GETPOINTPOSANDTANGENT_OFFSET UNITYSDK_OFFSET(0xD887C50)
#define RPG_CLIENT_AIRLINE_GETPOINTPOS_OFFSET UNITYSDK_OFFSET(0xD887DB0)
#define RPG_CLIENT_AIRLINE_GETPOINT_OFFSET UNITYSDK_OFFSET(0xD887ED0)
#define RPG_CLIENT_AIRLINE_EEBHKLGIHDP_OFFSET UNITYSDK_OFFSET(0xD887910)
#define RPG_CLIENT_AIRLINE_AWAKE_OFFSET UNITYSDK_OFFSET(0xD887F40)

namespace RPG::Client {
namespace offsets {
struct Airline_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62182u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lineCurve = 0x18u;
    static constexpr ::std::size_t kField_m_Length_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_FEBODGEEPFP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD888030u;
    static constexpr ::std::uintptr_t kRva_get_IsLineCurveInValid = 0xD887330u;
    static constexpr ::std::uintptr_t kRva_IsInLineCurvePointRange = 0xD8873B0u;
    static constexpr ::std::uintptr_t kRva_get_Length = 0xD887420u;
    static constexpr ::std::uintptr_t kRva_set_Length = 0xD887430u;
    static constexpr ::std::uintptr_t kRva_KMJFCCHPBII = 0xD887440u;
    static constexpr ::std::uintptr_t kRva_GetClosetPosition = 0xD8875C0u;
    static constexpr ::std::uintptr_t kRva_GetClosetPoint = 0xD887740u;
    static constexpr ::std::uintptr_t kRva_GetPointTangent = 0xD887BA0u;
    static constexpr ::std::uintptr_t kRva_GetPointPosAndTangent = 0xD887C50u;
    static constexpr ::std::uintptr_t kRva_GetPointPos = 0xD887DB0u;
    static constexpr ::std::uintptr_t kRva_GetPoint = 0xD887ED0u;
    static constexpr ::std::uintptr_t kRva_EEBHKLGIHDP = 0xD887910u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xD887F40u;
    static constexpr int kSlot_Awake = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Airline_TypeDefinitionIndex = 62182u;
#pragma pack(push, 1)
class Airline : public ::UnityEngine::MonoBehaviour {
public:
    ::BansheeGz::BGSpline::Curve::BGCurve* lineCurve; // 0x18
    ::System::Single m_Length_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::BansheeGz::BGSpline::Components::BGCcMath* FEBODGEEPFP; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD888030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLineCurveInValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLineCurveInValid { static constexpr ::std::uintptr_t rva = 0xD887330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLineCurveInValid"; using Fn = Fn_get_IsLineCurveInValid; };
    ::System::Boolean get_IsLineCurveInValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINE_GET_ISLINECURVEINVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINE_GET_ISLINECURVEINVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInLineCurvePointRange = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsInLineCurvePointRange { static constexpr ::std::uintptr_t rva = 0xD8873B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInLineCurvePointRange"; using Fn = Fn_IsInLineCurvePointRange; };
    ::System::Boolean IsInLineCurvePointRange(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINE_ISINLINECURVEPOINTRANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINE_ISINLINECURVEPOINTRANGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Length = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Length { static constexpr ::std::uintptr_t rva = 0xD887420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Length"; using Fn = Fn_get_Length; };
    ::System::Single get_Length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINE_GET_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINE_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Length = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Length { static constexpr ::std::uintptr_t rva = 0xD887430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Length"; using Fn = Fn_set_Length; };
    ::System::Void set_Length(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINE_SET_LENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINE_SET_LENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMJFCCHPBII = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KMJFCCHPBII { static constexpr ::std::uintptr_t rva = 0xD887440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMJFCCHPBII"; using Fn = Fn_KMJFCCHPBII; };
    ::System::Boolean KMJFCCHPBII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINE_KMJFCCHPBII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINE_KMJFCCHPBII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetClosetPosition = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetClosetPosition { static constexpr ::std::uintptr_t rva = 0xD8875C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClosetPosition"; using Fn = Fn_GetClosetPosition; };
    ::UnityEngine::Vector3 GetClosetPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINE_GETCLOSETPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINE_GETCLOSETPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetClosetPoint = ::System::Single (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GetClosetPoint { static constexpr ::std::uintptr_t rva = 0xD887740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClosetPoint"; using Fn = Fn_GetClosetPoint; };
    ::System::Single GetClosetPoint(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINE_GETCLOSETPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINE_GETCLOSETPOINT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetPointTangent = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetPointTangent { static constexpr ::std::uintptr_t rva = 0xD887BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPointTangent"; using Fn = Fn_GetPointTangent; };
    ::UnityEngine::Vector3 GetPointTangent(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINE_GETPOINTTANGENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINE_GETPOINTTANGENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPointPosAndTangent = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GetPointPosAndTangent { static constexpr ::std::uintptr_t rva = 0xD887C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPointPosAndTangent"; using Fn = Fn_GetPointPosAndTangent; };
    ::System::Void GetPointPosAndTangent(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINE_GETPOINTPOSANDTANGENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINE_GETPOINTPOSANDTANGENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetPointPos = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPointPos { static constexpr ::std::uintptr_t rva = 0xD887DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPointPos"; using Fn = Fn_GetPointPos; };
    ::UnityEngine::Vector3 GetPointPos(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINE_GETPOINTPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINE_GETPOINTPOS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPoint = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPoint { static constexpr ::std::uintptr_t rva = 0xD887ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPoint"; using Fn = Fn_GetPoint; };
    ::System::Single GetPoint(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINE_GETPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINE_GETPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EEBHKLGIHDP = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_EEBHKLGIHDP { static constexpr ::std::uintptr_t rva = 0xD887910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEBHKLGIHDP"; using Fn = Fn_EEBHKLGIHDP; };
    ::System::Void EEBHKLGIHDP(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINE_EEBHKLGIHDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINE_EEBHKLGIHDP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xD887F40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Airline) == 0x30, "Airline size mismatch");
static_assert(offsetof(Airline, lineCurve) == 0x18, "Airline.lineCurve offset mismatch");
static_assert(offsetof(Airline, m_Length_k_u_BackingField) == 0x20, "Airline.m_Length_k_u_BackingField offset mismatch");
static_assert(offsetof(Airline, FEBODGEEPFP) == 0x28, "Airline.FEBODGEEPFP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
