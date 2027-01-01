#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueTournPersonaStyleGiftDataBase.h"

#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEGIFTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF446210)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEGIFTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF446230)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEGIFTDATA_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xF446290)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEGIFTDATA_INITFROMROW_OFFSET UNITYSDK_OFFSET(0xF4465B0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEGIFTDATA_GET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xF4467B0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEGIFTDATA_SET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xF4467C0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEGIFTDATA_GET_DYNAMICHINT_OFFSET UNITYSDK_OFFSET(0xF4467D0)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaGameStyleGiftData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70895u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BlackboardContext = 0x40u;
    static constexpr ::std::size_t kField_m_DynamicHint = 0x48u;
    static constexpr ::std::size_t kField_m_UniqueID_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF446210u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF446230u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xF446290u;
    static constexpr ::std::uintptr_t kRva_m_InitFromRow = 0xF4465B0u;
    static constexpr int kSlot_m_InitFromRow = 11;
    static constexpr ::std::uintptr_t kRva_get_UniqueID = 0xF4467B0u;
    static constexpr int kSlot_get_UniqueID = 12;
    static constexpr ::std::uintptr_t kRva_set_UniqueID = 0xF4467C0u;
    static constexpr ::std::uintptr_t kRva_get_DynamicHint = 0xF4467D0u;
    static constexpr int kSlot_get_DynamicHint = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaGameStyleGiftData_TypeDefinitionIndex = 70895u;
#pragma pack(push, 1)
class RogueTournPersonaGameStyleGiftData : public ::RPG::Client::RogueTournPersonaStyleGiftDataBase {
public:
    ::PNDNFPHFBMK* m_BlackboardContext; // 0x40
    ::GNIGKPBJFOO* m_DynamicHint; // 0x48
    ::System::UInt32 m_UniqueID_k_u_BackingField; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PNDNFPHFBMK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF446210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PNDNFPHFBMK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEGIFTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNDNFPHFBMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEGIFTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueTournPersonaGameStyleGiftData* (*)(::JHECCCANFGP*, ::BGCFHJFJGBI*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF446230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueTournPersonaGameStyleGiftData* Create(::JHECCCANFGP* a1, ::BGCFHJFJGBI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEGIFTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaGameStyleGiftData* (*)(::JHECCCANFGP*, ::BGCFHJFJGBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEGIFTDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::RogueTournPersonaGameStyleGiftData* (*)(::System::UInt32, ::System::UInt32, ::BGCFHJFJGBI*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xF446290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::RogueTournPersonaGameStyleGiftData* Create_2(::System::UInt32 a1, ::System::UInt32 a2, ::BGCFHJFJGBI* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEGIFTDATA_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaGameStyleGiftData* (*)(::System::UInt32, ::System::UInt32, ::BGCFHJFJGBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEGIFTDATA_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_InitFromRow = ::System::Void (*)(void*, ::JEBLBMDOOML*, const ::MethodInfo*);
    struct Hook_m_InitFromRow { static constexpr ::std::uintptr_t rva = 0xF4465B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_InitFromRow"; using Fn = Fn_m_InitFromRow; };
    ::System::Void m_InitFromRow(::JEBLBMDOOML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEGIFTDATA_INITFROMROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JEBLBMDOOML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEGIFTDATA_INITFROMROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitFromRow(::JEBLBMDOOML* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_get_UniqueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueID { static constexpr ::std::uintptr_t rva = 0xF4467B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_UniqueID"; using Fn = Fn_get_UniqueID; };
    ::System::UInt32 get_UniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEGIFTDATA_GET_UNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEGIFTDATA_GET_UNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_UniqueID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_UniqueID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UniqueID { static constexpr ::std::uintptr_t rva = 0xF4467C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UniqueID"; using Fn = Fn_set_UniqueID; };
    ::System::Void set_UniqueID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEGIFTDATA_SET_UNIQUEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEGIFTDATA_SET_UNIQUEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DynamicHint = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DynamicHint { static constexpr ::std::uintptr_t rva = 0xF4467D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_DynamicHint"; using Fn = Fn_get_DynamicHint; };
    ::System::String* get_DynamicHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEGIFTDATA_GET_DYNAMICHINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESTYLEGIFTDATA_GET_DYNAMICHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_DynamicHint() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaGameStyleGiftData) == 0x58, "RogueTournPersonaGameStyleGiftData size mismatch");
static_assert(offsetof(RogueTournPersonaGameStyleGiftData, m_BlackboardContext) == 0x40, "RogueTournPersonaGameStyleGiftData.m_BlackboardContext offset mismatch");
static_assert(offsetof(RogueTournPersonaGameStyleGiftData, m_DynamicHint) == 0x48, "RogueTournPersonaGameStyleGiftData.m_DynamicHint offset mismatch");
static_assert(offsetof(RogueTournPersonaGameStyleGiftData, m_UniqueID_k_u_BackingField) == 0x50, "RogueTournPersonaGameStyleGiftData.m_UniqueID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
