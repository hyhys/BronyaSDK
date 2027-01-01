#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueTournPersonaRoomCardDataBase.h"

#define RPG_CLIENT_ROGUETOURNPERSONAPRESETROOMCARDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF44EEA0)
#define RPG_CLIENT_ROGUETOURNPERSONAPRESETROOMCARDDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xF44F350)
#define RPG_CLIENT_ROGUETOURNPERSONAPRESETROOMCARDDATA_GETDATA_OFFSET UNITYSDK_OFFSET(0xF44EF60)
#define RPG_CLIENT_ROGUETOURNPERSONAPRESETROOMCARDDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF44EFF0)
#define RPG_CLIENT_ROGUETOURNPERSONAPRESETROOMCARDDATA_GET_PRESETID_OFFSET UNITYSDK_OFFSET(0xF44F310)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaPresetRoomCardData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70878u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PresetID = 0x30u;
    static constexpr ::std::uint32_t kStatic_m_CacheManager = 0x771E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF44EEA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF44F350u;
    static constexpr ::std::uintptr_t kRva_GetData = 0xF44EF60u;
    static constexpr ::std::uintptr_t kRva_m_Create = 0xF44EFF0u;
    static constexpr ::std::uintptr_t kRva_get_PresetID = 0xF44F310u;
    static constexpr int kSlot_get_PresetID = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaPresetRoomCardData_TypeDefinitionIndex = 70878u;
#pragma pack(push, 1)
class RogueTournPersonaPresetRoomCardData : public ::RPG::Client::RogueTournPersonaRoomCardDataBase {
public:
    using u_u_O = ::RPG::Client::RogueTournPersonaPresetRoomCardData__u_u_O;
    ::System::UInt32 m_PresetID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_CacheManager() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournPersonaPresetRoomCardData_TypeDefinitionIndex, 0x771E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF44EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPRESETROOMCARDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPRESETROOMCARDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF44F350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPRESETROOMCARDDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPRESETROOMCARDDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetData = ::RPG::Client::RogueTournPersonaPresetRoomCardData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0xF44EF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    static ::RPG::Client::RogueTournPersonaPresetRoomCardData* GetData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPRESETROOMCARDDATA_GETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaPresetRoomCardData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPRESETROOMCARDDATA_GETDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Create = ::RPG::Client::RogueTournPersonaPresetRoomCardData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_Create { static constexpr ::std::uintptr_t rva = 0xF44EFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Create"; using Fn = Fn_m_Create; };
    static ::RPG::Client::RogueTournPersonaPresetRoomCardData* m_Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPRESETROOMCARDDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaPresetRoomCardData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPRESETROOMCARDDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_PresetID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PresetID { static constexpr ::std::uintptr_t rva = 0xF44F310u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_PresetID"; using Fn = Fn_get_PresetID; };
    ::System::UInt32 get_PresetID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPRESETROOMCARDDATA_GET_PRESETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPRESETROOMCARDDATA_GET_PRESETID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_PresetID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaPresetRoomCardData) == 0x38, "RogueTournPersonaPresetRoomCardData size mismatch");
static_assert(offsetof(RogueTournPersonaPresetRoomCardData, m_PresetID) == 0x30, "RogueTournPersonaPresetRoomCardData.m_PresetID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
