#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pr/PropInstanceMatConfigBase.h"

#define RPG_CLIENT_PROPINSTANCEMATFLOATCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF212650)
#define RPG_CLIENT_PROPINSTANCEMATFLOATCONFIG_KDJPBFGKCIM_OFFSET UNITYSDK_OFFSET(0xF211DB0)
#define RPG_CLIENT_PROPINSTANCEMATFLOATCONFIG_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xF212420)
#define RPG_CLIENT_PROPINSTANCEMATFLOATCONFIG_BLPBHBPNFPP_OFFSET UNITYSDK_OFFSET(0xF2124A0)
#define RPG_CLIENT_PROPINSTANCEMATFLOATCONFIG_DBKOJBAIOFL_OFFSET UNITYSDK_OFFSET(0xF212540)
#define RPG_CLIENT_PROPINSTANCEMATFLOATCONFIG_DBKOJBAIOFL_OFFSET_2 UNITYSDK_OFFSET(0xF2125C0)

namespace RPG::Client {
namespace offsets {
struct PropInstanceMatFloatConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73946u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropertyValues = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF212650u;
    static constexpr ::std::uintptr_t kRva_KDJPBFGKCIM = 0xF211DB0u;
    static constexpr int kSlot_KDJPBFGKCIM = 4;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xF212420u;
    static constexpr int kSlot_KHGIKBFDLFB = 6;
    static constexpr ::std::uintptr_t kRva_BLPBHBPNFPP = 0xF2124A0u;
    static constexpr int kSlot_BLPBHBPNFPP = 5;
    static constexpr ::std::uintptr_t kRva_DBKOJBAIOFL = 0xF212540u;
    static constexpr int kSlot_DBKOJBAIOFL = 7;
    static constexpr ::std::uintptr_t kRva_DBKOJBAIOFL_2 = 0xF2125C0u;
    static constexpr int kSlot_DBKOJBAIOFL_2 = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropInstanceMatFloatConfig_TypeDefinitionIndex = 73946u;
#pragma pack(push, 1)
class PropInstanceMatFloatConfig : public ::RPG::Client::PropInstanceMatConfigBase {
public:
    ::Il2CppArray<::System::Single>* PropertyValues; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF212650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPINSTANCEMATFLOATCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPINSTANCEMATFLOATCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDJPBFGKCIM = ::System::Void (*)(void*, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*);
    struct Hook_KDJPBFGKCIM { static constexpr ::std::uintptr_t rva = 0xF211DB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KDJPBFGKCIM"; using Fn = Fn_KDJPBFGKCIM; };
    ::System::Void KDJPBFGKCIM(::UnityEngine::MaterialPropertyBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPINSTANCEMATFLOATCONFIG_KDJPBFGKCIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPINSTANCEMATFLOATCONFIG_KDJPBFGKCIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KDJPBFGKCIM(::UnityEngine::MaterialPropertyBlock* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xF212420u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPINSTANCEMATFLOATCONFIG_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPINSTANCEMATFLOATCONFIG_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BLPBHBPNFPP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BLPBHBPNFPP { static constexpr ::std::uintptr_t rva = 0xF2124A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BLPBHBPNFPP"; using Fn = Fn_BLPBHBPNFPP; };
    ::System::Void BLPBHBPNFPP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPINSTANCEMATFLOATCONFIG_BLPBHBPNFPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPINSTANCEMATFLOATCONFIG_BLPBHBPNFPP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BLPBHBPNFPP(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_DBKOJBAIOFL = ::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_DBKOJBAIOFL { static constexpr ::std::uintptr_t rva = 0xF212540u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DBKOJBAIOFL"; using Fn = Fn_DBKOJBAIOFL; };
    ::System::Void DBKOJBAIOFL(::Il2CppArray<::System::Single>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPINSTANCEMATFLOATCONFIG_DBKOJBAIOFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPINSTANCEMATFLOATCONFIG_DBKOJBAIOFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DBKOJBAIOFL(::Il2CppArray<::System::Single>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_DBKOJBAIOFL_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DBKOJBAIOFL_2 { static constexpr ::std::uintptr_t rva = 0xF2125C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DBKOJBAIOFL"; using Fn = Fn_DBKOJBAIOFL_2; };
    ::System::Void DBKOJBAIOFL_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPINSTANCEMATFLOATCONFIG_DBKOJBAIOFL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPINSTANCEMATFLOATCONFIG_DBKOJBAIOFL_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DBKOJBAIOFL_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropInstanceMatFloatConfig) == 0x28, "PropInstanceMatFloatConfig size mismatch");
static_assert(offsetof(PropInstanceMatFloatConfig, PropertyValues) == 0x20, "PropInstanceMatFloatConfig.PropertyValues offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
