#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_DRINKMAKERCHEERSTWOSIDETAGDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE046210)
#define RPG_CLIENT_DRINKMAKERCHEERSTWOSIDETAGDATA_GET_TAGNAME_OFFSET UNITYSDK_OFFSET(0xE046420)
#define RPG_CLIENT_DRINKMAKERCHEERSTWOSIDETAGDATA_GET_HASFINISHED_OFFSET UNITYSDK_OFFSET(0xE046490)
#define RPG_CLIENT_DRINKMAKERCHEERSTWOSIDETAGDATA_SET_HASFINISHED_OFFSET UNITYSDK_OFFSET(0xE0464A0)
#define RPG_CLIENT_DRINKMAKERCHEERSTWOSIDETAGDATA_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xE0464B0)
#define RPG_CLIENT_DRINKMAKERCHEERSTWOSIDETAGDATA_SET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xE0464C0)
#define RPG_CLIENT_DRINKMAKERCHEERSTWOSIDETAGDATA_GET_ISPOSITIVE_OFFSET UNITYSDK_OFFSET(0xE0464D0)
#define RPG_CLIENT_DRINKMAKERCHEERSTWOSIDETAGDATA_SET_ISPOSITIVE_OFFSET UNITYSDK_OFFSET(0xE0464E0)

namespace RPG::Client {
namespace offsets {
struct DrinkMakerCheersTwoSideTagData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66253u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DrinkMakerCheersConfigRow = 0x10u;
    static constexpr ::std::size_t kField_m_HasFinished_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsPositive_k_u_BackingField = 0x19u;
    static constexpr ::std::size_t kField_m_IsUnlock_k_u_BackingField = 0x1Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE046210u;
    static constexpr ::std::uintptr_t kRva_get_TagName = 0xE046420u;
    static constexpr ::std::uintptr_t kRva_get_HasFinished = 0xE046490u;
    static constexpr ::std::uintptr_t kRva_set_HasFinished = 0xE0464A0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xE0464B0u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlock = 0xE0464C0u;
    static constexpr ::std::uintptr_t kRva_get_IsPositive = 0xE0464D0u;
    static constexpr ::std::uintptr_t kRva_set_IsPositive = 0xE0464E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerCheersTwoSideTagData_TypeDefinitionIndex = 66253u;
#pragma pack(push, 1)
class DrinkMakerCheersTwoSideTagData : public ::Il2CppObject {
public:
    ::RPG::GameCore::DrinkMakerCheersConfigRow* m_DrinkMakerCheersConfigRow; // 0x10
    ::System::Boolean m_HasFinished_k_u_BackingField; // 0x18
    ::System::Boolean m_IsPositive_k_u_BackingField; // 0x19
    ::System::Boolean m_IsUnlock_k_u_BackingField; // 0x1A
    ::std::uint8_t _tail_pad_0x1B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE046210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSTWOSIDETAGDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSTWOSIDETAGDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TagName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TagName { static constexpr ::std::uintptr_t rva = 0xE046420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TagName"; using Fn = Fn_get_TagName; };
    ::RPG::Client::TextID get_TagName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSTWOSIDETAGDATA_GET_TAGNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSTWOSIDETAGDATA_GET_TAGNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasFinished { static constexpr ::std::uintptr_t rva = 0xE046490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasFinished"; using Fn = Fn_get_HasFinished; };
    ::System::Boolean get_HasFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSTWOSIDETAGDATA_GET_HASFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSTWOSIDETAGDATA_GET_HASFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasFinished { static constexpr ::std::uintptr_t rva = 0xE0464A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasFinished"; using Fn = Fn_set_HasFinished; };
    ::System::Void set_HasFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSTWOSIDETAGDATA_SET_HASFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSTWOSIDETAGDATA_SET_HASFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xE0464B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSTWOSIDETAGDATA_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSTWOSIDETAGDATA_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlock { static constexpr ::std::uintptr_t rva = 0xE0464C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlock"; using Fn = Fn_set_IsUnlock; };
    ::System::Void set_IsUnlock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSTWOSIDETAGDATA_SET_ISUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSTWOSIDETAGDATA_SET_ISUNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPositive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPositive { static constexpr ::std::uintptr_t rva = 0xE0464D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPositive"; using Fn = Fn_get_IsPositive; };
    ::System::Boolean get_IsPositive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSTWOSIDETAGDATA_GET_ISPOSITIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSTWOSIDETAGDATA_GET_ISPOSITIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPositive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPositive { static constexpr ::std::uintptr_t rva = 0xE0464E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPositive"; using Fn = Fn_set_IsPositive; };
    ::System::Void set_IsPositive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSTWOSIDETAGDATA_SET_ISPOSITIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSTWOSIDETAGDATA_SET_ISPOSITIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerCheersTwoSideTagData) == 0x20, "DrinkMakerCheersTwoSideTagData size mismatch");
static_assert(offsetof(DrinkMakerCheersTwoSideTagData, m_DrinkMakerCheersConfigRow) == 0x10, "DrinkMakerCheersTwoSideTagData.m_DrinkMakerCheersConfigRow offset mismatch");
static_assert(offsetof(DrinkMakerCheersTwoSideTagData, m_HasFinished_k_u_BackingField) == 0x18, "DrinkMakerCheersTwoSideTagData.m_HasFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerCheersTwoSideTagData, m_IsPositive_k_u_BackingField) == 0x19, "DrinkMakerCheersTwoSideTagData.m_IsPositive_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerCheersTwoSideTagData, m_IsUnlock_k_u_BackingField) == 0x1A, "DrinkMakerCheersTwoSideTagData.m_IsUnlock_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
