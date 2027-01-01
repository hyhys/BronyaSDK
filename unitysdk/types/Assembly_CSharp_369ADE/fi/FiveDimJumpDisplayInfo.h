#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FIVEDIMJUMPDISPLAYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE330DB0)
#define RPG_CLIENT_FIVEDIMJUMPDISPLAYINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xE330DC0)
#define RPG_CLIENT_FIVEDIMJUMPDISPLAYINFO_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xE330E00)
#define RPG_CLIENT_FIVEDIMJUMPDISPLAYINFO_SET_ISVALID_OFFSET UNITYSDK_OFFSET(0xE330E10)
#define RPG_CLIENT_FIVEDIMJUMPDISPLAYINFO_GET_ISINFINITYENERGY_OFFSET UNITYSDK_OFFSET(0xE330E20)
#define RPG_CLIENT_FIVEDIMJUMPDISPLAYINFO_SET_ISINFINITYENERGY_OFFSET UNITYSDK_OFFSET(0xE330E30)
#define RPG_CLIENT_FIVEDIMJUMPDISPLAYINFO_GET_TOTALENERGY_OFFSET UNITYSDK_OFFSET(0xE330E40)
#define RPG_CLIENT_FIVEDIMJUMPDISPLAYINFO_SET_TOTALENERGY_OFFSET UNITYSDK_OFFSET(0xE330E50)
#define RPG_CLIENT_FIVEDIMJUMPDISPLAYINFO_GET_CURRENTENERGY_OFFSET UNITYSDK_OFFSET(0xE330E60)
#define RPG_CLIENT_FIVEDIMJUMPDISPLAYINFO_SET_CURRENTENERGY_OFFSET UNITYSDK_OFFSET(0xE330E70)
#define RPG_CLIENT_FIVEDIMJUMPDISPLAYINFO_GET_CANJUMP_OFFSET UNITYSDK_OFFSET(0xE330E80)
#define RPG_CLIENT_FIVEDIMJUMPDISPLAYINFO_SET_CANJUMP_OFFSET UNITYSDK_OFFSET(0xE330E90)

namespace RPG::Client {
namespace offsets {
struct FiveDimJumpDisplayInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66848u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TotalEnergy_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CurrentEnergy_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_IsInfinityEnergy_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsValid_k_u_BackingField = 0x19u;
    static constexpr ::std::size_t kField_m_CanJump_k_u_BackingField = 0x1Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE330DB0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE330DC0u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xE330E00u;
    static constexpr ::std::uintptr_t kRva_set_IsValid = 0xE330E10u;
    static constexpr ::std::uintptr_t kRva_get_IsInfinityEnergy = 0xE330E20u;
    static constexpr ::std::uintptr_t kRva_set_IsInfinityEnergy = 0xE330E30u;
    static constexpr ::std::uintptr_t kRva_get_TotalEnergy = 0xE330E40u;
    static constexpr ::std::uintptr_t kRva_set_TotalEnergy = 0xE330E50u;
    static constexpr ::std::uintptr_t kRva_get_CurrentEnergy = 0xE330E60u;
    static constexpr ::std::uintptr_t kRva_set_CurrentEnergy = 0xE330E70u;
    static constexpr ::std::uintptr_t kRva_get_CanJump = 0xE330E80u;
    static constexpr ::std::uintptr_t kRva_set_CanJump = 0xE330E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimJumpDisplayInfo_TypeDefinitionIndex = 66848u;
#pragma pack(push, 1)
class FiveDimJumpDisplayInfo : public ::Il2CppObject {
public:
    ::System::UInt32 m_TotalEnergy_k_u_BackingField; // 0x10
    ::System::UInt32 m_CurrentEnergy_k_u_BackingField; // 0x14
    ::System::Boolean m_IsInfinityEnergy_k_u_BackingField; // 0x18
    ::System::Boolean m_IsValid_k_u_BackingField; // 0x19
    ::System::Boolean m_CanJump_k_u_BackingField; // 0x1A
    ::std::uint8_t _tail_pad_0x1B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE330DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMJUMPDISPLAYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMJUMPDISPLAYINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::FiveDimJumpDisplayInfo* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE330DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::FiveDimJumpDisplayInfo* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMJUMPDISPLAYINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FiveDimJumpDisplayInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMJUMPDISPLAYINFO_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xE330E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMJUMPDISPLAYINFO_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMJUMPDISPLAYINFO_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsValid = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsValid { static constexpr ::std::uintptr_t rva = 0xE330E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsValid"; using Fn = Fn_set_IsValid; };
    ::System::Void set_IsValid(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMJUMPDISPLAYINFO_SET_ISVALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMJUMPDISPLAYINFO_SET_ISVALID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInfinityEnergy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInfinityEnergy { static constexpr ::std::uintptr_t rva = 0xE330E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInfinityEnergy"; using Fn = Fn_get_IsInfinityEnergy; };
    ::System::Boolean get_IsInfinityEnergy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMJUMPDISPLAYINFO_GET_ISINFINITYENERGY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMJUMPDISPLAYINFO_GET_ISINFINITYENERGY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInfinityEnergy = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInfinityEnergy { static constexpr ::std::uintptr_t rva = 0xE330E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInfinityEnergy"; using Fn = Fn_set_IsInfinityEnergy; };
    ::System::Void set_IsInfinityEnergy(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMJUMPDISPLAYINFO_SET_ISINFINITYENERGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMJUMPDISPLAYINFO_SET_ISINFINITYENERGY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalEnergy = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalEnergy { static constexpr ::std::uintptr_t rva = 0xE330E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalEnergy"; using Fn = Fn_get_TotalEnergy; };
    ::System::UInt32 get_TotalEnergy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMJUMPDISPLAYINFO_GET_TOTALENERGY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMJUMPDISPLAYINFO_GET_TOTALENERGY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalEnergy = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalEnergy { static constexpr ::std::uintptr_t rva = 0xE330E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalEnergy"; using Fn = Fn_set_TotalEnergy; };
    ::System::Void set_TotalEnergy(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMJUMPDISPLAYINFO_SET_TOTALENERGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMJUMPDISPLAYINFO_SET_TOTALENERGY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentEnergy = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentEnergy { static constexpr ::std::uintptr_t rva = 0xE330E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentEnergy"; using Fn = Fn_get_CurrentEnergy; };
    ::System::UInt32 get_CurrentEnergy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMJUMPDISPLAYINFO_GET_CURRENTENERGY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMJUMPDISPLAYINFO_GET_CURRENTENERGY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentEnergy = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentEnergy { static constexpr ::std::uintptr_t rva = 0xE330E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentEnergy"; using Fn = Fn_set_CurrentEnergy; };
    ::System::Void set_CurrentEnergy(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMJUMPDISPLAYINFO_SET_CURRENTENERGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMJUMPDISPLAYINFO_SET_CURRENTENERGY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanJump = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanJump { static constexpr ::std::uintptr_t rva = 0xE330E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanJump"; using Fn = Fn_get_CanJump; };
    ::System::Boolean get_CanJump(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMJUMPDISPLAYINFO_GET_CANJUMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMJUMPDISPLAYINFO_GET_CANJUMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CanJump = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CanJump { static constexpr ::std::uintptr_t rva = 0xE330E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanJump"; using Fn = Fn_set_CanJump; };
    ::System::Void set_CanJump(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMJUMPDISPLAYINFO_SET_CANJUMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMJUMPDISPLAYINFO_SET_CANJUMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimJumpDisplayInfo) == 0x20, "FiveDimJumpDisplayInfo size mismatch");
static_assert(offsetof(FiveDimJumpDisplayInfo, m_TotalEnergy_k_u_BackingField) == 0x10, "FiveDimJumpDisplayInfo.m_TotalEnergy_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimJumpDisplayInfo, m_CurrentEnergy_k_u_BackingField) == 0x14, "FiveDimJumpDisplayInfo.m_CurrentEnergy_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimJumpDisplayInfo, m_IsInfinityEnergy_k_u_BackingField) == 0x18, "FiveDimJumpDisplayInfo.m_IsInfinityEnergy_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimJumpDisplayInfo, m_IsValid_k_u_BackingField) == 0x19, "FiveDimJumpDisplayInfo.m_IsValid_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimJumpDisplayInfo, m_CanJump_k_u_BackingField) == 0x1A, "FiveDimJumpDisplayInfo.m_CanJump_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
