#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_NAVMAP_DEBUGDRAWNINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xED86730)
#define RPG_CLIENT_NAVMAP_DEBUGDRAWNINFO_UPDATE_OFFSET UNITYSDK_OFFSET(0xED86740)
#define RPG_CLIENT_NAVMAP_DEBUGDRAWNINFO_ABNKIIKKKAC_OFFSET UNITYSDK_OFFSET(0xED86A30)
#define RPG_CLIENT_NAVMAP_DEBUGDRAWNINFO_SETINFOOFFSET_OFFSET UNITYSDK_OFFSET(0xED86A70)
#define RPG_CLIENT_NAVMAP_DEBUGDRAWNINFO_RELEASE_OFFSET UNITYSDK_OFFSET(0xED86AC0)
#define RPG_CLIENT_NAVMAP_DEBUGDRAWNINFO_EJJFLKCEKKF_OFFSET UNITYSDK_OFFSET(0xED868D0)
#define RPG_CLIENT_NAVMAP_DEBUGDRAWNINFO_FEMHDACAAHO_OFFSET UNITYSDK_OFFSET(0xED86B30)
#define RPG_CLIENT_NAVMAP_DEBUGDRAWNINFO_SETDEBUGINFO_OFFSET UNITYSDK_OFFSET(0xED863C0)

namespace RPG::Client::NavMap {
namespace offsets {
struct DebugDrawnInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77936u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DODNHKCLIGO = 0x18u;
    static constexpr ::std::size_t kField_GBFLBJMMPGJ = 0x20u;
    static constexpr ::std::size_t kField_PBPAJJAMNEC = 0x28u;
    static constexpr ::std::size_t kField_m_IsShow = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED86730u;
    static constexpr ::std::uintptr_t kRva_Update = 0xED86740u;
    static constexpr ::std::uintptr_t kRva_ABNKIIKKKAC = 0xED86A30u;
    static constexpr int kSlot_ABNKIIKKKAC = 4;
    static constexpr ::std::uintptr_t kRva_SetInfoOffset = 0xED86A70u;
    static constexpr ::std::uintptr_t kRva_Release = 0xED86AC0u;
    static constexpr ::std::uintptr_t kRva_EJJFLKCEKKF = 0xED868D0u;
    static constexpr ::std::uintptr_t kRva_FEMHDACAAHO = 0xED86B30u;
    static constexpr ::std::uintptr_t kRva_SetDebugInfo = 0xED863C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugDrawnInfo_TypeDefinitionIndex = 77936u;
#pragma pack(push, 1)
class DebugDrawnInfo : public ::UnityEngine::MonoBehaviour {
public:
    ::IJHPDDHMEHA* DODNHKCLIGO; // 0x18
    ::System::String* GBFLBJMMPGJ; // 0x20
    ::System::Int32 PBPAJJAMNEC; // 0x28
    ::System::Boolean m_IsShow; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED86730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_DEBUGDRAWNINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_DEBUGDRAWNINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xED86740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_DEBUGDRAWNINFO_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_DEBUGDRAWNINFO_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABNKIIKKKAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABNKIIKKKAC { static constexpr ::std::uintptr_t rva = 0xED86A30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ABNKIIKKKAC"; using Fn = Fn_ABNKIIKKKAC; };
    ::System::Void ABNKIIKKKAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_DEBUGDRAWNINFO_ABNKIIKKKAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_DEBUGDRAWNINFO_ABNKIIKKKAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ABNKIIKKKAC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetInfoOffset = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetInfoOffset { static constexpr ::std::uintptr_t rva = 0xED86A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInfoOffset"; using Fn = Fn_SetInfoOffset; };
    ::System::Void SetInfoOffset(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_DEBUGDRAWNINFO_SETINFOOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_DEBUGDRAWNINFO_SETINFOOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Release = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0xED86AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_DEBUGDRAWNINFO_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_DEBUGDRAWNINFO_RELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EJJFLKCEKKF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EJJFLKCEKKF { static constexpr ::std::uintptr_t rva = 0xED868D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJJFLKCEKKF"; using Fn = Fn_EJJFLKCEKKF; };
    ::System::Boolean EJJFLKCEKKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_DEBUGDRAWNINFO_EJJFLKCEKKF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_DEBUGDRAWNINFO_EJJFLKCEKKF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FEMHDACAAHO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FEMHDACAAHO { static constexpr ::std::uintptr_t rva = 0xED86B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEMHDACAAHO"; using Fn = Fn_FEMHDACAAHO; };
    ::System::Void FEMHDACAAHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_DEBUGDRAWNINFO_FEMHDACAAHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_DEBUGDRAWNINFO_FEMHDACAAHO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDebugInfo = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetDebugInfo { static constexpr ::std::uintptr_t rva = 0xED863C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDebugInfo"; using Fn = Fn_SetDebugInfo; };
    ::System::Void SetDebugInfo(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_DEBUGDRAWNINFO_SETDEBUGINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_DEBUGDRAWNINFO_SETDEBUGINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugDrawnInfo) == 0x30, "DebugDrawnInfo size mismatch");
static_assert(offsetof(DebugDrawnInfo, DODNHKCLIGO) == 0x18, "DebugDrawnInfo.DODNHKCLIGO offset mismatch");
static_assert(offsetof(DebugDrawnInfo, GBFLBJMMPGJ) == 0x20, "DebugDrawnInfo.GBFLBJMMPGJ offset mismatch");
static_assert(offsetof(DebugDrawnInfo, PBPAJJAMNEC) == 0x28, "DebugDrawnInfo.PBPAJJAMNEC offset mismatch");
static_assert(offsetof(DebugDrawnInfo, m_IsShow) == 0x2C, "DebugDrawnInfo.m_IsShow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap
