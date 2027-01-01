#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightBonusResultData.h"

#define RPG_CLIENT_GRIDFIGHTORBRESULTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE536250)
#define RPG_CLIENT_GRIDFIGHTORBRESULTDATA_SETORBUID_OFFSET UNITYSDK_OFFSET(0xE5361E0)
#define RPG_CLIENT_GRIDFIGHTORBRESULTDATA_GET_ORBUID_OFFSET UNITYSDK_OFFSET(0xE536230)
#define RPG_CLIENT_GRIDFIGHTORBRESULTDATA_SET_ORBUID_OFFSET UNITYSDK_OFFSET(0xE536240)

namespace RPG::Client {
namespace offsets {
struct GridFightOrbResultData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67094u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OrbUID_k_u_BackingField = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE536250u;
    static constexpr ::std::uintptr_t kRva_SetOrbUID = 0xE5361E0u;
    static constexpr ::std::uintptr_t kRva_get_OrbUID = 0xE536230u;
    static constexpr ::std::uintptr_t kRva_set_OrbUID = 0xE536240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightOrbResultData_TypeDefinitionIndex = 67094u;
#pragma pack(push, 1)
class GridFightOrbResultData : public ::RPG::Client::GridFightBonusResultData {
public:
    ::System::UInt32 m_OrbUID_k_u_BackingField; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE536250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBRESULTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBRESULTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetOrbUID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetOrbUID { static constexpr ::std::uintptr_t rva = 0xE5361E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOrbUID"; using Fn = Fn_SetOrbUID; };
    ::System::Void SetOrbUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBRESULTDATA_SETORBUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBRESULTDATA_SETORBUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OrbUID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrbUID { static constexpr ::std::uintptr_t rva = 0xE536230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrbUID"; using Fn = Fn_get_OrbUID; };
    ::System::UInt32 get_OrbUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBRESULTDATA_GET_ORBUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBRESULTDATA_GET_ORBUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OrbUID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OrbUID { static constexpr ::std::uintptr_t rva = 0xE536240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OrbUID"; using Fn = Fn_set_OrbUID; };
    ::System::Void set_OrbUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBRESULTDATA_SET_ORBUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBRESULTDATA_SET_ORBUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightOrbResultData) == 0x80, "GridFightOrbResultData size mismatch");
static_assert(offsetof(GridFightOrbResultData, m_OrbUID_k_u_BackingField) == 0x78, "GridFightOrbResultData.m_OrbUID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
