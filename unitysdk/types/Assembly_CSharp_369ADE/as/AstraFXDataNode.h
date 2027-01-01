#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/as/AstraFXDataNodeType.h"

#define RPG_CLIENT_ASTRAFX_ASTRAFXDATANODE_CTOR_OFFSET UNITYSDK_OFFSET(0xD8F1500)
#define RPG_CLIENT_ASTRAFX_ASTRAFXDATANODE_JMOLCPMJOJD_OFFSET UNITYSDK_OFFSET(0xD8F0FD0)
#define RPG_CLIENT_ASTRAFX_ASTRAFXDATANODE_DLNLBCDPLHP_OFFSET UNITYSDK_OFFSET(0xD8F1100)
#define RPG_CLIENT_ASTRAFX_ASTRAFXDATANODE_FPGLIMFGCAI_OFFSET UNITYSDK_OFFSET(0xD8F12A0)
#define RPG_CLIENT_ASTRAFX_ASTRAFXDATANODE_GET_ISPROVIDER_OFFSET UNITYSDK_OFFSET(0xD8F1310)
#define RPG_CLIENT_ASTRAFX_ASTRAFXDATANODE_GET_ISRECEIVER_OFFSET UNITYSDK_OFFSET(0xD8F1320)
#define RPG_CLIENT_ASTRAFX_ASTRAFXDATANODE_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xD8F1330)

namespace RPG::Client::AstraFX {
namespace offsets {
struct AstraFXDataNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77039u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x30u;
    static constexpr ::std::size_t kField_Binder = 0x38u;
    static constexpr ::std::size_t kField_Description = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8F1500u;
    static constexpr ::std::uintptr_t kRva_JMOLCPMJOJD = 0xD8F0FD0u;
    static constexpr ::std::uintptr_t kRva_DLNLBCDPLHP = 0xD8F1100u;
    static constexpr ::std::uintptr_t kRva_FPGLIMFGCAI = 0xD8F12A0u;
    static constexpr ::std::uintptr_t kRva_get_IsProvider = 0xD8F1310u;
    static constexpr int kSlot_get_IsProvider = 13;
    static constexpr ::std::uintptr_t kRva_get_IsReceiver = 0xD8F1320u;
    static constexpr int kSlot_get_IsReceiver = 14;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xD8F1330u;
    static constexpr int kSlot_get_IsValid = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AstraFXDataNode_TypeDefinitionIndex = 77039u;
#pragma pack(push, 1)
class AstraFXDataNode : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::AstraFX::AstraFXDataNode__u_u_c;
    ::std::uint8_t _pad_0x10[0x20];
    ::RPG::Client::AstraFX::AstraFXDataNodeType Type; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::Component* Binder; // 0x38
    ::Il2CppList<::RPG::Client::AstraFX::AstraFXDataNodeDescription>* Description; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8F1500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASTRAFX_ASTRAFXDATANODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASTRAFX_ASTRAFXDATANODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMOLCPMJOJD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JMOLCPMJOJD { static constexpr ::std::uintptr_t rva = 0xD8F0FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMOLCPMJOJD"; using Fn = Fn_JMOLCPMJOJD; };
    ::System::Boolean JMOLCPMJOJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASTRAFX_ASTRAFXDATANODE_JMOLCPMJOJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASTRAFX_ASTRAFXDATANODE_JMOLCPMJOJD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DLNLBCDPLHP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DLNLBCDPLHP { static constexpr ::std::uintptr_t rva = 0xD8F1100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLNLBCDPLHP"; using Fn = Fn_DLNLBCDPLHP; };
    ::System::Boolean DLNLBCDPLHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASTRAFX_ASTRAFXDATANODE_DLNLBCDPLHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASTRAFX_ASTRAFXDATANODE_DLNLBCDPLHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FPGLIMFGCAI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FPGLIMFGCAI { static constexpr ::std::uintptr_t rva = 0xD8F12A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPGLIMFGCAI"; using Fn = Fn_FPGLIMFGCAI; };
    ::System::Boolean FPGLIMFGCAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASTRAFX_ASTRAFXDATANODE_FPGLIMFGCAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASTRAFX_ASTRAFXDATANODE_FPGLIMFGCAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsProvider = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsProvider { static constexpr ::std::uintptr_t rva = 0xD8F1310u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_IsProvider"; using Fn = Fn_get_IsProvider; };
    ::System::Boolean get_IsProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASTRAFX_ASTRAFXDATANODE_GET_ISPROVIDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASTRAFX_ASTRAFXDATANODE_GET_ISPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsProvider() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_IsReceiver = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReceiver { static constexpr ::std::uintptr_t rva = 0xD8F1320u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_IsReceiver"; using Fn = Fn_get_IsReceiver; };
    ::System::Boolean get_IsReceiver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASTRAFX_ASTRAFXDATANODE_GET_ISRECEIVER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASTRAFX_ASTRAFXDATANODE_GET_ISRECEIVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsReceiver() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xD8F1330u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASTRAFX_ASTRAFXDATANODE_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASTRAFX_ASTRAFXDATANODE_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AstraFXDataNode) == 0x48, "AstraFXDataNode size mismatch");
static_assert(offsetof(AstraFXDataNode, Type) == 0x30, "AstraFXDataNode.Type offset mismatch");
static_assert(offsetof(AstraFXDataNode, Binder) == 0x38, "AstraFXDataNode.Binder offset mismatch");
static_assert(offsetof(AstraFXDataNode, Description) == 0x40, "AstraFXDataNode.Description offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::AstraFX
