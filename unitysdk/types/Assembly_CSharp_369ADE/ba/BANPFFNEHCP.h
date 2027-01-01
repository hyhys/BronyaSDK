#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define BANPFFNEHCP_CTOR_OFFSET UNITYSDK_OFFSET(0x179602A0)
#define BANPFFNEHCP_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0x1795F7A0)
#define BANPFFNEHCP_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0x1795F880)
#define BANPFFNEHCP_OJOGKMPKIFL_OFFSET UNITYSDK_OFFSET(0x1795F960)
#define BANPFFNEHCP_DOHKJJBPHGP_OFFSET UNITYSDK_OFFSET(0x1795FD50)
#define BANPFFNEHCP_ENPEJIIEBHM_OFFSET UNITYSDK_OFFSET(0x1795FE60)
#define BANPFFNEHCP_POBNPMKPBFK_OFFSET UNITYSDK_OFFSET(0x1795FF80)
#define BANPFFNEHCP_ECHADEACOIJ_OFFSET UNITYSDK_OFFSET(0x1795FA70)
#define BANPFFNEHCP_EKEFIGKEBOL_OFFSET UNITYSDK_OFFSET(0x17960140)
#define BANPFFNEHCP_FFFDCIGDIGA_OFFSET UNITYSDK_OFFSET(0x179601F0)

namespace offsets {
struct BANPFFNEHCP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71400u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NBAGBCDHFHB = 0x10u;
    static constexpr ::std::size_t kField_APPHGLLNJFD = 0x18u;
    static constexpr ::std::size_t kField_FNEHDIHGKBH = 0x20u;
    static constexpr ::std::size_t kField_DEOLOJGONND = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179602A0u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0x1795F7A0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0x1795F880u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_OJOGKMPKIFL = 0x1795F960u;
    static constexpr ::std::uintptr_t kRva_DOHKJJBPHGP = 0x1795FD50u;
    static constexpr ::std::uintptr_t kRva_ENPEJIIEBHM = 0x1795FE60u;
    static constexpr ::std::uintptr_t kRva_POBNPMKPBFK = 0x1795FF80u;
    static constexpr ::std::uintptr_t kRva_ECHADEACOIJ = 0x1795FA70u;
    static constexpr ::std::uintptr_t kRva_EKEFIGKEBOL = 0x17960140u;
    static constexpr ::std::uintptr_t kRva_FFFDCIGDIGA = 0x179601F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BANPFFNEHCP_TypeDefinitionIndex = 71400u;
#pragma pack(push, 1)
class BANPFFNEHCP : public ::RPG::Client::BaseModule {
public:
    ::Il2CppList<::System::UInt32>* NBAGBCDHFHB; // 0x10
    ::RPG::Client::Promises::Promise* APPHGLLNJFD; // 0x18
    ::Il2CppList<::System::UInt32>* FNEHDIHGKBH; // 0x20
    ::System::Int64 DEOLOJGONND; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179602A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANPFFNEHCP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANPFFNEHCP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0x1795F7A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANPFFNEHCP_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANPFFNEHCP_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0x1795F880u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANPFFNEHCP_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANPFFNEHCP_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OJOGKMPKIFL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OJOGKMPKIFL { static constexpr ::std::uintptr_t rva = 0x1795F960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJOGKMPKIFL"; using Fn = Fn_OJOGKMPKIFL; };
    ::Il2CppObject* OJOGKMPKIFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANPFFNEHCP_OJOGKMPKIFL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANPFFNEHCP_OJOGKMPKIFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DOHKJJBPHGP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DOHKJJBPHGP { static constexpr ::std::uintptr_t rva = 0x1795FD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOHKJJBPHGP"; using Fn = Fn_DOHKJJBPHGP; };
    ::Il2CppObject* DOHKJJBPHGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANPFFNEHCP_DOHKJJBPHGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANPFFNEHCP_DOHKJJBPHGP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ENPEJIIEBHM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ENPEJIIEBHM { static constexpr ::std::uintptr_t rva = 0x1795FE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENPEJIIEBHM"; using Fn = Fn_ENPEJIIEBHM; };
    ::System::Boolean ENPEJIIEBHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANPFFNEHCP_ENPEJIIEBHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANPFFNEHCP_ENPEJIIEBHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_POBNPMKPBFK = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_POBNPMKPBFK { static constexpr ::std::uintptr_t rva = 0x1795FF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POBNPMKPBFK"; using Fn = Fn_POBNPMKPBFK; };
    ::System::Void POBNPMKPBFK(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANPFFNEHCP_POBNPMKPBFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANPFFNEHCP_POBNPMKPBFK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ECHADEACOIJ = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_ECHADEACOIJ { static constexpr ::std::uintptr_t rva = 0x1795FA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECHADEACOIJ"; using Fn = Fn_ECHADEACOIJ; };
    ::RPG::Client::Promises::IPromise* ECHADEACOIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANPFFNEHCP_ECHADEACOIJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANPFFNEHCP_ECHADEACOIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EKEFIGKEBOL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EKEFIGKEBOL { static constexpr ::std::uintptr_t rva = 0x17960140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKEFIGKEBOL"; using Fn = Fn_EKEFIGKEBOL; };
    ::Il2CppObject* EKEFIGKEBOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANPFFNEHCP_EKEFIGKEBOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANPFFNEHCP_EKEFIGKEBOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FFFDCIGDIGA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FFFDCIGDIGA { static constexpr ::std::uintptr_t rva = 0x179601F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFFDCIGDIGA"; using Fn = Fn_FFFDCIGDIGA; };
    ::Il2CppObject* FFFDCIGDIGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANPFFNEHCP_FFFDCIGDIGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANPFFNEHCP_FFFDCIGDIGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BANPFFNEHCP) == 0x30, "BANPFFNEHCP size mismatch");
static_assert(offsetof(BANPFFNEHCP, NBAGBCDHFHB) == 0x10, "BANPFFNEHCP.NBAGBCDHFHB offset mismatch");
static_assert(offsetof(BANPFFNEHCP, APPHGLLNJFD) == 0x18, "BANPFFNEHCP.APPHGLLNJFD offset mismatch");
static_assert(offsetof(BANPFFNEHCP, FNEHDIHGKBH) == 0x20, "BANPFFNEHCP.FNEHDIHGKBH offset mismatch");
static_assert(offsetof(BANPFFNEHCP, DEOLOJGONND) == 0x28, "BANPFFNEHCP.DEOLOJGONND offset mismatch");
UNITYSDK_DIAG_POP
