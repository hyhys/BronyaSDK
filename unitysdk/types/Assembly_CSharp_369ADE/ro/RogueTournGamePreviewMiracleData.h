#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueTournMiracleDataBase.h"

#define RPG_CLIENT_ROGUETOURNGAMEPREVIEWMIRACLEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF415520)
#define RPG_CLIENT_ROGUETOURNGAMEPREVIEWMIRACLEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF415530)
#define RPG_CLIENT_ROGUETOURNGAMEPREVIEWMIRACLEDATA_CREATEMOCKBROKEN_OFFSET UNITYSDK_OFFSET(0xF415670)
#define RPG_CLIENT_ROGUETOURNGAMEPREVIEWMIRACLEDATA_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xF415580)
#define RPG_CLIENT_ROGUETOURNGAMEPREVIEWMIRACLEDATA_INITFROMROWS_OFFSET UNITYSDK_OFFSET(0xF4156C0)
#define RPG_CLIENT_ROGUETOURNGAMEPREVIEWMIRACLEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0xF415770)
#define RPG_CLIENT_ROGUETOURNGAMEPREVIEWMIRACLEDATA_ISBROKEN_OFFSET UNITYSDK_OFFSET(0xF4158F0)

namespace RPG::Client {
namespace offsets {
struct RogueTournGamePreviewMiracleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70825u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GlobalBlackboardProxy = 0x60u;
    static constexpr ::std::size_t kField_m_IsBroken = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF415520u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF415530u;
    static constexpr ::std::uintptr_t kRva_CreateMockBroken = 0xF415670u;
    static constexpr ::std::uintptr_t kRva_m_Create = 0xF415580u;
    static constexpr ::std::uintptr_t kRva_m_InitFromRows = 0xF4156C0u;
    static constexpr int kSlot_m_InitFromRows = 18;
    static constexpr ::std::uintptr_t kRva_Clone = 0xF415770u;
    static constexpr int kSlot_Clone = 16;
    static constexpr ::std::uintptr_t kRva_IsBroken = 0xF4158F0u;
    static constexpr int kSlot_IsBroken = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournGamePreviewMiracleData_TypeDefinitionIndex = 70825u;
#pragma pack(push, 1)
class RogueTournGamePreviewMiracleData : public ::RPG::Client::RogueTournMiracleDataBase {
public:
    ::OAFCOIPLJAH* m_GlobalBlackboardProxy; // 0x60
    ::System::Boolean m_IsBroken; // 0x68
    ::std::uint8_t _tail_pad_0x69[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OAFCOIPLJAH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF415520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OAFCOIPLJAH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMEPREVIEWMIRACLEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OAFCOIPLJAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMEPREVIEWMIRACLEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueTournGamePreviewMiracleData* (*)(::System::UInt32, ::ENJFKKLJMOJ*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF415530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueTournGamePreviewMiracleData* Create(::System::UInt32 a1, ::ENJFKKLJMOJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMEPREVIEWMIRACLEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournGamePreviewMiracleData* (*)(::System::UInt32, ::ENJFKKLJMOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMEPREVIEWMIRACLEDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateMockBroken = ::RPG::Client::RogueTournGamePreviewMiracleData* (*)(::System::UInt32, ::ENJFKKLJMOJ*, const ::MethodInfo*);
    struct Hook_CreateMockBroken { static constexpr ::std::uintptr_t rva = 0xF415670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMockBroken"; using Fn = Fn_CreateMockBroken; };
    static ::RPG::Client::RogueTournGamePreviewMiracleData* CreateMockBroken(::System::UInt32 a1, ::ENJFKKLJMOJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMEPREVIEWMIRACLEDATA_CREATEMOCKBROKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournGamePreviewMiracleData* (*)(::System::UInt32, ::ENJFKKLJMOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMEPREVIEWMIRACLEDATA_CREATEMOCKBROKEN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_Create = ::RPG::Client::RogueTournGamePreviewMiracleData* (*)(::System::UInt32, ::System::Boolean, ::ENJFKKLJMOJ*, const ::MethodInfo*);
    struct Hook_m_Create { static constexpr ::std::uintptr_t rva = 0xF415580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Create"; using Fn = Fn_m_Create; };
    static ::RPG::Client::RogueTournGamePreviewMiracleData* m_Create(::System::UInt32 a1, ::System::Boolean a2, ::ENJFKKLJMOJ* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMEPREVIEWMIRACLEDATA_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournGamePreviewMiracleData* (*)(::System::UInt32, ::System::Boolean, ::ENJFKKLJMOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMEPREVIEWMIRACLEDATA_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_InitFromRows = ::System::Void (*)(void*, ::RPG::GameCore::RogueTournMiracleRow*, ::RPG::GameCore::RogueMiracleDisplayRow*, ::RPG::GameCore::RogueMiracleEffectRow*, const ::MethodInfo*);
    struct Hook_m_InitFromRows { static constexpr ::std::uintptr_t rva = 0xF4156C0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_InitFromRows"; using Fn = Fn_m_InitFromRows; };
    ::System::Void m_InitFromRows(::RPG::GameCore::RogueTournMiracleRow* a1, ::RPG::GameCore::RogueMiracleDisplayRow* a2, ::RPG::GameCore::RogueMiracleEffectRow* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMEPREVIEWMIRACLEDATA_INITFROMROWS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueTournMiracleRow*, ::RPG::GameCore::RogueMiracleDisplayRow*, ::RPG::GameCore::RogueMiracleEffectRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMEPREVIEWMIRACLEDATA_INITFROMROWS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitFromRows(::RPG::GameCore::RogueTournMiracleRow* a1, ::RPG::GameCore::RogueMiracleDisplayRow* a2, ::RPG::GameCore::RogueMiracleEffectRow* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2, a3);
    }
    using Fn_Clone = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xF415770u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Il2CppObject* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMEPREVIEWMIRACLEDATA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMEPREVIEWMIRACLEDATA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_IsBroken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsBroken { static constexpr ::std::uintptr_t rva = 0xF4158F0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IsBroken"; using Fn = Fn_IsBroken; };
    ::System::Boolean IsBroken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMEPREVIEWMIRACLEDATA_ISBROKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMEPREVIEWMIRACLEDATA_ISBROKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsBroken() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournGamePreviewMiracleData) == 0x70, "RogueTournGamePreviewMiracleData size mismatch");
static_assert(offsetof(RogueTournGamePreviewMiracleData, m_GlobalBlackboardProxy) == 0x60, "RogueTournGamePreviewMiracleData.m_GlobalBlackboardProxy offset mismatch");
static_assert(offsetof(RogueTournGamePreviewMiracleData, m_IsBroken) == 0x68, "RogueTournGamePreviewMiracleData.m_IsBroken offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
