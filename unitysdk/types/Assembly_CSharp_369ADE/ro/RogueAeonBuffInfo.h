#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUEAEONBUFFINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF35B170)
#define RPG_CLIENT_ROGUEAEONBUFFINFO_REFRESH_OFFSET UNITYSDK_OFFSET(0xF35B240)
#define RPG_CLIENT_ROGUEAEONBUFFINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF35B290)
#define RPG_CLIENT_ROGUEAEONBUFFINFO_TRYINIT_OFFSET UNITYSDK_OFFSET(0xF35B180)
#define RPG_CLIENT_ROGUEAEONBUFFINFO_GETBASICBUFF_OFFSET UNITYSDK_OFFSET(0xF35B310)
#define RPG_CLIENT_ROGUEAEONBUFFINFO_GETENHANCEBUFFS_OFFSET UNITYSDK_OFFSET(0xF35B4E0)
#define RPG_CLIENT_ROGUEAEONBUFFINFO_GET_AEONID_OFFSET UNITYSDK_OFFSET(0xF35B770)
#define RPG_CLIENT_ROGUEAEONBUFFINFO_SET_AEONID_OFFSET UNITYSDK_OFFSET(0xF35B780)
#define RPG_CLIENT_ROGUEAEONBUFFINFO_GET_AEONROW_OFFSET UNITYSDK_OFFSET(0xF35B790)
#define RPG_CLIENT_ROGUEAEONBUFFINFO_SET_AEONROW_OFFSET UNITYSDK_OFFSET(0xF35B7A0)
#define RPG_CLIENT_ROGUEAEONBUFFINFO_GET_AEONDISPLAYID_OFFSET UNITYSDK_OFFSET(0xF35B7B0)
#define RPG_CLIENT_ROGUEAEONBUFFINFO_GET_EFFECTDESC1_OFFSET UNITYSDK_OFFSET(0xF35B800)
#define RPG_CLIENT_ROGUEAEONBUFFINFO_GET_EFFECTDESC2_OFFSET UNITYSDK_OFFSET(0xF35B870)
#define RPG_CLIENT_ROGUEAEONBUFFINFO_GET_ROGUEBUFFTYPE_OFFSET UNITYSDK_OFFSET(0xF35B8E0)

namespace RPG::Client {
namespace offsets {
struct RogueAeonBuffInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70599u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EnhanceBuffs = 0x10u;
    static constexpr ::std::size_t kField_m_AeonRow_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BasicBuff = 0x20u;
    static constexpr ::std::size_t kField_m_AeonID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF35B170u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xF35B240u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF35B290u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_m_TryInit = 0xF35B180u;
    static constexpr ::std::uintptr_t kRva_GetBasicBuff = 0xF35B310u;
    static constexpr ::std::uintptr_t kRva_GetEnhanceBuffs = 0xF35B4E0u;
    static constexpr ::std::uintptr_t kRva_get_AeonID = 0xF35B770u;
    static constexpr ::std::uintptr_t kRva_set_AeonID = 0xF35B780u;
    static constexpr ::std::uintptr_t kRva_get_AeonRow = 0xF35B790u;
    static constexpr ::std::uintptr_t kRva_set_AeonRow = 0xF35B7A0u;
    static constexpr ::std::uintptr_t kRva_get_AeonDisplayID = 0xF35B7B0u;
    static constexpr ::std::uintptr_t kRva_get_EffectDesc1 = 0xF35B800u;
    static constexpr ::std::uintptr_t kRva_get_EffectDesc2 = 0xF35B870u;
    static constexpr ::std::uintptr_t kRva_get_RogueBuffType = 0xF35B8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueAeonBuffInfo_TypeDefinitionIndex = 70599u;
#pragma pack(push, 1)
class RogueAeonBuffInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::RogueBuffData*>* m_EnhanceBuffs; // 0x10
    ::RPG::GameCore::RogueAeonRow* m_AeonRow_k_u_BackingField; // 0x18
    ::RPG::Client::RogueBuffData* m_BasicBuff; // 0x20
    ::System::UInt32 m_AeonID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF35B170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAEONBUFFINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAEONBUFFINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xF35B240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAEONBUFFINFO_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAEONBUFFINFO_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF35B290u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAEONBUFFINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAEONBUFFINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_TryInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryInit { static constexpr ::std::uintptr_t rva = 0xF35B180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryInit"; using Fn = Fn_m_TryInit; };
    ::System::Void m_TryInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAEONBUFFINFO_TRYINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAEONBUFFINFO_TRYINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBasicBuff = ::RPG::Client::RogueBuffData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBasicBuff { static constexpr ::std::uintptr_t rva = 0xF35B310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBasicBuff"; using Fn = Fn_GetBasicBuff; };
    ::RPG::Client::RogueBuffData* GetBasicBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAEONBUFFINFO_GETBASICBUFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueBuffData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAEONBUFFINFO_GETBASICBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEnhanceBuffs = ::Il2CppList<::RPG::Client::RogueBuffData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnhanceBuffs { static constexpr ::std::uintptr_t rva = 0xF35B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnhanceBuffs"; using Fn = Fn_GetEnhanceBuffs; };
    ::Il2CppList<::RPG::Client::RogueBuffData*>* GetEnhanceBuffs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAEONBUFFINFO_GETENHANCEBUFFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueBuffData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAEONBUFFINFO_GETENHANCEBUFFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AeonID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AeonID { static constexpr ::std::uintptr_t rva = 0xF35B770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AeonID"; using Fn = Fn_get_AeonID; };
    ::System::UInt32 get_AeonID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAEONBUFFINFO_GET_AEONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAEONBUFFINFO_GET_AEONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AeonID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AeonID { static constexpr ::std::uintptr_t rva = 0xF35B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AeonID"; using Fn = Fn_set_AeonID; };
    ::System::Void set_AeonID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAEONBUFFINFO_SET_AEONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAEONBUFFINFO_SET_AEONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AeonRow = ::RPG::GameCore::RogueAeonRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AeonRow { static constexpr ::std::uintptr_t rva = 0xF35B790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AeonRow"; using Fn = Fn_get_AeonRow; };
    ::RPG::GameCore::RogueAeonRow* get_AeonRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAEONBUFFINFO_GET_AEONROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueAeonRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAEONBUFFINFO_GET_AEONROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AeonRow = ::System::Void (*)(void*, ::RPG::GameCore::RogueAeonRow*, const ::MethodInfo*);
    struct Hook_set_AeonRow { static constexpr ::std::uintptr_t rva = 0xF35B7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AeonRow"; using Fn = Fn_set_AeonRow; };
    ::System::Void set_AeonRow(::RPG::GameCore::RogueAeonRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAEONBUFFINFO_SET_AEONROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueAeonRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAEONBUFFINFO_SET_AEONROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AeonDisplayID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AeonDisplayID { static constexpr ::std::uintptr_t rva = 0xF35B7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AeonDisplayID"; using Fn = Fn_get_AeonDisplayID; };
    ::System::UInt32 get_AeonDisplayID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAEONBUFFINFO_GET_AEONDISPLAYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAEONBUFFINFO_GET_AEONDISPLAYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectDesc1 = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectDesc1 { static constexpr ::std::uintptr_t rva = 0xF35B800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectDesc1"; using Fn = Fn_get_EffectDesc1; };
    ::RPG::Client::TextID get_EffectDesc1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAEONBUFFINFO_GET_EFFECTDESC1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAEONBUFFINFO_GET_EFFECTDESC1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectDesc2 = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectDesc2 { static constexpr ::std::uintptr_t rva = 0xF35B870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectDesc2"; using Fn = Fn_get_EffectDesc2; };
    ::RPG::Client::TextID get_EffectDesc2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAEONBUFFINFO_GET_EFFECTDESC2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAEONBUFFINFO_GET_EFFECTDESC2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RogueBuffType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueBuffType { static constexpr ::std::uintptr_t rva = 0xF35B8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueBuffType"; using Fn = Fn_get_RogueBuffType; };
    ::System::UInt32 get_RogueBuffType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAEONBUFFINFO_GET_ROGUEBUFFTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAEONBUFFINFO_GET_ROGUEBUFFTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueAeonBuffInfo) == 0x30, "RogueAeonBuffInfo size mismatch");
static_assert(offsetof(RogueAeonBuffInfo, m_EnhanceBuffs) == 0x10, "RogueAeonBuffInfo.m_EnhanceBuffs offset mismatch");
static_assert(offsetof(RogueAeonBuffInfo, m_AeonRow_k_u_BackingField) == 0x18, "RogueAeonBuffInfo.m_AeonRow_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueAeonBuffInfo, m_BasicBuff) == 0x20, "RogueAeonBuffInfo.m_BasicBuff offset mismatch");
static_assert(offsetof(RogueAeonBuffInfo, m_AeonID_k_u_BackingField) == 0x28, "RogueAeonBuffInfo.m_AeonID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
