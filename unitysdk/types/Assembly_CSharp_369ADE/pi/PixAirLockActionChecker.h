#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIRLOCKACTIONCHECKER_CTOR_OFFSET UNITYSDK_OFFSET(0xEF663B0)
#define RPG_CLIENT_PIXAIR_PIXAIRLOCKACTIONCHECKER_ISCONTENTSELECTALLOWED_OFFSET UNITYSDK_OFFSET(0xEF663C0)
#define RPG_CLIENT_PIXAIR_PIXAIRLOCKACTIONCHECKER_ISBUYEQUIPALLOWED_OFFSET UNITYSDK_OFFSET(0xEF665B0)
#define RPG_CLIENT_PIXAIR_PIXAIRLOCKACTIONCHECKER_ISSELLEQUIPALLOWED_OFFSET UNITYSDK_OFFSET(0xEF66610)
#define RPG_CLIENT_PIXAIR_PIXAIRLOCKACTIONCHECKER_GETTEXTHINT_OFFSET UNITYSDK_OFFSET(0xEF66670)
#define RPG_CLIENT_PIXAIR_PIXAIRLOCKACTIONCHECKER_CHECKACTION_OFFSET UNITYSDK_OFFSET(0xEF66410)
#define RPG_CLIENT_PIXAIR_PIXAIRLOCKACTIONCHECKER_GETCURRENTROWS_OFFSET UNITYSDK_OFFSET(0xEF667F0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirLockActionChecker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84033u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Session = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF663B0u;
    static constexpr ::std::uintptr_t kRva_IsContentSelectAllowed = 0xEF663C0u;
    static constexpr ::std::uintptr_t kRva_IsBuyEquipAllowed = 0xEF665B0u;
    static constexpr ::std::uintptr_t kRva_IsSellEquipAllowed = 0xEF66610u;
    static constexpr ::std::uintptr_t kRva_GetTextHint = 0xEF66670u;
    static constexpr ::std::uintptr_t kRva_m_CheckAction = 0xEF66410u;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentRows = 0xEF667F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirLockActionChecker_TypeDefinitionIndex = 84033u;
#pragma pack(push, 1)
class PixAirLockActionChecker : public ::Il2CppObject {
public:
    ::RPG::Client::PixAir::PixAirGameSession* m_Session; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirGameSession*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF663B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PixAir::PixAirGameSession* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRLOCKACTIONCHECKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirGameSession*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRLOCKACTIONCHECKER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsContentSelectAllowed = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsContentSelectAllowed { static constexpr ::std::uintptr_t rva = 0xEF663C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsContentSelectAllowed"; using Fn = Fn_IsContentSelectAllowed; };
    ::System::Boolean IsContentSelectAllowed(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRLOCKACTIONCHECKER_ISCONTENTSELECTALLOWED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRLOCKACTIONCHECKER_ISCONTENTSELECTALLOWED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsBuyEquipAllowed = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsBuyEquipAllowed { static constexpr ::std::uintptr_t rva = 0xEF665B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBuyEquipAllowed"; using Fn = Fn_IsBuyEquipAllowed; };
    ::System::Boolean IsBuyEquipAllowed(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRLOCKACTIONCHECKER_ISBUYEQUIPALLOWED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRLOCKACTIONCHECKER_ISBUYEQUIPALLOWED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSellEquipAllowed = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsSellEquipAllowed { static constexpr ::std::uintptr_t rva = 0xEF66610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSellEquipAllowed"; using Fn = Fn_IsSellEquipAllowed; };
    ::System::Boolean IsSellEquipAllowed(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRLOCKACTIONCHECKER_ISSELLEQUIPALLOWED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRLOCKACTIONCHECKER_ISSELLEQUIPALLOWED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTextHint = ::System::String* (*)(void*, ::RPG::GameCore::PixAirLockActionName, const ::MethodInfo*);
    struct Hook_GetTextHint { static constexpr ::std::uintptr_t rva = 0xEF66670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextHint"; using Fn = Fn_GetTextHint; };
    ::System::String* GetTextHint(::RPG::GameCore::PixAirLockActionName a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRLOCKACTIONCHECKER_GETTEXTHINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::PixAirLockActionName, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRLOCKACTIONCHECKER_GETTEXTHINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckAction = ::System::Boolean (*)(void*, ::RPG::GameCore::PixAirLockActionName, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CheckAction { static constexpr ::std::uintptr_t rva = 0xEF66410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckAction"; using Fn = Fn_m_CheckAction; };
    ::System::Boolean m_CheckAction(::RPG::GameCore::PixAirLockActionName a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRLOCKACTIONCHECKER_CHECKACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::PixAirLockActionName, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRLOCKACTIONCHECKER_CHECKACTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetCurrentRows = ::Il2CppList<::RPG::GameCore::PixAirLockActionConfigRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurrentRows { static constexpr ::std::uintptr_t rva = 0xEF667F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurrentRows"; using Fn = Fn_m_GetCurrentRows; };
    ::Il2CppList<::RPG::GameCore::PixAirLockActionConfigRow*>* m_GetCurrentRows(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRLOCKACTIONCHECKER_GETCURRENTROWS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::PixAirLockActionConfigRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRLOCKACTIONCHECKER_GETCURRENTROWS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirLockActionChecker) == 0x18, "PixAirLockActionChecker size mismatch");
static_assert(offsetof(PixAirLockActionChecker, m_Session) == 0x10, "PixAirLockActionChecker.m_Session offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
