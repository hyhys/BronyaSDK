#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYMARBLE_PETMARBLESKILLINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD72F620)
#define RPG_CLIENT_ACTIVITYMARBLE_PETMARBLESKILLINFO_GET_ID_OFFSET UNITYSDK_OFFSET(0xD72F660)
#define RPG_CLIENT_ACTIVITYMARBLE_PETMARBLESKILLINFO_SET_ID_OFFSET UNITYSDK_OFFSET(0xD72F670)
#define RPG_CLIENT_ACTIVITYMARBLE_PETMARBLESKILLINFO_GET_DESC_OFFSET UNITYSDK_OFFSET(0xD72F680)

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct PetMarbleSkillInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79591u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD72F620u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD72F660u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xD72F670u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xD72F680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetMarbleSkillInfo_TypeDefinitionIndex = 79591u;
#pragma pack(push, 1)
class PetMarbleSkillInfo : public ::Il2CppObject {
public:
    ::DOBOKPCPHCF* m_Row; // 0x10
    ::System::UInt32 m_ID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD72F620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_PETMARBLESKILLINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_PETMARBLESKILLINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD72F660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_PETMARBLESKILLINFO_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_PETMARBLESKILLINFO_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xD72F670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_PETMARBLESKILLINFO_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_PETMARBLESKILLINFO_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xD72F680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_PETMARBLESKILLINFO_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_PETMARBLESKILLINFO_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetMarbleSkillInfo) == 0x20, "PetMarbleSkillInfo size mismatch");
static_assert(offsetof(PetMarbleSkillInfo, m_Row) == 0x10, "PetMarbleSkillInfo.m_Row offset mismatch");
static_assert(offsetof(PetMarbleSkillInfo, m_ID_k_u_BackingField) == 0x18, "PetMarbleSkillInfo.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble
