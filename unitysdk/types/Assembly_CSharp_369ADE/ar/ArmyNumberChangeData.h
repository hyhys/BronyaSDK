#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_CHENLING_ARMYNUMBERCHANGEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE7F6B30)
#define RPG_CLIENT_LITTLEGAME_CHENLING_ARMYNUMBERCHANGEDATA_GET_ISALLY_OFFSET UNITYSDK_OFFSET(0xE7F6B40)
#define RPG_CLIENT_LITTLEGAME_CHENLING_ARMYNUMBERCHANGEDATA_SET_ISALLY_OFFSET UNITYSDK_OFFSET(0xE7F6B50)
#define RPG_CLIENT_LITTLEGAME_CHENLING_ARMYNUMBERCHANGEDATA_GET_ARMYNUMBER_OFFSET UNITYSDK_OFFSET(0xE7F6B60)
#define RPG_CLIENT_LITTLEGAME_CHENLING_ARMYNUMBERCHANGEDATA_SET_ARMYNUMBER_OFFSET UNITYSDK_OFFSET(0xE7F6B70)
#define RPG_CLIENT_LITTLEGAME_CHENLING_ARMYNUMBERCHANGEDATA_GET_MAXARMYNUMBER_OFFSET UNITYSDK_OFFSET(0xE7F6B80)
#define RPG_CLIENT_LITTLEGAME_CHENLING_ARMYNUMBERCHANGEDATA_SET_MAXARMYNUMBER_OFFSET UNITYSDK_OFFSET(0xE7F6B90)

namespace RPG::Client::LittleGame::ChenLing {
namespace offsets {
struct ArmyNumberChangeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82140u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsAlly_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MaxArmyNumber_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_ArmyNumber_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7F6B30u;
    static constexpr ::std::uintptr_t kRva_get_IsAlly = 0xE7F6B40u;
    static constexpr ::std::uintptr_t kRva_set_IsAlly = 0xE7F6B50u;
    static constexpr ::std::uintptr_t kRva_get_ArmyNumber = 0xE7F6B60u;
    static constexpr ::std::uintptr_t kRva_set_ArmyNumber = 0xE7F6B70u;
    static constexpr ::std::uintptr_t kRva_get_MaxArmyNumber = 0xE7F6B80u;
    static constexpr ::std::uintptr_t kRva_set_MaxArmyNumber = 0xE7F6B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ArmyNumberChangeData_TypeDefinitionIndex = 82140u;
#pragma pack(push, 1)
class ArmyNumberChangeData : public ::Il2CppObject {
public:
    ::System::Boolean m_IsAlly_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 m_MaxArmyNumber_k_u_BackingField; // 0x14
    ::System::Int32 m_ArmyNumber_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7F6B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_ARMYNUMBERCHANGEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_ARMYNUMBERCHANGEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_IsAlly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAlly { static constexpr ::std::uintptr_t rva = 0xE7F6B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAlly"; using Fn = Fn_get_IsAlly; };
    ::System::Boolean get_IsAlly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_ARMYNUMBERCHANGEDATA_GET_ISALLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_ARMYNUMBERCHANGEDATA_GET_ISALLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAlly = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAlly { static constexpr ::std::uintptr_t rva = 0xE7F6B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAlly"; using Fn = Fn_set_IsAlly; };
    ::System::Void set_IsAlly(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_ARMYNUMBERCHANGEDATA_SET_ISALLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_ARMYNUMBERCHANGEDATA_SET_ISALLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ArmyNumber = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArmyNumber { static constexpr ::std::uintptr_t rva = 0xE7F6B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ArmyNumber"; using Fn = Fn_get_ArmyNumber; };
    ::System::Int32 get_ArmyNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_ARMYNUMBERCHANGEDATA_GET_ARMYNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_ARMYNUMBERCHANGEDATA_GET_ARMYNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ArmyNumber = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ArmyNumber { static constexpr ::std::uintptr_t rva = 0xE7F6B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ArmyNumber"; using Fn = Fn_set_ArmyNumber; };
    ::System::Void set_ArmyNumber(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_ARMYNUMBERCHANGEDATA_SET_ARMYNUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_ARMYNUMBERCHANGEDATA_SET_ARMYNUMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxArmyNumber = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxArmyNumber { static constexpr ::std::uintptr_t rva = 0xE7F6B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxArmyNumber"; using Fn = Fn_get_MaxArmyNumber; };
    ::System::Int32 get_MaxArmyNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_ARMYNUMBERCHANGEDATA_GET_MAXARMYNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_ARMYNUMBERCHANGEDATA_GET_MAXARMYNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxArmyNumber = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxArmyNumber { static constexpr ::std::uintptr_t rva = 0xE7F6B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxArmyNumber"; using Fn = Fn_set_MaxArmyNumber; };
    ::System::Void set_MaxArmyNumber(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_ARMYNUMBERCHANGEDATA_SET_MAXARMYNUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_ARMYNUMBERCHANGEDATA_SET_MAXARMYNUMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ArmyNumberChangeData) == 0x20, "ArmyNumberChangeData size mismatch");
static_assert(offsetof(ArmyNumberChangeData, m_IsAlly_k_u_BackingField) == 0x10, "ArmyNumberChangeData.m_IsAlly_k_u_BackingField offset mismatch");
static_assert(offsetof(ArmyNumberChangeData, m_MaxArmyNumber_k_u_BackingField) == 0x14, "ArmyNumberChangeData.m_MaxArmyNumber_k_u_BackingField offset mismatch");
static_assert(offsetof(ArmyNumberChangeData, m_ArmyNumber_k_u_BackingField) == 0x18, "ArmyNumberChangeData.m_ArmyNumber_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ChenLing
