#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MULTIPLAYERGAMEUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0xECF08D0)
#define RPG_CLIENT_MULTIPLAYERGAMEUTILS_GETFIGHTROOMINFO_OFFSET UNITYSDK_OFFSET(0xECF0050)
#define RPG_CLIENT_MULTIPLAYERGAMEUTILS_GETFIGHTSERIALNUMBER_OFFSET UNITYSDK_OFFSET(0xECF0280)
#define RPG_CLIENT_MULTIPLAYERGAMEUTILS_TRYCLEARRECONNECTABLESTATE_OFFSET UNITYSDK_OFFSET(0xECF0570)

namespace RPG::Client {
namespace offsets {
struct MultiplayerGameUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69443u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_FightSerialNumber = 0xE3A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xECF08D0u;
    static constexpr ::std::uintptr_t kRva_GetFightRoomInfo = 0xECF0050u;
    static constexpr ::std::uintptr_t kRva_GetFightSerialNumber = 0xECF0280u;
    static constexpr ::std::uintptr_t kRva_TryClearReconnectableState = 0xECF0570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MultiplayerGameUtils_TypeDefinitionIndex = 69443u;
#pragma pack(push, 1)
class MultiplayerGameUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_m_FightSerialNumber() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MultiplayerGameUtils_TypeDefinitionIndex, 0xE3A0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xECF08D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetFightRoomInfo = ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* (*)(const ::MethodInfo*);
    struct Hook_GetFightRoomInfo { static constexpr ::std::uintptr_t rva = 0xECF0050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFightRoomInfo"; using Fn = Fn_GetFightRoomInfo; };
    static ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* GetFightRoomInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEUTILS_GETFIGHTROOMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEUTILS_GETFIGHTROOMINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetFightSerialNumber = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetFightSerialNumber { static constexpr ::std::uintptr_t rva = 0xECF0280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFightSerialNumber"; using Fn = Fn_GetFightSerialNumber; };
    static ::System::String* GetFightSerialNumber(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEUTILS_GETFIGHTSERIALNUMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEUTILS_GETFIGHTSERIALNUMBER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryClearReconnectableState = ::RPG::Client::Promises::IPromise* (*)(const ::MethodInfo*);
    struct Hook_TryClearReconnectableState { static constexpr ::std::uintptr_t rva = 0xECF0570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryClearReconnectableState"; using Fn = Fn_TryClearReconnectableState; };
    static ::RPG::Client::Promises::IPromise* TryClearReconnectableState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEUTILS_TRYCLEARRECONNECTABLESTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEUTILS_TRYCLEARRECONNECTABLESTATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MultiplayerGameUtils) == 0x10, "MultiplayerGameUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
