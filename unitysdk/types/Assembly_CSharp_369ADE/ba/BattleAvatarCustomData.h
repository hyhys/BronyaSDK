#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLEAVATARCUSTOMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDA15110)
#define RPG_CLIENT_BATTLEAVATARCUSTOMDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDA14BA0)
#define RPG_CLIENT_BATTLEAVATARCUSTOMDATA_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xDA14DB0)
#define RPG_CLIENT_BATTLEAVATARCUSTOMDATA_LATETICK_OFFSET UNITYSDK_OFFSET(0xDA15070)

namespace RPG::Client {
namespace offsets {
struct BattleAvatarCustomData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74652u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PearlCustomUIData = 0x10u;
    static constexpr ::std::size_t kField_HimekoNovaCustomUIData = 0x18u;
    static constexpr ::std::size_t kField_NihiluxCustomUIData = 0x20u;
    static constexpr ::std::size_t kField_SilverWolf999CustomUIData = 0x28u;
    static constexpr ::std::size_t kField_m_AddedHandlers = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA15110u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDA14BA0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_AddHandlers = 0xDA14DB0u;
    static constexpr ::std::uintptr_t kRva_LateTick = 0xDA15070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleAvatarCustomData_TypeDefinitionIndex = 74652u;
#pragma pack(push, 1)
class BattleAvatarCustomData : public ::Il2CppObject {
public:
    ::NGMLJMLDCCG* PearlCustomUIData; // 0x10
    ::HDPEJIGDNJB* HimekoNovaCustomUIData; // 0x18
    ::RPG::Client::BattleAvatarNihiluxCustomUIData* NihiluxCustomUIData; // 0x20
    ::RPG::Client::BattleSilverWolf999CustomUIData* SilverWolf999CustomUIData; // 0x28
    ::System::Boolean m_AddedHandlers; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA15110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEAVATARCUSTOMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEAVATARCUSTOMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDA14BA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEAVATARCUSTOMDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEAVATARCUSTOMDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddHandlers { static constexpr ::std::uintptr_t rva = 0xDA14DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddHandlers"; using Fn = Fn_AddHandlers; };
    ::System::Void AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEAVATARCUSTOMDATA_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEAVATARCUSTOMDATA_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateTick { static constexpr ::std::uintptr_t rva = 0xDA15070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateTick"; using Fn = Fn_LateTick; };
    ::System::Void LateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEAVATARCUSTOMDATA_LATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEAVATARCUSTOMDATA_LATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleAvatarCustomData) == 0x38, "BattleAvatarCustomData size mismatch");
static_assert(offsetof(BattleAvatarCustomData, PearlCustomUIData) == 0x10, "BattleAvatarCustomData.PearlCustomUIData offset mismatch");
static_assert(offsetof(BattleAvatarCustomData, HimekoNovaCustomUIData) == 0x18, "BattleAvatarCustomData.HimekoNovaCustomUIData offset mismatch");
static_assert(offsetof(BattleAvatarCustomData, NihiluxCustomUIData) == 0x20, "BattleAvatarCustomData.NihiluxCustomUIData offset mismatch");
static_assert(offsetof(BattleAvatarCustomData, SilverWolf999CustomUIData) == 0x28, "BattleAvatarCustomData.SilverWolf999CustomUIData offset mismatch");
static_assert(offsetof(BattleAvatarCustomData, m_AddedHandlers) == 0x30, "BattleAvatarCustomData.m_AddedHandlers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
