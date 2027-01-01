#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_CTOR_OFFSET UNITYSDK_OFFSET(0xDFA7B90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_RELEASELEASE_OFFSET UNITYSDK_OFFSET(0xDFA91E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_GET_DICEITEMID_OFFSET UNITYSDK_OFFSET(0xDFB2940)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_GET_ANIMATIONS_OFFSET UNITYSDK_OFFSET(0xDFB2950)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xDFB2960)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_SET_ITEM_OFFSET UNITYSDK_OFFSET(0xDFB2970)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_GET_PLAY_OFFSET UNITYSDK_OFFSET(0xDFB2980)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_SET_PLAY_OFFSET UNITYSDK_OFFSET(0xDFB2990)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_GET_LEASE_OFFSET UNITYSDK_OFFSET(0xDFB29A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_SET_LEASE_OFFSET UNITYSDK_OFFSET(0xDFB29B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_GET_FINISHED_OFFSET UNITYSDK_OFFSET(0xDFB29C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_SET_FINISHED_OFFSET UNITYSDK_OFFSET(0xDFB29D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_GET_EXCEPTION_OFFSET UNITYSDK_OFFSET(0xDFB29E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_SET_EXCEPTION_OFFSET UNITYSDK_OFFSET(0xDFB29F0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonDiceView__DiceAnimationRequest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86273u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Animations_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Item_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Lease_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Play_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Exception_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Finished_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_DiceItemID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFA7B90u;
    static constexpr ::std::uintptr_t kRva_ReleaseLease = 0xDFA91E0u;
    static constexpr ::std::uintptr_t kRva_get_DiceItemID = 0xDFB2940u;
    static constexpr ::std::uintptr_t kRva_get_Animations = 0xDFB2950u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0xDFB2960u;
    static constexpr ::std::uintptr_t kRva_set_Item = 0xDFB2970u;
    static constexpr ::std::uintptr_t kRva_get_Play = 0xDFB2980u;
    static constexpr ::std::uintptr_t kRva_set_Play = 0xDFB2990u;
    static constexpr ::std::uintptr_t kRva_get_Lease = 0xDFB29A0u;
    static constexpr ::std::uintptr_t kRva_set_Lease = 0xDFB29B0u;
    static constexpr ::std::uintptr_t kRva_get_Finished = 0xDFB29C0u;
    static constexpr ::std::uintptr_t kRva_set_Finished = 0xDFB29D0u;
    static constexpr ::std::uintptr_t kRva_get_Exception = 0xDFB29E0u;
    static constexpr ::std::uintptr_t kRva_set_Exception = 0xDFB29F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonDiceView__DiceAnimationRequest_TypeDefinitionIndex = 86273u;
#pragma pack(push, 1)
class MonoDiceyDungeonDiceView__DiceAnimationRequest : public ::Il2CppObject {
public:
    ::OGOFAMDCBOC* m_Animations_k_u_BackingField; // 0x10
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* m_Item_k_u_BackingField; // 0x18
    ::System::IDisposable* m_Lease_k_u_BackingField; // 0x20
    ::DCHMIMANDOP* m_Play_k_u_BackingField; // 0x28
    ::System::Exception* m_Exception_k_u_BackingField; // 0x30
    ::System::Boolean m_Finished_k_u_BackingField; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Int32 m_DiceItemID_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*, ::OGOFAMDCBOC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFA7B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* a2, ::OGOFAMDCBOC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*, ::OGOFAMDCBOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ReleaseLease = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseLease { static constexpr ::std::uintptr_t rva = 0xDFA91E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseLease"; using Fn = Fn_ReleaseLease; };
    ::System::Void ReleaseLease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_RELEASELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_RELEASELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiceItemID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceItemID { static constexpr ::std::uintptr_t rva = 0xDFB2940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceItemID"; using Fn = Fn_get_DiceItemID; };
    ::System::Int32 get_DiceItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_GET_DICEITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_GET_DICEITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Animations = ::OGOFAMDCBOC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Animations { static constexpr ::std::uintptr_t rva = 0xDFB2950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Animations"; using Fn = Fn_get_Animations; };
    ::OGOFAMDCBOC* get_Animations(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_GET_ANIMATIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OGOFAMDCBOC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_GET_ANIMATIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Item = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0xDFB2960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* get_Item(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_GET_ITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0xDFB2970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_SET_ITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Play = ::DCHMIMANDOP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Play { static constexpr ::std::uintptr_t rva = 0xDFB2980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Play"; using Fn = Fn_get_Play; };
    ::DCHMIMANDOP* get_Play(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_GET_PLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DCHMIMANDOP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_GET_PLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Play = ::System::Void (*)(void*, ::DCHMIMANDOP*, const ::MethodInfo*);
    struct Hook_set_Play { static constexpr ::std::uintptr_t rva = 0xDFB2990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Play"; using Fn = Fn_set_Play; };
    ::System::Void set_Play(::DCHMIMANDOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_SET_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DCHMIMANDOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_SET_PLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Lease = ::System::IDisposable* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Lease { static constexpr ::std::uintptr_t rva = 0xDFB29A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Lease"; using Fn = Fn_get_Lease; };
    ::System::IDisposable* get_Lease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_GET_LEASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_GET_LEASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Lease = ::System::Void (*)(void*, ::System::IDisposable*, const ::MethodInfo*);
    struct Hook_set_Lease { static constexpr ::std::uintptr_t rva = 0xDFB29B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Lease"; using Fn = Fn_set_Lease; };
    ::System::Void set_Lease(::System::IDisposable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_SET_LEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IDisposable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_SET_LEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Finished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Finished { static constexpr ::std::uintptr_t rva = 0xDFB29C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Finished"; using Fn = Fn_get_Finished; };
    ::System::Boolean get_Finished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_GET_FINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_GET_FINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Finished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Finished { static constexpr ::std::uintptr_t rva = 0xDFB29D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Finished"; using Fn = Fn_set_Finished; };
    ::System::Void set_Finished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_SET_FINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_SET_FINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Exception = ::System::Exception* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Exception { static constexpr ::std::uintptr_t rva = 0xDFB29E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Exception"; using Fn = Fn_get_Exception; };
    ::System::Exception* get_Exception(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_GET_EXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_GET_EXCEPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Exception = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_set_Exception { static constexpr ::std::uintptr_t rva = 0xDFB29F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Exception"; using Fn = Fn_set_Exception; };
    ::System::Void set_Exception(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_SET_EXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_DICEANIMATIONREQUEST_SET_EXCEPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonDiceView__DiceAnimationRequest) == 0x40, "MonoDiceyDungeonDiceView__DiceAnimationRequest size mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView__DiceAnimationRequest, m_Animations_k_u_BackingField) == 0x10, "MonoDiceyDungeonDiceView__DiceAnimationRequest.m_Animations_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView__DiceAnimationRequest, m_Item_k_u_BackingField) == 0x18, "MonoDiceyDungeonDiceView__DiceAnimationRequest.m_Item_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView__DiceAnimationRequest, m_Lease_k_u_BackingField) == 0x20, "MonoDiceyDungeonDiceView__DiceAnimationRequest.m_Lease_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView__DiceAnimationRequest, m_Play_k_u_BackingField) == 0x28, "MonoDiceyDungeonDiceView__DiceAnimationRequest.m_Play_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView__DiceAnimationRequest, m_Exception_k_u_BackingField) == 0x30, "MonoDiceyDungeonDiceView__DiceAnimationRequest.m_Exception_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView__DiceAnimationRequest, m_Finished_k_u_BackingField) == 0x38, "MonoDiceyDungeonDiceView__DiceAnimationRequest.m_Finished_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView__DiceAnimationRequest, m_DiceItemID_k_u_BackingField) == 0x3C, "MonoDiceyDungeonDiceView__DiceAnimationRequest.m_DiceItemID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
