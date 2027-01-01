#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUEMIRACLELEGACYDISPLAYROWADAPTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF3B1360)
#define RPG_CLIENT_ROGUEMIRACLELEGACYDISPLAYROWADAPTOR_GET_MIRACLENAME_OFFSET UNITYSDK_OFFSET(0xF3B3EC0)
#define RPG_CLIENT_ROGUEMIRACLELEGACYDISPLAYROWADAPTOR_GET_MIRACLEBGDESC_OFFSET UNITYSDK_OFFSET(0xF3B4000)
#define RPG_CLIENT_ROGUEMIRACLELEGACYDISPLAYROWADAPTOR_GET_MIRACLEICONPATH_OFFSET UNITYSDK_OFFSET(0xF3B40E0)
#define RPG_CLIENT_ROGUEMIRACLELEGACYDISPLAYROWADAPTOR_GET_MIRACLEFIGUREICONPATH_OFFSET UNITYSDK_OFFSET(0xF3B4190)
#define RPG_CLIENT_ROGUEMIRACLELEGACYDISPLAYROWADAPTOR_GET_MIRACLEDESC_OFFSET UNITYSDK_OFFSET(0xF3B4240)
#define RPG_CLIENT_ROGUEMIRACLELEGACYDISPLAYROWADAPTOR_GET_DESCPARAMLIST_OFFSET UNITYSDK_OFFSET(0xF3B4380)
#define RPG_CLIENT_ROGUEMIRACLELEGACYDISPLAYROWADAPTOR_GET_MIRACLEDISPLAYROW_OFFSET UNITYSDK_OFFSET(0xF3B3FA0)
#define RPG_CLIENT_ROGUEMIRACLELEGACYDISPLAYROWADAPTOR_GET_MIRACLEEFFECTROW_OFFSET UNITYSDK_OFFSET(0xF3B4320)

namespace RPG::Client {
namespace offsets {
struct RogueMiracleLegacyDisplayRowAdaptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70431u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MiracleDisplayID = 0x10u;
    static constexpr ::std::size_t kField_m_MiracleEffectDisplayID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3B1360u;
    static constexpr ::std::uintptr_t kRva_get_MiracleName = 0xF3B3EC0u;
    static constexpr int kSlot_get_MiracleName = 4;
    static constexpr ::std::uintptr_t kRva_get_MiracleBGDesc = 0xF3B4000u;
    static constexpr int kSlot_get_MiracleBGDesc = 7;
    static constexpr ::std::uintptr_t kRva_get_MiracleIconPath = 0xF3B40E0u;
    static constexpr int kSlot_get_MiracleIconPath = 8;
    static constexpr ::std::uintptr_t kRva_get_MiracleFigureIconPath = 0xF3B4190u;
    static constexpr int kSlot_get_MiracleFigureIconPath = 9;
    static constexpr ::std::uintptr_t kRva_get_MiracleDesc = 0xF3B4240u;
    static constexpr int kSlot_get_MiracleDesc = 5;
    static constexpr ::std::uintptr_t kRva_get_DescParamList = 0xF3B4380u;
    static constexpr int kSlot_get_DescParamList = 6;
    static constexpr ::std::uintptr_t kRva_get_u_MiracleDisplayRow = 0xF3B3FA0u;
    static constexpr ::std::uintptr_t kRva_get_u_MiracleEffectRow = 0xF3B4320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMiracleLegacyDisplayRowAdaptor_TypeDefinitionIndex = 70431u;
#pragma pack(push, 1)
class RogueMiracleLegacyDisplayRowAdaptor : public ::Il2CppObject {
public:
    ::System::UInt32 m_MiracleDisplayID; // 0x10
    ::System::UInt32 m_MiracleEffectDisplayID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3B1360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLELEGACYDISPLAYROWADAPTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLELEGACYDISPLAYROWADAPTOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_MiracleName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleName { static constexpr ::std::uintptr_t rva = 0xF3B3EC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_MiracleName"; using Fn = Fn_get_MiracleName; };
    ::RPG::Client::TextID get_MiracleName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLELEGACYDISPLAYROWADAPTOR_GET_MIRACLENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLELEGACYDISPLAYROWADAPTOR_GET_MIRACLENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_MiracleName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_MiracleBGDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleBGDesc { static constexpr ::std::uintptr_t rva = 0xF3B4000u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_MiracleBGDesc"; using Fn = Fn_get_MiracleBGDesc; };
    ::RPG::Client::TextID get_MiracleBGDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLELEGACYDISPLAYROWADAPTOR_GET_MIRACLEBGDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLELEGACYDISPLAYROWADAPTOR_GET_MIRACLEBGDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_MiracleBGDesc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_MiracleIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleIconPath { static constexpr ::std::uintptr_t rva = 0xF3B40E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_MiracleIconPath"; using Fn = Fn_get_MiracleIconPath; };
    ::System::String* get_MiracleIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLELEGACYDISPLAYROWADAPTOR_GET_MIRACLEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLELEGACYDISPLAYROWADAPTOR_GET_MIRACLEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_MiracleIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_MiracleFigureIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleFigureIconPath { static constexpr ::std::uintptr_t rva = 0xF3B4190u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_MiracleFigureIconPath"; using Fn = Fn_get_MiracleFigureIconPath; };
    ::System::String* get_MiracleFigureIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLELEGACYDISPLAYROWADAPTOR_GET_MIRACLEFIGUREICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLELEGACYDISPLAYROWADAPTOR_GET_MIRACLEFIGUREICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_MiracleFigureIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_MiracleDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleDesc { static constexpr ::std::uintptr_t rva = 0xF3B4240u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_MiracleDesc"; using Fn = Fn_get_MiracleDesc; };
    ::RPG::Client::TextID get_MiracleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLELEGACYDISPLAYROWADAPTOR_GET_MIRACLEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLELEGACYDISPLAYROWADAPTOR_GET_MIRACLEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_MiracleDesc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_DescParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescParamList { static constexpr ::std::uintptr_t rva = 0xF3B4380u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_DescParamList"; using Fn = Fn_get_DescParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_DescParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLELEGACYDISPLAYROWADAPTOR_GET_DESCPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLELEGACYDISPLAYROWADAPTOR_GET_DESCPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::FixPoint>* CallVirtual_get_DescParamList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::FixPoint>*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_u_MiracleDisplayRow = ::RPG::GameCore::RogueMiracleDisplayRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_MiracleDisplayRow { static constexpr ::std::uintptr_t rva = 0xF3B3FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__MiracleDisplayRow"; using Fn = Fn_get_u_MiracleDisplayRow; };
    ::RPG::GameCore::RogueMiracleDisplayRow* get_u_MiracleDisplayRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLELEGACYDISPLAYROWADAPTOR_GET_MIRACLEDISPLAYROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMiracleDisplayRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLELEGACYDISPLAYROWADAPTOR_GET_MIRACLEDISPLAYROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_MiracleEffectRow = ::RPG::GameCore::RogueMiracleEffectRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_MiracleEffectRow { static constexpr ::std::uintptr_t rva = 0xF3B4320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__MiracleEffectRow"; using Fn = Fn_get_u_MiracleEffectRow; };
    ::RPG::GameCore::RogueMiracleEffectRow* get_u_MiracleEffectRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLELEGACYDISPLAYROWADAPTOR_GET_MIRACLEEFFECTROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMiracleEffectRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLELEGACYDISPLAYROWADAPTOR_GET_MIRACLEEFFECTROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMiracleLegacyDisplayRowAdaptor) == 0x18, "RogueMiracleLegacyDisplayRowAdaptor size mismatch");
static_assert(offsetof(RogueMiracleLegacyDisplayRowAdaptor, m_MiracleDisplayID) == 0x10, "RogueMiracleLegacyDisplayRowAdaptor.m_MiracleDisplayID offset mismatch");
static_assert(offsetof(RogueMiracleLegacyDisplayRowAdaptor, m_MiracleEffectDisplayID) == 0x14, "RogueMiracleLegacyDisplayRowAdaptor.m_MiracleEffectDisplayID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
