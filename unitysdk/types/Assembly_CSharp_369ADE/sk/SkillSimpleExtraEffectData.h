#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_SKILLSIMPLEEXTRAEFFECTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF507450)
#define RPG_CLIENT_SKILLSIMPLEEXTRAEFFECTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF5065B0)
#define RPG_CLIENT_SKILLSIMPLEEXTRAEFFECTDATA_GET_EXTRAEFFECTNAME_OFFSET UNITYSDK_OFFSET(0xF507460)
#define RPG_CLIENT_SKILLSIMPLEEXTRAEFFECTDATA_SET_EXTRAEFFECTNAME_OFFSET UNITYSDK_OFFSET(0xF507470)
#define RPG_CLIENT_SKILLSIMPLEEXTRAEFFECTDATA_GET_EXTRAEFFECTDESC_OFFSET UNITYSDK_OFFSET(0xF507480)
#define RPG_CLIENT_SKILLSIMPLEEXTRAEFFECTDATA_SET_EXTRAEFFECTDESC_OFFSET UNITYSDK_OFFSET(0xF507490)
#define RPG_CLIENT_SKILLSIMPLEEXTRAEFFECTDATA_GET_DESCPARAMLIST_OFFSET UNITYSDK_OFFSET(0xF5074A0)
#define RPG_CLIENT_SKILLSIMPLEEXTRAEFFECTDATA_SET_DESCPARAMLIST_OFFSET UNITYSDK_OFFSET(0xF5074B0)

namespace RPG::Client {
namespace offsets {
struct SkillSimpleExtraEffectData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75381u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DescParamList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ExtraEffectName_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ExtraEffectDesc_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF507450u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF5065B0u;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffectName = 0xF507460u;
    static constexpr ::std::uintptr_t kRva_set_ExtraEffectName = 0xF507470u;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffectDesc = 0xF507480u;
    static constexpr ::std::uintptr_t kRva_set_ExtraEffectDesc = 0xF507490u;
    static constexpr ::std::uintptr_t kRva_get_DescParamList = 0xF5074A0u;
    static constexpr ::std::uintptr_t kRva_set_DescParamList = 0xF5074B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillSimpleExtraEffectData_TypeDefinitionIndex = 75381u;
#pragma pack(push, 1)
class SkillSimpleExtraEffectData : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_DescParamList_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_ExtraEffectName_k_u_BackingField; // 0x18
    ::RPG::Client::TextID m_ExtraEffectDesc_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF507450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLSIMPLEEXTRAEFFECTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLSIMPLEEXTRAEFFECTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::SkillSimpleExtraEffectData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF5065B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::SkillSimpleExtraEffectData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLSIMPLEEXTRAEFFECTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SkillSimpleExtraEffectData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLSIMPLEEXTRAEFFECTDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ExtraEffectName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffectName { static constexpr ::std::uintptr_t rva = 0xF507460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraEffectName"; using Fn = Fn_get_ExtraEffectName; };
    ::RPG::Client::TextID get_ExtraEffectName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLSIMPLEEXTRAEFFECTDATA_GET_EXTRAEFFECTNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLSIMPLEEXTRAEFFECTDATA_GET_EXTRAEFFECTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExtraEffectName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_ExtraEffectName { static constexpr ::std::uintptr_t rva = 0xF507470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtraEffectName"; using Fn = Fn_set_ExtraEffectName; };
    ::System::Void set_ExtraEffectName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLSIMPLEEXTRAEFFECTDATA_SET_EXTRAEFFECTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLSIMPLEEXTRAEFFECTDATA_SET_EXTRAEFFECTNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraEffectDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffectDesc { static constexpr ::std::uintptr_t rva = 0xF507480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraEffectDesc"; using Fn = Fn_get_ExtraEffectDesc; };
    ::RPG::Client::TextID get_ExtraEffectDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLSIMPLEEXTRAEFFECTDATA_GET_EXTRAEFFECTDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLSIMPLEEXTRAEFFECTDATA_GET_EXTRAEFFECTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExtraEffectDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_ExtraEffectDesc { static constexpr ::std::uintptr_t rva = 0xF507490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtraEffectDesc"; using Fn = Fn_set_ExtraEffectDesc; };
    ::System::Void set_ExtraEffectDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLSIMPLEEXTRAEFFECTDATA_SET_EXTRAEFFECTDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLSIMPLEEXTRAEFFECTDATA_SET_EXTRAEFFECTDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DescParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescParamList { static constexpr ::std::uintptr_t rva = 0xF5074A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescParamList"; using Fn = Fn_get_DescParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_DescParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLSIMPLEEXTRAEFFECTDATA_GET_DESCPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLSIMPLEEXTRAEFFECTDATA_GET_DESCPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DescParamList = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_set_DescParamList { static constexpr ::std::uintptr_t rva = 0xF5074B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DescParamList"; using Fn = Fn_set_DescParamList; };
    ::System::Void set_DescParamList(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLSIMPLEEXTRAEFFECTDATA_SET_DESCPARAMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLSIMPLEEXTRAEFFECTDATA_SET_DESCPARAMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillSimpleExtraEffectData) == 0x38, "SkillSimpleExtraEffectData size mismatch");
static_assert(offsetof(SkillSimpleExtraEffectData, m_DescParamList_k_u_BackingField) == 0x10, "SkillSimpleExtraEffectData.m_DescParamList_k_u_BackingField offset mismatch");
static_assert(offsetof(SkillSimpleExtraEffectData, m_ExtraEffectName_k_u_BackingField) == 0x18, "SkillSimpleExtraEffectData.m_ExtraEffectName_k_u_BackingField offset mismatch");
static_assert(offsetof(SkillSimpleExtraEffectData, m_ExtraEffectDesc_k_u_BackingField) == 0x28, "SkillSimpleExtraEffectData.m_ExtraEffectDesc_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
