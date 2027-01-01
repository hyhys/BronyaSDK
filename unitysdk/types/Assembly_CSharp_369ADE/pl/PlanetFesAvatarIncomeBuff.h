#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BasePlanetFesBuff.h"

#define RPG_CLIENT_PLANETFESAVATARINCOMEBUFF_CTOR_OFFSET UNITYSDK_OFFSET(0xEF8F190)
#define RPG_CLIENT_PLANETFESAVATARINCOMEBUFF_GET_PERCENTINCREASE_OFFSET UNITYSDK_OFFSET(0xEF8EAA0)
#define RPG_CLIENT_PLANETFESAVATARINCOMEBUFF_ISAVATARBUFF_OFFSET UNITYSDK_OFFSET(0xEF8EAE0)
#define RPG_CLIENT_PLANETFESAVATARINCOMEBUFF_ONINITPARAM_OFFSET UNITYSDK_OFFSET(0xEF8EB20)
#define RPG_CLIENT_PLANETFESAVATARINCOMEBUFF_GETICONPATH_OFFSET UNITYSDK_OFFSET(0xEF8EB90)
#define RPG_CLIENT_PLANETFESAVATARINCOMEBUFF_GETLARGEICONPATH_OFFSET UNITYSDK_OFFSET(0xEF8EC10)
#define RPG_CLIENT_PLANETFESAVATARINCOMEBUFF_ISEFFECTIVEONAVATAR_OFFSET UNITYSDK_OFFSET(0xEF8EC90)
#define RPG_CLIENT_PLANETFESAVATARINCOMEBUFF_ISTRIGGERED_OFFSET UNITYSDK_OFFSET(0xEF8ECF0)
#define RPG_CLIENT_PLANETFESAVATARINCOMEBUFF_GETTARGETAVATARID_OFFSET UNITYSDK_OFFSET(0xEF87B50)
#define RPG_CLIENT_PLANETFESAVATARINCOMEBUFF_GETDESC_OFFSET UNITYSDK_OFFSET(0xEF8EFB0)

namespace RPG::Client {
namespace offsets {
struct PlanetFesAvatarIncomeBuff_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69663u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PercentIncrease = 0x30u;
    static constexpr ::std::size_t kField_m_TargetAvatarID = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF8F190u;
    static constexpr ::std::uintptr_t kRva_get_PercentIncrease = 0xEF8EAA0u;
    static constexpr int kSlot_get_PercentIncrease = 14;
    static constexpr ::std::uintptr_t kRva_IsAvatarBuff = 0xEF8EAE0u;
    static constexpr int kSlot_IsAvatarBuff = 17;
    static constexpr ::std::uintptr_t kRva_m_OnInitParam = 0xEF8EB20u;
    static constexpr int kSlot_m_OnInitParam = 21;
    static constexpr ::std::uintptr_t kRva_m_GetIconPath = 0xEF8EB90u;
    static constexpr int kSlot_m_GetIconPath = 18;
    static constexpr ::std::uintptr_t kRva_m_GetLargeIconPath = 0xEF8EC10u;
    static constexpr int kSlot_m_GetLargeIconPath = 19;
    static constexpr ::std::uintptr_t kRva_IsEffectiveOnAvatar = 0xEF8EC90u;
    static constexpr int kSlot_IsEffectiveOnAvatar = 15;
    static constexpr ::std::uintptr_t kRva_IsTriggered = 0xEF8ECF0u;
    static constexpr int kSlot_IsTriggered = 16;
    static constexpr ::std::uintptr_t kRva_GetTargetAvatarID = 0xEF87B50u;
    static constexpr ::std::uintptr_t kRva_m_GetDesc = 0xEF8EFB0u;
    static constexpr int kSlot_m_GetDesc = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesAvatarIncomeBuff_TypeDefinitionIndex = 69663u;
#pragma pack(push, 1)
class PlanetFesAvatarIncomeBuff : public ::RPG::Client::BasePlanetFesBuff {
public:
    ::System::UInt32 m_PercentIncrease; // 0x30
    ::System::UInt32 m_TargetAvatarID; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF8F190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARINCOMEBUFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARINCOMEBUFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PercentIncrease = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PercentIncrease { static constexpr ::std::uintptr_t rva = 0xEF8EAA0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_PercentIncrease"; using Fn = Fn_get_PercentIncrease; };
    ::System::UInt32 get_PercentIncrease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARINCOMEBUFF_GET_PERCENTINCREASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARINCOMEBUFF_GET_PERCENTINCREASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_PercentIncrease() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_IsAvatarBuff = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAvatarBuff { static constexpr ::std::uintptr_t rva = 0xEF8EAE0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IsAvatarBuff"; using Fn = Fn_IsAvatarBuff; };
    ::System::Boolean IsAvatarBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARINCOMEBUFF_ISAVATARBUFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARINCOMEBUFF_ISAVATARBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsAvatarBuff() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_m_OnInitParam = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_OnInitParam { static constexpr ::std::uintptr_t rva = 0xEF8EB20u; static constexpr int slot = 21; static constexpr ::std::string_view name = "_OnInitParam"; using Fn = Fn_m_OnInitParam; };
    ::System::Void m_OnInitParam(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARINCOMEBUFF_ONINITPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARINCOMEBUFF_ONINITPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParam(::Il2CppArray<::System::UInt32>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_m_GetIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetIconPath { static constexpr ::std::uintptr_t rva = 0xEF8EB90u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_GetIconPath"; using Fn = Fn_m_GetIconPath; };
    ::System::String* m_GetIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARINCOMEBUFF_GETICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARINCOMEBUFF_GETICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_m_GetIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_m_GetLargeIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetLargeIconPath { static constexpr ::std::uintptr_t rva = 0xEF8EC10u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_GetLargeIconPath"; using Fn = Fn_m_GetLargeIconPath; };
    ::System::String* m_GetLargeIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARINCOMEBUFF_GETLARGEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARINCOMEBUFF_GETLARGEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_m_GetLargeIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_IsEffectiveOnAvatar = ::System::Boolean (*)(void*, ::RPG::Client::PlanetFesAvatarData*, const ::MethodInfo*);
    struct Hook_IsEffectiveOnAvatar { static constexpr ::std::uintptr_t rva = 0xEF8EC90u; static constexpr int slot = 15; static constexpr ::std::string_view name = "IsEffectiveOnAvatar"; using Fn = Fn_IsEffectiveOnAvatar; };
    ::System::Boolean IsEffectiveOnAvatar(::RPG::Client::PlanetFesAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARINCOMEBUFF_ISEFFECTIVEONAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PlanetFesAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARINCOMEBUFF_ISEFFECTIVEONAVATAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEffectiveOnAvatar(::RPG::Client::PlanetFesAvatarData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_IsTriggered = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTriggered { static constexpr ::std::uintptr_t rva = 0xEF8ECF0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "IsTriggered"; using Fn = Fn_IsTriggered; };
    ::System::Boolean IsTriggered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARINCOMEBUFF_ISTRIGGERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARINCOMEBUFF_ISTRIGGERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsTriggered() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_GetTargetAvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTargetAvatarID { static constexpr ::std::uintptr_t rva = 0xEF87B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargetAvatarID"; using Fn = Fn_GetTargetAvatarID; };
    ::System::UInt32 GetTargetAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARINCOMEBUFF_GETTARGETAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARINCOMEBUFF_GETTARGETAVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDesc { static constexpr ::std::uintptr_t rva = 0xEF8EFB0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "_GetDesc"; using Fn = Fn_m_GetDesc; };
    ::System::String* m_GetDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARINCOMEBUFF_GETDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARINCOMEBUFF_GETDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_m_GetDesc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesAvatarIncomeBuff) == 0x38, "PlanetFesAvatarIncomeBuff size mismatch");
static_assert(offsetof(PlanetFesAvatarIncomeBuff, m_PercentIncrease) == 0x30, "PlanetFesAvatarIncomeBuff.m_PercentIncrease offset mismatch");
static_assert(offsetof(PlanetFesAvatarIncomeBuff, m_TargetAvatarID) == 0x34, "PlanetFesAvatarIncomeBuff.m_TargetAvatarID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
