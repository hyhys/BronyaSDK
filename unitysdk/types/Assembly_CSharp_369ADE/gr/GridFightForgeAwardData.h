#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightForgeAwardType.h"

#define RPG_CLIENT_GRIDFIGHTFORGEAWARDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE47F970)
#define RPG_CLIENT_GRIDFIGHTFORGEAWARDDATA_GET_AWARDINDEX_OFFSET UNITYSDK_OFFSET(0xE47F980)
#define RPG_CLIENT_GRIDFIGHTFORGEAWARDDATA_SET_AWARDINDEX_OFFSET UNITYSDK_OFFSET(0xE47F990)
#define RPG_CLIENT_GRIDFIGHTFORGEAWARDDATA_GET_AWARDTYPE_OFFSET UNITYSDK_OFFSET(0xE47F9A0)
#define RPG_CLIENT_GRIDFIGHTFORGEAWARDDATA_SET_AWARDTYPE_OFFSET UNITYSDK_OFFSET(0xE47F9B0)

namespace RPG::Client {
namespace offsets {
struct GridFightForgeAwardData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67776u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AwardType_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AwardIndex_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE47F970u;
    static constexpr ::std::uintptr_t kRva_get_AwardIndex = 0xE47F980u;
    static constexpr ::std::uintptr_t kRva_set_AwardIndex = 0xE47F990u;
    static constexpr ::std::uintptr_t kRva_get_AwardType = 0xE47F9A0u;
    static constexpr ::std::uintptr_t kRva_set_AwardType = 0xE47F9B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightForgeAwardData_TypeDefinitionIndex = 67776u;
#pragma pack(push, 1)
class GridFightForgeAwardData : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightForgeAwardType m_AwardType_k_u_BackingField; // 0x10
    ::System::UInt32 m_AwardIndex_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightForgeAwardType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE47F970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::GridFightForgeAwardType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEAWARDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightForgeAwardType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEAWARDDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_AwardIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AwardIndex { static constexpr ::std::uintptr_t rva = 0xE47F980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AwardIndex"; using Fn = Fn_get_AwardIndex; };
    ::System::UInt32 get_AwardIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEAWARDDATA_GET_AWARDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEAWARDDATA_GET_AWARDINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AwardIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AwardIndex { static constexpr ::std::uintptr_t rva = 0xE47F990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AwardIndex"; using Fn = Fn_set_AwardIndex; };
    ::System::Void set_AwardIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEAWARDDATA_SET_AWARDINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEAWARDDATA_SET_AWARDINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AwardType = ::RPG::Client::GridFightForgeAwardType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AwardType { static constexpr ::std::uintptr_t rva = 0xE47F9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AwardType"; using Fn = Fn_get_AwardType; };
    ::RPG::Client::GridFightForgeAwardType get_AwardType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEAWARDDATA_GET_AWARDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightForgeAwardType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEAWARDDATA_GET_AWARDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AwardType = ::System::Void (*)(void*, ::RPG::Client::GridFightForgeAwardType, const ::MethodInfo*);
    struct Hook_set_AwardType { static constexpr ::std::uintptr_t rva = 0xE47F9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AwardType"; using Fn = Fn_set_AwardType; };
    ::System::Void set_AwardType(::RPG::Client::GridFightForgeAwardType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEAWARDDATA_SET_AWARDTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightForgeAwardType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEAWARDDATA_SET_AWARDTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightForgeAwardData) == 0x18, "GridFightForgeAwardData size mismatch");
static_assert(offsetof(GridFightForgeAwardData, m_AwardType_k_u_BackingField) == 0x10, "GridFightForgeAwardData.m_AwardType_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightForgeAwardData, m_AwardIndex_k_u_BackingField) == 0x14, "GridFightForgeAwardData.m_AwardIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
