#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/de/DebugDrawnInfo.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_CLIENT_NAVMAP_DEBUGDRAWNEDGEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xED86720)
#define RPG_CLIENT_NAVMAP_DEBUGDRAWNEDGEINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xED858E0)
#define RPG_CLIENT_NAVMAP_DEBUGDRAWNEDGEINFO_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xED859C0)
#define RPG_CLIENT_NAVMAP_DEBUGDRAWNEDGEINFO_IHKAFGIFFFP_OFFSET UNITYSDK_OFFSET(0xED85A80)
#define RPG_CLIENT_NAVMAP_DEBUGDRAWNEDGEINFO_ABNKIIKKKAC_OFFSET UNITYSDK_OFFSET(0xED86260)
#define RPG_CLIENT_NAVMAP_DEBUGDRAWNEDGEINFO_JICCNCMHKAO_OFFSET UNITYSDK_OFFSET(0xED85F30)
#define RPG_CLIENT_NAVMAP_DEBUGDRAWNEDGEINFO_SETFIXEDCOLOR_OFFSET UNITYSDK_OFFSET(0xED864E0)
#define RPG_CLIENT_NAVMAP_DEBUGDRAWNEDGEINFO_LPPCNBGIDHP_OFFSET UNITYSDK_OFFSET(0xED862B0)
#define RPG_CLIENT_NAVMAP_DEBUGDRAWNEDGEINFO_LLCNLGGKCHP_OFFSET UNITYSDK_OFFSET(0xED86590)
#define RPG_CLIENT_NAVMAP_DEBUGDRAWNEDGEINFO_LDAIPNHKBOB_OFFSET UNITYSDK_OFFSET(0xED85BC0)

namespace RPG::Client::NavMap {
namespace offsets {
struct DebugDrawnEdgeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77935u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FAMAMHNKCNP = 0x30u;
    static constexpr ::std::size_t kField_CLDPMCOPEPO = 0x38u;
    static constexpr ::std::size_t kField_HDBINKPIEKI = 0x40u;
    static constexpr ::std::size_t kField_MPNDOCBAHHN = 0x48u;
    static constexpr ::std::size_t kField_DBGOJLFEJKF = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED86720u;
    static constexpr ::std::uintptr_t kRva_Create = 0xED858E0u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xED859C0u;
    static constexpr ::std::uintptr_t kRva_IHKAFGIFFFP = 0xED85A80u;
    static constexpr ::std::uintptr_t kRva_ABNKIIKKKAC = 0xED86260u;
    static constexpr int kSlot_ABNKIIKKKAC = 4;
    static constexpr ::std::uintptr_t kRva_JICCNCMHKAO = 0xED85F30u;
    static constexpr ::std::uintptr_t kRva_SetFixedColor = 0xED864E0u;
    static constexpr ::std::uintptr_t kRva_LPPCNBGIDHP = 0xED862B0u;
    static constexpr ::std::uintptr_t kRva_LLCNLGGKCHP = 0xED86590u;
    static constexpr ::std::uintptr_t kRva_LDAIPNHKBOB = 0xED85BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugDrawnEdgeInfo_TypeDefinitionIndex = 77935u;
#pragma pack(push, 1)
class DebugDrawnEdgeInfo : public ::RPG::Client::NavMap::DebugDrawnInfo {
public:
    ::GLDDJECCBAO* FAMAMHNKCNP; // 0x30
    ::GIJPBMMNJKO* CLDPMCOPEPO; // 0x38
    ::GIJPBMMNJKO* HDBINKPIEKI; // 0x40
    ::UnityEngine::LineRenderer* MPNDOCBAHHN; // 0x48
    ::std::uint8_t DBGOJLFEJKF[0x14]; // 0x50 (opaque: System.Nullable<UnityEngine.Color>)
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED86720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_DEBUGDRAWNEDGEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_DEBUGDRAWNEDGEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::NavMap::DebugDrawnEdgeInfo* (*)(::GLDDJECCBAO*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xED858E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::NavMap::DebugDrawnEdgeInfo* Create(::GLDDJECCBAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_DEBUGDRAWNEDGEINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::DebugDrawnEdgeInfo* (*)(::GLDDJECCBAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_DEBUGDRAWNEDGEINFO_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, ::GLDDJECCBAO*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xED859C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(::GLDDJECCBAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_DEBUGDRAWNEDGEINFO_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GLDDJECCBAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_DEBUGDRAWNEDGEINFO_DIOEAJEHHND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IHKAFGIFFFP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IHKAFGIFFFP { static constexpr ::std::uintptr_t rva = 0xED85A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHKAFGIFFFP"; using Fn = Fn_IHKAFGIFFFP; };
    ::System::Void IHKAFGIFFFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_DEBUGDRAWNEDGEINFO_IHKAFGIFFFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_DEBUGDRAWNEDGEINFO_IHKAFGIFFFP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABNKIIKKKAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABNKIIKKKAC { static constexpr ::std::uintptr_t rva = 0xED86260u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ABNKIIKKKAC"; using Fn = Fn_ABNKIIKKKAC; };
    ::System::Void ABNKIIKKKAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_DEBUGDRAWNEDGEINFO_ABNKIIKKKAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_DEBUGDRAWNEDGEINFO_ABNKIIKKKAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ABNKIIKKKAC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JICCNCMHKAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JICCNCMHKAO { static constexpr ::std::uintptr_t rva = 0xED85F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JICCNCMHKAO"; using Fn = Fn_JICCNCMHKAO; };
    ::System::Void JICCNCMHKAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_DEBUGDRAWNEDGEINFO_JICCNCMHKAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_DEBUGDRAWNEDGEINFO_JICCNCMHKAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFixedColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_SetFixedColor { static constexpr ::std::uintptr_t rva = 0xED864E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFixedColor"; using Fn = Fn_SetFixedColor; };
    ::System::Void SetFixedColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_DEBUGDRAWNEDGEINFO_SETFIXEDCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_DEBUGDRAWNEDGEINFO_SETFIXEDCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LPPCNBGIDHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LPPCNBGIDHP { static constexpr ::std::uintptr_t rva = 0xED862B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPPCNBGIDHP"; using Fn = Fn_LPPCNBGIDHP; };
    ::System::Void LPPCNBGIDHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_DEBUGDRAWNEDGEINFO_LPPCNBGIDHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_DEBUGDRAWNEDGEINFO_LPPCNBGIDHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLCNLGGKCHP = ::UnityEngine::Color (*)(::GIJPBMMNJKO*, const ::MethodInfo*);
    struct Hook_LLCNLGGKCHP { static constexpr ::std::uintptr_t rva = 0xED86590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLCNLGGKCHP"; using Fn = Fn_LLCNLGGKCHP; };
    static ::UnityEngine::Color LLCNLGGKCHP(::GIJPBMMNJKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_DEBUGDRAWNEDGEINFO_LLCNLGGKCHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::GIJPBMMNJKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_DEBUGDRAWNEDGEINFO_LLCNLGGKCHP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LDAIPNHKBOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LDAIPNHKBOB { static constexpr ::std::uintptr_t rva = 0xED85BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAIPNHKBOB"; using Fn = Fn_LDAIPNHKBOB; };
    ::System::Void LDAIPNHKBOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_DEBUGDRAWNEDGEINFO_LDAIPNHKBOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_DEBUGDRAWNEDGEINFO_LDAIPNHKBOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugDrawnEdgeInfo) == 0x68, "DebugDrawnEdgeInfo size mismatch");
static_assert(offsetof(DebugDrawnEdgeInfo, FAMAMHNKCNP) == 0x30, "DebugDrawnEdgeInfo.FAMAMHNKCNP offset mismatch");
static_assert(offsetof(DebugDrawnEdgeInfo, CLDPMCOPEPO) == 0x38, "DebugDrawnEdgeInfo.CLDPMCOPEPO offset mismatch");
static_assert(offsetof(DebugDrawnEdgeInfo, HDBINKPIEKI) == 0x40, "DebugDrawnEdgeInfo.HDBINKPIEKI offset mismatch");
static_assert(offsetof(DebugDrawnEdgeInfo, MPNDOCBAHHN) == 0x48, "DebugDrawnEdgeInfo.MPNDOCBAHHN offset mismatch");
static_assert(offsetof(DebugDrawnEdgeInfo, DBGOJLFEJKF) == 0x50, "DebugDrawnEdgeInfo.DBGOJLFEJKF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap
