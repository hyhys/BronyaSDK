#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SKILLRELATEDAVATARDATAGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xF506EB0)
#define RPG_CLIENT_SKILLRELATEDAVATARDATAGROUP_CREATE_OFFSET UNITYSDK_OFFSET(0xF506DE0)
#define RPG_CLIENT_SKILLRELATEDAVATARDATAGROUP_GETRELATEDAVATARCOUNT_OFFSET UNITYSDK_OFFSET(0xF507270)
#define RPG_CLIENT_SKILLRELATEDAVATARDATAGROUP_GETRELATEDAVATARDATA_OFFSET UNITYSDK_OFFSET(0xF5072C0)
#define RPG_CLIENT_SKILLRELATEDAVATARDATAGROUP_INIT_OFFSET UNITYSDK_OFFSET(0xF506F10)

namespace RPG::Client {
namespace offsets {
struct SkillRelatedAvatarDataGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65065u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarDataList = 0x10u;
    static constexpr ::std::size_t kField_m_Level = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF506EB0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF506DE0u;
    static constexpr ::std::uintptr_t kRva_GetRelatedAvatarCount = 0xF507270u;
    static constexpr ::std::uintptr_t kRva_GetRelatedAvatarData = 0xF5072C0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xF506F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillRelatedAvatarDataGroup_TypeDefinitionIndex = 65065u;
#pragma pack(push, 1)
class SkillRelatedAvatarDataGroup : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::SkillRelatedAvatarDataGroup__u_u_c;
    ::Il2CppList<::RPG::Client::SkillRelatedAvatarData*>* m_AvatarDataList; // 0x10
    ::System::UInt32 m_Level; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF506EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLRELATEDAVATARDATAGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLRELATEDAVATARDATAGROUP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::SkillRelatedAvatarDataGroup* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF506DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::SkillRelatedAvatarDataGroup* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLRELATEDAVATARDATAGROUP_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SkillRelatedAvatarDataGroup* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLRELATEDAVATARDATAGROUP_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRelatedAvatarCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRelatedAvatarCount { static constexpr ::std::uintptr_t rva = 0xF507270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRelatedAvatarCount"; using Fn = Fn_GetRelatedAvatarCount; };
    ::System::Int32 GetRelatedAvatarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLRELATEDAVATARDATAGROUP_GETRELATEDAVATARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLRELATEDAVATARDATAGROUP_GETRELATEDAVATARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRelatedAvatarData = ::RPG::Client::SkillRelatedAvatarData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRelatedAvatarData { static constexpr ::std::uintptr_t rva = 0xF5072C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRelatedAvatarData"; using Fn = Fn_GetRelatedAvatarData; };
    ::RPG::Client::SkillRelatedAvatarData* GetRelatedAvatarData(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLRELATEDAVATARDATAGROUP_GETRELATEDAVATARDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SkillRelatedAvatarData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLRELATEDAVATARDATAGROUP_GETRELATEDAVATARDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xF506F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLRELATEDAVATARDATAGROUP_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLRELATEDAVATARDATAGROUP_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillRelatedAvatarDataGroup) == 0x20, "SkillRelatedAvatarDataGroup size mismatch");
static_assert(offsetof(SkillRelatedAvatarDataGroup, m_AvatarDataList) == 0x10, "SkillRelatedAvatarDataGroup.m_AvatarDataList offset mismatch");
static_assert(offsetof(SkillRelatedAvatarDataGroup, m_Level) == 0x18, "SkillRelatedAvatarDataGroup.m_Level offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
