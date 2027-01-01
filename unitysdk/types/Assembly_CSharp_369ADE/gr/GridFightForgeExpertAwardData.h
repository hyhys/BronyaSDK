#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightForgeAwardData.h"

#define RPG_CLIENT_GRIDFIGHTFORGEEXPERTAWARDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE47FD80)
#define RPG_CLIENT_GRIDFIGHTFORGEEXPERTAWARDDATA_BUILDROLE_OFFSET UNITYSDK_OFFSET(0xE47FE50)
#define RPG_CLIENT_GRIDFIGHTFORGEEXPERTAWARDDATA_GET_COINNUM_OFFSET UNITYSDK_OFFSET(0xE4802B0)
#define RPG_CLIENT_GRIDFIGHTFORGEEXPERTAWARDDATA_SET_COINNUM_OFFSET UNITYSDK_OFFSET(0xE4802C0)
#define RPG_CLIENT_GRIDFIGHTFORGEEXPERTAWARDDATA_GET_ROLE_OFFSET UNITYSDK_OFFSET(0xE4802D0)
#define RPG_CLIENT_GRIDFIGHTFORGEEXPERTAWARDDATA_SET_ROLE_OFFSET UNITYSDK_OFFSET(0xE4802E0)

namespace RPG::Client {
namespace offsets {
struct GridFightForgeExpertAwardData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67779u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Role_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CoinNum_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE47FD80u;
    static constexpr ::std::uintptr_t kRva_m_BuildRole = 0xE47FE50u;
    static constexpr ::std::uintptr_t kRva_get_CoinNum = 0xE4802B0u;
    static constexpr ::std::uintptr_t kRva_set_CoinNum = 0xE4802C0u;
    static constexpr ::std::uintptr_t kRva_get_Role = 0xE4802D0u;
    static constexpr ::std::uintptr_t kRva_set_Role = 0xE4802E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightForgeExpertAwardData_TypeDefinitionIndex = 67779u;
#pragma pack(push, 1)
class GridFightForgeExpertAwardData : public ::RPG::Client::GridFightForgeAwardData {
public:
    ::RPG::Client::GridFightRole* m_Role_k_u_BackingField; // 0x18
    ::System::UInt32 m_CoinNum_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::FLFHACPLDJE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE47FD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::FLFHACPLDJE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEEXPERTAWARDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::FLFHACPLDJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEEXPERTAWARDDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_BuildRole = ::System::Void (*)(void*, ::FLFHACPLDJE*, const ::MethodInfo*);
    struct Hook_m_BuildRole { static constexpr ::std::uintptr_t rva = 0xE47FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildRole"; using Fn = Fn_m_BuildRole; };
    ::System::Void m_BuildRole(::FLFHACPLDJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEEXPERTAWARDDATA_BUILDROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FLFHACPLDJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEEXPERTAWARDDATA_BUILDROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CoinNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinNum { static constexpr ::std::uintptr_t rva = 0xE4802B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinNum"; using Fn = Fn_get_CoinNum; };
    ::System::UInt32 get_CoinNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEEXPERTAWARDDATA_GET_COINNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEEXPERTAWARDDATA_GET_COINNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CoinNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CoinNum { static constexpr ::std::uintptr_t rva = 0xE4802C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CoinNum"; using Fn = Fn_set_CoinNum; };
    ::System::Void set_CoinNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEEXPERTAWARDDATA_SET_COINNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEEXPERTAWARDDATA_SET_COINNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Role = ::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Role { static constexpr ::std::uintptr_t rva = 0xE4802D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Role"; using Fn = Fn_get_Role; };
    ::RPG::Client::GridFightRole* get_Role(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEEXPERTAWARDDATA_GET_ROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEEXPERTAWARDDATA_GET_ROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Role = ::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_set_Role { static constexpr ::std::uintptr_t rva = 0xE4802E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Role"; using Fn = Fn_set_Role; };
    ::System::Void set_Role(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEEXPERTAWARDDATA_SET_ROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEEXPERTAWARDDATA_SET_ROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightForgeExpertAwardData) == 0x28, "GridFightForgeExpertAwardData size mismatch");
static_assert(offsetof(GridFightForgeExpertAwardData, m_Role_k_u_BackingField) == 0x18, "GridFightForgeExpertAwardData.m_Role_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightForgeExpertAwardData, m_CoinNum_k_u_BackingField) == 0x20, "GridFightForgeExpertAwardData.m_CoinNum_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
