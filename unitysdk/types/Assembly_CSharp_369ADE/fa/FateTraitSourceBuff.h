#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATETRAITSOURCEBUFF_CTOR_OFFSET UNITYSDK_OFFSET(0xE2EC6C0)
#define RPG_CLIENT_FATETRAITSOURCEBUFF_GETIMGICON_OFFSET UNITYSDK_OFFSET(0xE2EE090)
#define RPG_CLIENT_FATETRAITSOURCEBUFF_GETRARITYBG_OFFSET UNITYSDK_OFFSET(0xE2EE230)
#define RPG_CLIENT_FATETRAITSOURCEBUFF_GETNAME_OFFSET UNITYSDK_OFFSET(0xE2EE310)
#define RPG_CLIENT_FATETRAITSOURCEBUFF_GETDESC_OFFSET UNITYSDK_OFFSET(0xE2EE3F0)
#define RPG_CLIENT_FATETRAITSOURCEBUFF_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xE2EE4B0)
#define RPG_CLIENT_FATETRAITSOURCEBUFF_GET_BUFFID_OFFSET UNITYSDK_OFFSET(0xE2EE510)
#define RPG_CLIENT_FATETRAITSOURCEBUFF_SET_BUFFID_OFFSET UNITYSDK_OFFSET(0xE2EE520)
#define RPG_CLIENT_FATETRAITSOURCEBUFF_GET_BUFFDATA_OFFSET UNITYSDK_OFFSET(0xE2EE140)

namespace RPG::Client {
namespace offsets {
struct FateTraitSourceBuff_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66643u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BelongTraitInfo = 0x10u;
    static constexpr ::std::size_t kField_m_BuffData = 0x18u;
    static constexpr ::std::size_t kField_m_BuffRarityIconPath = 0x20u;
    static constexpr ::std::size_t kField_m_BuffID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2EC6C0u;
    static constexpr ::std::uintptr_t kRva_GetImgIcon = 0xE2EE090u;
    static constexpr int kSlot_GetImgIcon = 4;
    static constexpr ::std::uintptr_t kRva_GetRarityBg = 0xE2EE230u;
    static constexpr int kSlot_GetRarityBg = 5;
    static constexpr ::std::uintptr_t kRva_GetName = 0xE2EE310u;
    static constexpr int kSlot_GetName = 6;
    static constexpr ::std::uintptr_t kRva_GetDesc = 0xE2EE3F0u;
    static constexpr int kSlot_GetDesc = 7;
    static constexpr ::std::uintptr_t kRva_IsActive = 0xE2EE4B0u;
    static constexpr int kSlot_IsActive = 8;
    static constexpr ::std::uintptr_t kRva_get_BuffID = 0xE2EE510u;
    static constexpr ::std::uintptr_t kRva_set_BuffID = 0xE2EE520u;
    static constexpr ::std::uintptr_t kRva_get_BuffData = 0xE2EE140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateTraitSourceBuff_TypeDefinitionIndex = 66643u;
#pragma pack(push, 1)
class FateTraitSourceBuff : public ::Il2CppObject {
public:
    ::RPG::Client::FateBuffTraitInfo* m_BelongTraitInfo; // 0x10
    ::RPG::Client::FateBuffData* m_BuffData; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::FateBuffRarityType, ::System::String*>* m_BuffRarityIconPath; // 0x20
    ::System::UInt32 m_BuffID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::FateBuffTraitInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2EC6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::FateBuffTraitInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITSOURCEBUFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::FateBuffTraitInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITSOURCEBUFF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetImgIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetImgIcon { static constexpr ::std::uintptr_t rva = 0xE2EE090u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetImgIcon"; using Fn = Fn_GetImgIcon; };
    ::System::String* GetImgIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITSOURCEBUFF_GETIMGICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITSOURCEBUFF_GETIMGICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetImgIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetRarityBg = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRarityBg { static constexpr ::std::uintptr_t rva = 0xE2EE230u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetRarityBg"; using Fn = Fn_GetRarityBg; };
    ::System::String* GetRarityBg(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITSOURCEBUFF_GETRARITYBG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITSOURCEBUFF_GETRARITYBG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetRarityBg() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetName { static constexpr ::std::uintptr_t rva = 0xE2EE310u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetName"; using Fn = Fn_GetName; };
    ::RPG::Client::TextID GetName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITSOURCEBUFF_GETNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITSOURCEBUFF_GETNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_GetName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDesc { static constexpr ::std::uintptr_t rva = 0xE2EE3F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetDesc"; using Fn = Fn_GetDesc; };
    ::System::String* GetDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITSOURCEBUFF_GETDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITSOURCEBUFF_GETDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetDesc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsActive { static constexpr ::std::uintptr_t rva = 0xE2EE4B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IsActive"; using Fn = Fn_IsActive; };
    ::System::Boolean IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITSOURCEBUFF_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITSOURCEBUFF_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsActive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_BuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffID { static constexpr ::std::uintptr_t rva = 0xE2EE510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffID"; using Fn = Fn_get_BuffID; };
    ::System::UInt32 get_BuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITSOURCEBUFF_GET_BUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITSOURCEBUFF_GET_BUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BuffID { static constexpr ::std::uintptr_t rva = 0xE2EE520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffID"; using Fn = Fn_set_BuffID; };
    ::System::Void set_BuffID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITSOURCEBUFF_SET_BUFFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITSOURCEBUFF_SET_BUFFID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffData = ::RPG::Client::FateBuffData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffData { static constexpr ::std::uintptr_t rva = 0xE2EE140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffData"; using Fn = Fn_get_BuffData; };
    ::RPG::Client::FateBuffData* get_BuffData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITSOURCEBUFF_GET_BUFFDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateBuffData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITSOURCEBUFF_GET_BUFFDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateTraitSourceBuff) == 0x30, "FateTraitSourceBuff size mismatch");
static_assert(offsetof(FateTraitSourceBuff, m_BelongTraitInfo) == 0x10, "FateTraitSourceBuff.m_BelongTraitInfo offset mismatch");
static_assert(offsetof(FateTraitSourceBuff, m_BuffData) == 0x18, "FateTraitSourceBuff.m_BuffData offset mismatch");
static_assert(offsetof(FateTraitSourceBuff, m_BuffRarityIconPath) == 0x20, "FateTraitSourceBuff.m_BuffRarityIconPath offset mismatch");
static_assert(offsetof(FateTraitSourceBuff, m_BuffID_k_u_BackingField) == 0x28, "FateTraitSourceBuff.m_BuffID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
