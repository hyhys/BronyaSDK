#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CUSTOMRP_PATHTRACINGDEBUG_CTOR_OFFSET UNITYSDK_OFFSET(0xF94A380)
#define RPG_CUSTOMRP_PATHTRACINGDEBUG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xF9499B0)
#define RPG_CUSTOMRP_PATHTRACINGDEBUG_GET_DUMPPATHS_OFFSET UNITYSDK_OFFSET(0xF9499C0)
#define RPG_CUSTOMRP_PATHTRACINGDEBUG_BEGINCAPTURE_OFFSET UNITYSDK_OFFSET(0xF949A50)
#define RPG_CUSTOMRP_PATHTRACINGDEBUG_MMMMMMFGCFC_OFFSET UNITYSDK_OFFSET(0xF949AF0)
#define RPG_CUSTOMRP_PATHTRACINGDEBUG_IMAAIPOBJAG_OFFSET UNITYSDK_OFFSET(0xF949C10)
#define RPG_CUSTOMRP_PATHTRACINGDEBUG_EXECUTE_OFFSET UNITYSDK_OFFSET(0xF949FB0)
#define RPG_CUSTOMRP_PATHTRACINGDEBUG_EPDEINLINKE_OFFSET UNITYSDK_OFFSET(0xF94A050)
#define RPG_CUSTOMRP_PATHTRACINGDEBUG_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF94A110)
#define RPG_CUSTOMRP_PATHTRACINGDEBUG_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF94A260)

namespace RPG::CustomRP {
namespace offsets {
struct PathTracingDebug_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54039u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ODKKNLEBDNE = 0x18u;
    static constexpr ::std::size_t kField_m_PixelPosition = 0x20u;
    static constexpr ::std::size_t kField_m_CapturePathCount = 0x28u;
    static constexpr ::std::size_t kField_m_DumpPaths = 0x30u;
    static constexpr ::std::size_t kField_APGBDCPNKLL = 0x38u;
    static constexpr ::std::size_t kField_GBNKPNADMEO = 0x39u;
    static constexpr ::std::size_t kField_m_EnableOverridePathVisualizeColor = 0x3Au;
    static constexpr ::std::size_t kField_m_OverridePathVisualizeColor = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF94A380u;
    static constexpr ::std::uintptr_t kRva_get_Key = 0xF9499B0u;
    static constexpr int kSlot_get_Key = 4;
    static constexpr ::std::uintptr_t kRva_get_DumpPaths = 0xF9499C0u;
    static constexpr ::std::uintptr_t kRva_BeginCapture = 0xF949A50u;
    static constexpr ::std::uintptr_t kRva_MMMMMMFGCFC = 0xF949AF0u;
    static constexpr ::std::uintptr_t kRva_IMAAIPOBJAG = 0xF949C10u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xF949FB0u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_EPDEINLINKE = 0xF94A050u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF94A110u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF94A260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PathTracingDebug_TypeDefinitionIndex = 54039u;
#pragma pack(push, 1)
class PathTracingDebug : public ::UnityEngine::MonoBehaviour {
public:
    using DumpVertex = ::RPG::CustomRP::PathTracingDebug__DumpVertex;
    using DumpPath = ::RPG::CustomRP::PathTracingDebug__DumpPath;
    ::UnityEngine::ComputeBuffer* ODKKNLEBDNE; // 0x18
    ::UnityEngine::Vector2Int m_PixelPosition; // 0x20
    ::System::Int32 m_CapturePathCount; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppList<::RPG::CustomRP::PathTracingDebug__DumpPath*>* m_DumpPaths; // 0x30
    ::System::Boolean APGBDCPNKLL; // 0x38
    ::System::Boolean GBNKPNADMEO; // 0x39
    ::System::Boolean m_EnableOverridePathVisualizeColor; // 0x3A
    ::std::uint8_t _pad_0x3B[0x1];
    ::UnityEngine::Color m_OverridePathVisualizeColor; // 0x3C
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF94A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PATHTRACINGDEBUG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PATHTRACINGDEBUG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Key = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0xF9499B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::System::Int32 get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PATHTRACINGDEBUG_GET_KEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PATHTRACINGDEBUG_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Key() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_DumpPaths = ::Il2CppList<::RPG::CustomRP::PathTracingDebug__DumpPath*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DumpPaths { static constexpr ::std::uintptr_t rva = 0xF9499C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DumpPaths"; using Fn = Fn_get_DumpPaths; };
    ::Il2CppList<::RPG::CustomRP::PathTracingDebug__DumpPath*>* get_DumpPaths(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PATHTRACINGDEBUG_GET_DUMPPATHS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::CustomRP::PathTracingDebug__DumpPath*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PATHTRACINGDEBUG_GET_DUMPPATHS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BeginCapture = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeginCapture { static constexpr ::std::uintptr_t rva = 0xF949A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginCapture"; using Fn = Fn_BeginCapture; };
    ::System::Void BeginCapture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PATHTRACINGDEBUG_BEGINCAPTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PATHTRACINGDEBUG_BEGINCAPTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MMMMMMFGCFC = ::UnityEngine::Vector3 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MMMMMMFGCFC { static constexpr ::std::uintptr_t rva = 0xF949AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMMMMMFGCFC"; using Fn = Fn_MMMMMMFGCFC; };
    ::UnityEngine::Vector3 MMMMMMFGCFC(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PATHTRACINGDEBUG_MMMMMMFGCFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PATHTRACINGDEBUG_MMMMMMFGCFC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IMAAIPOBJAG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IMAAIPOBJAG { static constexpr ::std::uintptr_t rva = 0xF949C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMAAIPOBJAG"; using Fn = Fn_IMAAIPOBJAG; };
    ::System::Void IMAAIPOBJAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PATHTRACINGDEBUG_IMAAIPOBJAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PATHTRACINGDEBUG_IMAAIPOBJAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xF949FB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PATHTRACINGDEBUG_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PATHTRACINGDEBUG_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_EPDEINLINKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPDEINLINKE { static constexpr ::std::uintptr_t rva = 0xF94A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPDEINLINKE"; using Fn = Fn_EPDEINLINKE; };
    ::System::Void EPDEINLINKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PATHTRACINGDEBUG_EPDEINLINKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PATHTRACINGDEBUG_EPDEINLINKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF94A110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PATHTRACINGDEBUG_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PATHTRACINGDEBUG_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF94A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PATHTRACINGDEBUG_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PATHTRACINGDEBUG_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PathTracingDebug) == 0x50, "PathTracingDebug size mismatch");
static_assert(offsetof(PathTracingDebug, ODKKNLEBDNE) == 0x18, "PathTracingDebug.ODKKNLEBDNE offset mismatch");
static_assert(offsetof(PathTracingDebug, m_PixelPosition) == 0x20, "PathTracingDebug.m_PixelPosition offset mismatch");
static_assert(offsetof(PathTracingDebug, m_CapturePathCount) == 0x28, "PathTracingDebug.m_CapturePathCount offset mismatch");
static_assert(offsetof(PathTracingDebug, m_DumpPaths) == 0x30, "PathTracingDebug.m_DumpPaths offset mismatch");
static_assert(offsetof(PathTracingDebug, APGBDCPNKLL) == 0x38, "PathTracingDebug.APGBDCPNKLL offset mismatch");
static_assert(offsetof(PathTracingDebug, GBNKPNADMEO) == 0x39, "PathTracingDebug.GBNKPNADMEO offset mismatch");
static_assert(offsetof(PathTracingDebug, m_EnableOverridePathVisualizeColor) == 0x3A, "PathTracingDebug.m_EnableOverridePathVisualizeColor offset mismatch");
static_assert(offsetof(PathTracingDebug, m_OverridePathVisualizeColor) == 0x3C, "PathTracingDebug.m_OverridePathVisualizeColor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
