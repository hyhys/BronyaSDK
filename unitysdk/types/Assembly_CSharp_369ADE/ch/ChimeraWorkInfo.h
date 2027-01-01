#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERAWORKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDE091C0)
#define RPG_CLIENT_CHIMERAWORKINFO_INIT_OFFSET UNITYSDK_OFFSET(0xDE08CD0)
#define RPG_CLIENT_CHIMERAWORKINFO_SYNCWORKHP_OFFSET UNITYSDK_OFFSET(0xDE08F30)
#define RPG_CLIENT_CHIMERAWORKINFO_RESETWORKCURRENTHP_OFFSET UNITYSDK_OFFSET(0xDE08F90)
#define RPG_CLIENT_CHIMERAWORKINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDE09170)
#define RPG_CLIENT_CHIMERAWORKINFO_GETWORKDATA_OFFSET UNITYSDK_OFFSET(0xDDFFB00)

namespace RPG::Client {
namespace offsets {
struct ChimeraWorkInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66125u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WorkDict = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE091C0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDE08CD0u;
    static constexpr ::std::uintptr_t kRva_SyncWorkHp = 0xDE08F30u;
    static constexpr ::std::uintptr_t kRva_ResetWorkCurrentHp = 0xDE08F90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDE09170u;
    static constexpr ::std::uintptr_t kRva_GetWorkData = 0xDDFFB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraWorkInfo_TypeDefinitionIndex = 66125u;
#pragma pack(push, 1)
class ChimeraWorkInfo : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChimeraWorkDataItem*>* m_WorkDict; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE091C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDE08CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncWorkHp = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SyncWorkHp { static constexpr ::std::uintptr_t rva = 0xDE08F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncWorkHp"; using Fn = Fn_SyncWorkHp; };
    ::System::Void SyncWorkHp(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKINFO_SYNCWORKHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKINFO_SYNCWORKHP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetWorkCurrentHp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetWorkCurrentHp { static constexpr ::std::uintptr_t rva = 0xDE08F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetWorkCurrentHp"; using Fn = Fn_ResetWorkCurrentHp; };
    ::System::Void ResetWorkCurrentHp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKINFO_RESETWORKCURRENTHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKINFO_RESETWORKCURRENTHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDE09170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetWorkData = ::RPG::Client::ChimeraWorkDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetWorkData { static constexpr ::std::uintptr_t rva = 0xDDFFB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorkData"; using Fn = Fn_GetWorkData; };
    ::RPG::Client::ChimeraWorkDataItem* GetWorkData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKINFO_GETWORKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraWorkDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKINFO_GETWORKDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraWorkInfo) == 0x18, "ChimeraWorkInfo size mismatch");
static_assert(offsetof(ChimeraWorkInfo, m_WorkDict) == 0x10, "ChimeraWorkInfo.m_WorkDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
