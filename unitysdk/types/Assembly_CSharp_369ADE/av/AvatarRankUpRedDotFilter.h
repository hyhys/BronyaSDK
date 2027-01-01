#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseRedDotFilter.h"

#define RPG_CLIENT_AVATARRANKUPREDDOTFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xD961910)
#define RPG_CLIENT_AVATARRANKUPREDDOTFILTER_INIT_OFFSET UNITYSDK_OFFSET(0xD960A30)
#define RPG_CLIENT_AVATARRANKUPREDDOTFILTER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD960F70)
#define RPG_CLIENT_AVATARRANKUPREDDOTFILTER_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xD960FD0)
#define RPG_CLIENT_AVATARRANKUPREDDOTFILTER_ONNOTIFYALL_OFFSET UNITYSDK_OFFSET(0xD961280)
#define RPG_CLIENT_AVATARRANKUPREDDOTFILTER_ONNOTIFYONE_OFFSET UNITYSDK_OFFSET(0xD9612D0)
#define RPG_CLIENT_AVATARRANKUPREDDOTFILTER_ONHEROBASICTYPECHANGED_OFFSET UNITYSDK_OFFSET(0xD961410)
#define RPG_CLIENT_AVATARRANKUPREDDOTFILTER_UPDATEALLAVATAR_OFFSET UNITYSDK_OFFSET(0xD960A80)
#define RPG_CLIENT_AVATARRANKUPREDDOTFILTER_UPDATEONEAVATAR_OFFSET UNITYSDK_OFFSET(0xD961390)
#define RPG_CLIENT_AVATARRANKUPREDDOTFILTER_UPDATEAVATARREDDOT_OFFSET UNITYSDK_OFFSET(0xD9616C0)
#define RPG_CLIENT_AVATARRANKUPREDDOTFILTER_ISAVATARCANRANKUP_OFFSET UNITYSDK_OFFSET(0xD961470)
#define RPG_CLIENT_AVATARRANKUPREDDOTFILTER_ISAVATAREXRANKUPCOSTENOUGH_OFFSET UNITYSDK_OFFSET(0xD9617F0)

namespace RPG::Client {
namespace offsets {
struct AvatarRankUpRedDotFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69966u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RedDotAvatarIDs = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD961910u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD960A30u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD960F70u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_AddHandlers = 0xD960FD0u;
    static constexpr int kSlot_AddHandlers = 7;
    static constexpr ::std::uintptr_t kRva_m_OnNotifyAll = 0xD961280u;
    static constexpr ::std::uintptr_t kRva_m_OnNotifyOne = 0xD9612D0u;
    static constexpr ::std::uintptr_t kRva_m_OnHeroBasicTypeChanged = 0xD961410u;
    static constexpr ::std::uintptr_t kRva_m_UpdateAllAvatar = 0xD960A80u;
    static constexpr ::std::uintptr_t kRva_m_UpdateOneAvatar = 0xD961390u;
    static constexpr ::std::uintptr_t kRva_m_UpdateAvatarRedDot = 0xD9616C0u;
    static constexpr ::std::uintptr_t kRva_m_IsAvatarCanRankUp = 0xD961470u;
    static constexpr ::std::uintptr_t kRva_m_IsAvatarExRankUpCostEnough = 0xD9617F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarRankUpRedDotFilter_TypeDefinitionIndex = 69966u;
#pragma pack(push, 1)
class AvatarRankUpRedDotFilter : public ::RPG::Client::BaseRedDotFilter {
public:
    ::Il2CppList<::System::UInt32>* RedDotAvatarIDs; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD961910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARRANKUPREDDOTFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARRANKUPREDDOTFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD960A30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARRANKUPREDDOTFILTER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARRANKUPREDDOTFILTER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD960F70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARRANKUPREDDOTFILTER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARRANKUPREDDOTFILTER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddHandlers { static constexpr ::std::uintptr_t rva = 0xD960FD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AddHandlers"; using Fn = Fn_AddHandlers; };
    ::System::Void AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARRANKUPREDDOTFILTER_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARRANKUPREDDOTFILTER_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AddHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_OnNotifyAll = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNotifyAll { static constexpr ::std::uintptr_t rva = 0xD961280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNotifyAll"; using Fn = Fn_m_OnNotifyAll; };
    ::System::Void m_OnNotifyAll(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARRANKUPREDDOTFILTER_ONNOTIFYALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARRANKUPREDDOTFILTER_ONNOTIFYALL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnNotifyOne = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNotifyOne { static constexpr ::std::uintptr_t rva = 0xD9612D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNotifyOne"; using Fn = Fn_m_OnNotifyOne; };
    ::System::Void m_OnNotifyOne(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARRANKUPREDDOTFILTER_ONNOTIFYONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARRANKUPREDDOTFILTER_ONNOTIFYONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnHeroBasicTypeChanged = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnHeroBasicTypeChanged { static constexpr ::std::uintptr_t rva = 0xD961410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnHeroBasicTypeChanged"; using Fn = Fn_m_OnHeroBasicTypeChanged; };
    ::System::Void m_OnHeroBasicTypeChanged(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARRANKUPREDDOTFILTER_ONHEROBASICTYPECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARRANKUPREDDOTFILTER_ONHEROBASICTYPECHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateAllAvatar = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateAllAvatar { static constexpr ::std::uintptr_t rva = 0xD960A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateAllAvatar"; using Fn = Fn_m_UpdateAllAvatar; };
    ::System::Void m_UpdateAllAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARRANKUPREDDOTFILTER_UPDATEALLAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARRANKUPREDDOTFILTER_UPDATEALLAVATAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateOneAvatar = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_UpdateOneAvatar { static constexpr ::std::uintptr_t rva = 0xD961390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateOneAvatar"; using Fn = Fn_m_UpdateOneAvatar; };
    ::System::Void m_UpdateOneAvatar(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARRANKUPREDDOTFILTER_UPDATEONEAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARRANKUPREDDOTFILTER_UPDATEONEAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateAvatarRedDot = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_UpdateAvatarRedDot { static constexpr ::std::uintptr_t rva = 0xD9616C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateAvatarRedDot"; using Fn = Fn_m_UpdateAvatarRedDot; };
    ::System::Void m_UpdateAvatarRedDot(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARRANKUPREDDOTFILTER_UPDATEAVATARREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARRANKUPREDDOTFILTER_UPDATEAVATARREDDOT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsAvatarCanRankUp = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_IsAvatarCanRankUp { static constexpr ::std::uintptr_t rva = 0xD961470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsAvatarCanRankUp"; using Fn = Fn_m_IsAvatarCanRankUp; };
    ::System::Boolean m_IsAvatarCanRankUp(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARRANKUPREDDOTFILTER_ISAVATARCANRANKUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARRANKUPREDDOTFILTER_ISAVATARCANRANKUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsAvatarExRankUpCostEnough = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::AvatarExEidolon*, const ::MethodInfo*);
    struct Hook_m_IsAvatarExRankUpCostEnough { static constexpr ::std::uintptr_t rva = 0xD9617F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsAvatarExRankUpCostEnough"; using Fn = Fn_m_IsAvatarExRankUpCostEnough; };
    ::System::Boolean m_IsAvatarExRankUpCostEnough(::RPG::AvatarSystem::AvatarExEidolon* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARRANKUPREDDOTFILTER_ISAVATAREXRANKUPCOSTENOUGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::AvatarExEidolon*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARRANKUPREDDOTFILTER_ISAVATAREXRANKUPCOSTENOUGH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarRankUpRedDotFilter) == 0x18, "AvatarRankUpRedDotFilter size mismatch");
static_assert(offsetof(AvatarRankUpRedDotFilter, RedDotAvatarIDs) == 0x10, "AvatarRankUpRedDotFilter.RedDotAvatarIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
