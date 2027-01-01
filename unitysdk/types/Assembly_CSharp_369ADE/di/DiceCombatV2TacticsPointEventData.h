#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSPOINTEVENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDF18F30)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSPOINTEVENTDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDF18D70)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSPOINTEVENTDATA_GET_HINTTEXT_OFFSET UNITYSDK_OFFSET(0xDF18DD0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSPOINTEVENTDATA_GET_HINTTEXTPARAM_OFFSET UNITYSDK_OFFSET(0xDF18E90)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSPOINTEVENTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDF18F40)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2TacticsPointEventData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79732u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF18F30u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xDF18D70u;
    static constexpr ::std::uintptr_t kRva_get_HintText = 0xDF18DD0u;
    static constexpr ::std::uintptr_t kRva_get_HintTextParam = 0xDF18E90u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDF18F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatV2TacticsPointEventData_TypeDefinitionIndex = 79732u;
#pragma pack(push, 1)
class DiceCombatV2TacticsPointEventData : public ::Il2CppObject {
public:
    ::System::UInt32 m_ID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF18F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSPOINTEVENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSPOINTEVENTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::MLEHLBPAAKM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xDF18D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::MLEHLBPAAKM* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSPOINTEVENTDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MLEHLBPAAKM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSPOINTEVENTDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HintText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintText { static constexpr ::std::uintptr_t rva = 0xDF18DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintText"; using Fn = Fn_get_HintText; };
    ::RPG::Client::TextID get_HintText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSPOINTEVENTDATA_GET_HINTTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSPOINTEVENTDATA_GET_HINTTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HintTextParam = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintTextParam { static constexpr ::std::uintptr_t rva = 0xDF18E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintTextParam"; using Fn = Fn_get_HintTextParam; };
    ::System::Int32 get_HintTextParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSPOINTEVENTDATA_GET_HINTTEXTPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSPOINTEVENTDATA_GET_HINTTEXTPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DiceCombat::DiceCombatV2TacticsPointEventData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDF18F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DiceCombat::DiceCombatV2TacticsPointEventData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSPOINTEVENTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2TacticsPointEventData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2TACTICSPOINTEVENTDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatV2TacticsPointEventData) == 0x18, "DiceCombatV2TacticsPointEventData size mismatch");
static_assert(offsetof(DiceCombatV2TacticsPointEventData, m_ID) == 0x10, "DiceCombatV2TacticsPointEventData.m_ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
