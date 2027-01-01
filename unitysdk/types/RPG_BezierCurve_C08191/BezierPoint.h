#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_BezierCurve_C08191/BezierPointData.h"
#include "unitysdk/types/RPG_BezierCurve_C08191/BezierPoint__HandleStyle.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_BEZIERPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4F39D0)
#define RPG_CLIENT_BEZIERPOINT_GET_CURVE_OFFSET UNITYSDK_OFFSET(0x1E4F3160)
#define RPG_CLIENT_BEZIERPOINT_SET_CURVE_OFFSET UNITYSDK_OFFSET(0x1E4EEB90)
#define RPG_CLIENT_BEZIERPOINT_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x1E4EF5F0)
#define RPG_CLIENT_BEZIERPOINT_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x1E4F3170)
#define RPG_CLIENT_BEZIERPOINT_GET_LOCALPOSITION_OFFSET UNITYSDK_OFFSET(0x1E4F31B0)
#define RPG_CLIENT_BEZIERPOINT_SET_LOCALPOSITION_OFFSET UNITYSDK_OFFSET(0x1E4F3210)
#define RPG_CLIENT_BEZIERPOINT_GET_HANDLE1_OFFSET UNITYSDK_OFFSET(0x1E4F3250)
#define RPG_CLIENT_BEZIERPOINT_SET_HANDLE1_OFFSET UNITYSDK_OFFSET(0x1E4F2A70)
#define RPG_CLIENT_BEZIERPOINT_GET_GLOBALHANDLE1_OFFSET UNITYSDK_OFFSET(0x1E4F2540)
#define RPG_CLIENT_BEZIERPOINT_SET_GLOBALHANDLE1_OFFSET UNITYSDK_OFFSET(0x1E4F3270)
#define RPG_CLIENT_BEZIERPOINT_GET_HANDLE2_OFFSET UNITYSDK_OFFSET(0x1E4F3380)
#define RPG_CLIENT_BEZIERPOINT_SET_HANDLE2_OFFSET UNITYSDK_OFFSET(0x1E4F33A0)
#define RPG_CLIENT_BEZIERPOINT_GET_GLOBALHANDLE2_OFFSET UNITYSDK_OFFSET(0x1E4F24D0)
#define RPG_CLIENT_BEZIERPOINT_SET_GLOBALHANDLE2_OFFSET UNITYSDK_OFFSET(0x1E4F3460)
#define RPG_CLIENT_BEZIERPOINT_GETDATA_OFFSET UNITYSDK_OFFSET(0x1E4F3570)
#define RPG_CLIENT_BEZIERPOINT_SETDATA_OFFSET UNITYSDK_OFFSET(0x1E4F3630)
#define RPG_CLIENT_BEZIERPOINT_UPDATE_OFFSET UNITYSDK_OFFSET(0x1E4F37E0)

namespace RPG::Client {
namespace offsets {
struct BezierPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37670u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Curve = 0x18u;
    static constexpr ::std::size_t kField_handleStyle = 0x20u;
    static constexpr ::std::size_t kField_m_Handle1 = 0x24u;
    static constexpr ::std::size_t kField_m_Handle2 = 0x30u;
    static constexpr ::std::size_t kField_BJNKIKNBFOJ = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4F39D0u;
    static constexpr ::std::uintptr_t kRva_get_Curve = 0x1E4F3160u;
    static constexpr ::std::uintptr_t kRva_set_Curve = 0x1E4EEB90u;
    static constexpr ::std::uintptr_t kRva_get_position = 0x1E4EF5F0u;
    static constexpr ::std::uintptr_t kRva_set_position = 0x1E4F3170u;
    static constexpr ::std::uintptr_t kRva_get_localPosition = 0x1E4F31B0u;
    static constexpr ::std::uintptr_t kRva_set_localPosition = 0x1E4F3210u;
    static constexpr ::std::uintptr_t kRva_get_Handle1 = 0x1E4F3250u;
    static constexpr ::std::uintptr_t kRva_set_Handle1 = 0x1E4F2A70u;
    static constexpr ::std::uintptr_t kRva_get_GlobalHandle1 = 0x1E4F2540u;
    static constexpr ::std::uintptr_t kRva_set_GlobalHandle1 = 0x1E4F3270u;
    static constexpr ::std::uintptr_t kRva_get_Handle2 = 0x1E4F3380u;
    static constexpr ::std::uintptr_t kRva_set_Handle2 = 0x1E4F33A0u;
    static constexpr ::std::uintptr_t kRva_get_GlobalHandle2 = 0x1E4F24D0u;
    static constexpr ::std::uintptr_t kRva_set_GlobalHandle2 = 0x1E4F3460u;
    static constexpr ::std::uintptr_t kRva_GetData = 0x1E4F3570u;
    static constexpr ::std::uintptr_t kRva_SetData = 0x1E4F3630u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1E4F37E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BezierPoint_TypeDefinitionIndex = 37670u;
#pragma pack(push, 1)
class BezierPoint : public ::UnityEngine::MonoBehaviour {
public:
    using HandleStyle = ::RPG::Client::BezierPoint__HandleStyle;
    ::RPG::Client::BezierCurve* m_Curve; // 0x18
    ::RPG::Client::BezierPoint__HandleStyle handleStyle; // 0x20
    ::UnityEngine::Vector3 m_Handle1; // 0x24
    ::UnityEngine::Vector3 m_Handle2; // 0x30
    ::UnityEngine::Vector3 BJNKIKNBFOJ; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4F39D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERPOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Curve = ::RPG::Client::BezierCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Curve { static constexpr ::std::uintptr_t rva = 0x1E4F3160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Curve"; using Fn = Fn_get_Curve; };
    ::RPG::Client::BezierCurve* get_Curve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERPOINT_GET_CURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BezierCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERPOINT_GET_CURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Curve = ::System::Void (*)(void*, ::RPG::Client::BezierCurve*, const ::MethodInfo*);
    struct Hook_set_Curve { static constexpr ::std::uintptr_t rva = 0x1E4EEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Curve"; using Fn = Fn_set_Curve; };
    ::System::Void set_Curve(::RPG::Client::BezierCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERPOINT_SET_CURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BezierCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERPOINT_SET_CURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_position { static constexpr ::std::uintptr_t rva = 0x1E4EF5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_position"; using Fn = Fn_get_position; };
    ::UnityEngine::Vector3 get_position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERPOINT_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERPOINT_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_position = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_position { static constexpr ::std::uintptr_t rva = 0x1E4F3170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_position"; using Fn = Fn_set_position; };
    ::System::Void set_position(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERPOINT_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERPOINT_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_localPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_localPosition { static constexpr ::std::uintptr_t rva = 0x1E4F31B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_localPosition"; using Fn = Fn_get_localPosition; };
    ::UnityEngine::Vector3 get_localPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERPOINT_GET_LOCALPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERPOINT_GET_LOCALPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_localPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_localPosition { static constexpr ::std::uintptr_t rva = 0x1E4F3210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_localPosition"; using Fn = Fn_set_localPosition; };
    ::System::Void set_localPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERPOINT_SET_LOCALPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERPOINT_SET_LOCALPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Handle1 = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Handle1 { static constexpr ::std::uintptr_t rva = 0x1E4F3250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Handle1"; using Fn = Fn_get_Handle1; };
    ::UnityEngine::Vector3 get_Handle1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERPOINT_GET_HANDLE1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERPOINT_GET_HANDLE1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Handle1 = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Handle1 { static constexpr ::std::uintptr_t rva = 0x1E4F2A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Handle1"; using Fn = Fn_set_Handle1; };
    ::System::Void set_Handle1(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERPOINT_SET_HANDLE1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERPOINT_SET_HANDLE1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GlobalHandle1 = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GlobalHandle1 { static constexpr ::std::uintptr_t rva = 0x1E4F2540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GlobalHandle1"; using Fn = Fn_get_GlobalHandle1; };
    ::UnityEngine::Vector3 get_GlobalHandle1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERPOINT_GET_GLOBALHANDLE1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERPOINT_GET_GLOBALHANDLE1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GlobalHandle1 = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_GlobalHandle1 { static constexpr ::std::uintptr_t rva = 0x1E4F3270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GlobalHandle1"; using Fn = Fn_set_GlobalHandle1; };
    ::System::Void set_GlobalHandle1(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERPOINT_SET_GLOBALHANDLE1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERPOINT_SET_GLOBALHANDLE1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Handle2 = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Handle2 { static constexpr ::std::uintptr_t rva = 0x1E4F3380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Handle2"; using Fn = Fn_get_Handle2; };
    ::UnityEngine::Vector3 get_Handle2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERPOINT_GET_HANDLE2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERPOINT_GET_HANDLE2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Handle2 = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Handle2 { static constexpr ::std::uintptr_t rva = 0x1E4F33A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Handle2"; using Fn = Fn_set_Handle2; };
    ::System::Void set_Handle2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERPOINT_SET_HANDLE2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERPOINT_SET_HANDLE2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GlobalHandle2 = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GlobalHandle2 { static constexpr ::std::uintptr_t rva = 0x1E4F24D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GlobalHandle2"; using Fn = Fn_get_GlobalHandle2; };
    ::UnityEngine::Vector3 get_GlobalHandle2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERPOINT_GET_GLOBALHANDLE2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERPOINT_GET_GLOBALHANDLE2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GlobalHandle2 = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_GlobalHandle2 { static constexpr ::std::uintptr_t rva = 0x1E4F3460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GlobalHandle2"; using Fn = Fn_set_GlobalHandle2; };
    ::System::Void set_GlobalHandle2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERPOINT_SET_GLOBALHANDLE2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERPOINT_SET_GLOBALHANDLE2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetData = ::RPG::Client::BezierPointData (*)(void*, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0x1E4F3570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    ::RPG::Client::BezierPointData GetData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERPOINT_GETDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BezierPointData (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERPOINT_GETDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetData = ::System::Void (*)(void*, ::RPG::Client::BezierPointData, const ::MethodInfo*);
    struct Hook_SetData { static constexpr ::std::uintptr_t rva = 0x1E4F3630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetData"; using Fn = Fn_SetData; };
    ::System::Void SetData(::RPG::Client::BezierPointData a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERPOINT_SETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BezierPointData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERPOINT_SETDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1E4F37E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEZIERPOINT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEZIERPOINT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BezierPoint) == 0x48, "BezierPoint size mismatch");
static_assert(offsetof(BezierPoint, m_Curve) == 0x18, "BezierPoint.m_Curve offset mismatch");
static_assert(offsetof(BezierPoint, handleStyle) == 0x20, "BezierPoint.handleStyle offset mismatch");
static_assert(offsetof(BezierPoint, m_Handle1) == 0x24, "BezierPoint.m_Handle1 offset mismatch");
static_assert(offsetof(BezierPoint, m_Handle2) == 0x30, "BezierPoint.m_Handle2 offset mismatch");
static_assert(offsetof(BezierPoint, BJNKIKNBFOJ) == 0x3C, "BezierPoint.BJNKIKNBFOJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
