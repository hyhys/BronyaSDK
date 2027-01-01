#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLAYERRETURNEXTRAHCOINDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF04D230)
#define RPG_CLIENT_PLAYERRETURNEXTRAHCOINDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF04D120)
#define RPG_CLIENT_PLAYERRETURNEXTRAHCOINDATA_GETUIPROGRESS_OFFSET UNITYSDK_OFFSET(0xF04D750)
#define RPG_CLIENT_PLAYERRETURNEXTRAHCOINDATA_INIT_OFFSET UNITYSDK_OFFSET(0xF04D280)
#define RPG_CLIENT_PLAYERRETURNEXTRAHCOINDATA_GETTOTALUIRATIOCOUNT_OFFSET UNITYSDK_OFFSET(0xF04D8C0)
#define RPG_CLIENT_PLAYERRETURNEXTRAHCOINDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xF04DC30)
#define RPG_CLIENT_PLAYERRETURNEXTRAHCOINDATA_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xF04DC40)

namespace RPG::Client {
namespace offsets {
struct PlayerReturnExtraHcoinData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64458u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PlayerReturnExtraHcoinItemDataList = 0x10u;
    static constexpr ::std::size_t kField_m_ConfigID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF04D230u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF04D120u;
    static constexpr ::std::uintptr_t kRva_GetUIProgress = 0xF04D750u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xF04D280u;
    static constexpr ::std::uintptr_t kRva_m_GetTotalUIRatioCount = 0xF04D8C0u;
    static constexpr ::std::uintptr_t kRva_get_ConfigID = 0xF04DC30u;
    static constexpr ::std::uintptr_t kRva_set_ConfigID = 0xF04DC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerReturnExtraHcoinData_TypeDefinitionIndex = 64458u;
#pragma pack(push, 1)
class PlayerReturnExtraHcoinData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::PlayerReturnExtraHcoinItemData*>* PlayerReturnExtraHcoinItemDataList; // 0x10
    ::System::UInt32 m_ConfigID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF04D230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNEXTRAHCOINDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNEXTRAHCOINDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlayerReturnExtraHcoinData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF04D120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlayerReturnExtraHcoinData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNEXTRAHCOINDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerReturnExtraHcoinData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNEXTRAHCOINDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetUIProgress = ::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetUIProgress { static constexpr ::std::uintptr_t rva = 0xF04D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUIProgress"; using Fn = Fn_GetUIProgress; };
    ::System::Single GetUIProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNEXTRAHCOINDATA_GETUIPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNEXTRAHCOINDATA_GETUIPROGRESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xF04D280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Boolean m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNEXTRAHCOINDATA_INIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNEXTRAHCOINDATA_INIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTotalUIRatioCount = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetTotalUIRatioCount { static constexpr ::std::uintptr_t rva = 0xF04D8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTotalUIRatioCount"; using Fn = Fn_m_GetTotalUIRatioCount; };
    ::System::Single m_GetTotalUIRatioCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNEXTRAHCOINDATA_GETTOTALUIRATIOCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNEXTRAHCOINDATA_GETTOTALUIRATIOCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConfigID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigID { static constexpr ::std::uintptr_t rva = 0xF04DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfigID"; using Fn = Fn_get_ConfigID; };
    ::System::UInt32 get_ConfigID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNEXTRAHCOINDATA_GET_CONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNEXTRAHCOINDATA_GET_CONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConfigID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ConfigID { static constexpr ::std::uintptr_t rva = 0xF04DC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConfigID"; using Fn = Fn_set_ConfigID; };
    ::System::Void set_ConfigID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNEXTRAHCOINDATA_SET_CONFIGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNEXTRAHCOINDATA_SET_CONFIGID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerReturnExtraHcoinData) == 0x20, "PlayerReturnExtraHcoinData size mismatch");
static_assert(offsetof(PlayerReturnExtraHcoinData, PlayerReturnExtraHcoinItemDataList) == 0x10, "PlayerReturnExtraHcoinData.PlayerReturnExtraHcoinItemDataList offset mismatch");
static_assert(offsetof(PlayerReturnExtraHcoinData, m_ConfigID_k_u_BackingField) == 0x18, "PlayerReturnExtraHcoinData.m_ConfigID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
