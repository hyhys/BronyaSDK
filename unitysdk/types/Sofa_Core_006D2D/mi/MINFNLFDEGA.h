#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MINFNLFDEGA_CTOR_OFFSET UNITYSDK_OFFSET(0x20E27120)
#define MINFNLFDEGA_LFAALOEEEDB_OFFSET UNITYSDK_OFFSET(0x20DFC780)
#define MINFNLFDEGA_CGHIHGMCJNC_OFFSET UNITYSDK_OFFSET(0x20DFC740)
#define MINFNLFDEGA_MLJINOOBPPC_OFFSET UNITYSDK_OFFSET(0x20E26DC0)
#define MINFNLFDEGA_GNMPKDPFCKN_OFFSET UNITYSDK_OFFSET(0x20E26ED0)

namespace offsets {
struct MINFNLFDEGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46008u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ONOKAJIHCBO = 0x10u;
    static constexpr ::std::size_t kField_GIEJNPLAOMG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E27120u;
    static constexpr ::std::uintptr_t kRva_LFAALOEEEDB = 0x20DFC780u;
    static constexpr ::std::uintptr_t kRva_CGHIHGMCJNC = 0x20DFC740u;
    static constexpr ::std::uintptr_t kRva_MLJINOOBPPC = 0x20E26DC0u;
    static constexpr ::std::uintptr_t kRva_GNMPKDPFCKN = 0x20E26ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MINFNLFDEGA_TypeDefinitionIndex = 46008u;
#pragma pack(push, 1)
class MINFNLFDEGA : public ::Il2CppObject {
public:
    ::Il2CppList<::PEOAGGPDDGP>* ONOKAJIHCBO; // 0x10
    ::Il2CppList<::Il2CppObject*>* GIEJNPLAOMG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E27120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINFNLFDEGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINFNLFDEGA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LFAALOEEEDB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LFAALOEEEDB { static constexpr ::std::uintptr_t rva = 0x20DFC780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFAALOEEEDB"; using Fn = Fn_LFAALOEEEDB; };
    ::Il2CppObject* LFAALOEEEDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINFNLFDEGA_LFAALOEEEDB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINFNLFDEGA_LFAALOEEEDB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CGHIHGMCJNC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CGHIHGMCJNC { static constexpr ::std::uintptr_t rva = 0x20DFC740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGHIHGMCJNC"; using Fn = Fn_CGHIHGMCJNC; };
    ::Il2CppObject* CGHIHGMCJNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINFNLFDEGA_CGHIHGMCJNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINFNLFDEGA_CGHIHGMCJNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MLJINOOBPPC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MLJINOOBPPC { static constexpr ::std::uintptr_t rva = 0x20E26DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLJINOOBPPC"; using Fn = Fn_MLJINOOBPPC; };
    ::System::Void MLJINOOBPPC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINFNLFDEGA_MLJINOOBPPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINFNLFDEGA_MLJINOOBPPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNMPKDPFCKN = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_GNMPKDPFCKN { static constexpr ::std::uintptr_t rva = 0x20E26ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNMPKDPFCKN"; using Fn = Fn_GNMPKDPFCKN; };
    ::System::Void GNMPKDPFCKN(::System::String* a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINFNLFDEGA_GNMPKDPFCKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINFNLFDEGA_GNMPKDPFCKN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MINFNLFDEGA) == 0x20, "MINFNLFDEGA size mismatch");
static_assert(offsetof(MINFNLFDEGA, ONOKAJIHCBO) == 0x10, "MINFNLFDEGA.ONOKAJIHCBO offset mismatch");
static_assert(offsetof(MINFNLFDEGA, GIEJNPLAOMG) == 0x18, "MINFNLFDEGA.GIEJNPLAOMG offset mismatch");
UNITYSDK_DIAG_POP
