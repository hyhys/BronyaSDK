#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE5C4410)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_CCTOR_OFFSET UNITYSDK_OFFSET(0xE5C5780)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xE5C4220)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE5C44E0)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_GET_SWITCHDESC_OFFSET UNITYSDK_OFFSET(0xE5C4580)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_GET_SIMPLEDESC_OFFSET UNITYSDK_OFFSET(0xE5C4620)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xE5C4090)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_GET_ISOCEFFECTIVE_OFFSET UNITYSDK_OFFSET(0xE5C46C0)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0xE5C40E0)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_GETSWITCHDESC_OFFSET UNITYSDK_OFFSET(0xE5C4720)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_HASSWITCHDESCDETAIL_OFFSET UNITYSDK_OFFSET(0xE5C4DE0)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_GETSWITCHDESCDETAILOBJECTS_OFFSET UNITYSDK_OFFSET(0xE5C4F10)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_GETADDDESC_OFFSET UNITYSDK_OFFSET(0xE5C54C0)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_GETADDDESCTEXTID_OFFSET UNITYSDK_OFFSET(0xE5C56A0)

namespace RPG::Client {
namespace offsets {
struct GridFightPetPalEffectConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67918u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_AddDesc = 0x18u;
    static constexpr ::std::uint32_t kStatic_m_PetPalEffectIDToConfig = 0x14040u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5C4410u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE5C5780u;
    static constexpr ::std::uintptr_t kRva_GetConfig = 0xE5C4220u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE5C44E0u;
    static constexpr ::std::uintptr_t kRva_get_SwitchDesc = 0xE5C4580u;
    static constexpr ::std::uintptr_t kRva_get_SimpleDesc = 0xE5C4620u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xE5C4090u;
    static constexpr ::std::uintptr_t kRva_get_IsOCEffective = 0xE5C46C0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE5C40E0u;
    static constexpr ::std::uintptr_t kRva_GetSwitchDesc = 0xE5C4720u;
    static constexpr ::std::uintptr_t kRva_HasSwitchDescDetail = 0xE5C4DE0u;
    static constexpr ::std::uintptr_t kRva_GetSwitchDescDetailObjects = 0xE5C4F10u;
    static constexpr ::std::uintptr_t kRva_GetAddDesc = 0xE5C54C0u;
    static constexpr ::std::uintptr_t kRva_GetAddDescTextID = 0xE5C56A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPetPalEffectConfig_TypeDefinitionIndex = 67918u;
#pragma pack(push, 1)
class GridFightPetPalEffectConfig : public ::Il2CppObject {
public:
    ::RPG::GameCore::GridFightPetPalEffRow* m_Row; // 0x10
    ::RPG::Client::TextID m_AddDesc; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::RPG::Client::GridFightPetPalEffectConfig*>** StaticGet_m_PetPalEffectIDToConfig() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::GridFightPetPalEffectConfig*>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightPetPalEffectConfig_TypeDefinitionIndex, 0x14040u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5C4410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE5C5780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetConfig = ::RPG::Client::GridFightPetPalEffectConfig* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetConfig { static constexpr ::std::uintptr_t rva = 0xE5C4220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConfig"; using Fn = Fn_GetConfig; };
    static ::RPG::Client::GridFightPetPalEffectConfig* GetConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_GETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPetPalEffectConfig* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_GETCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE5C44E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SwitchDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SwitchDesc { static constexpr ::std::uintptr_t rva = 0xE5C4580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SwitchDesc"; using Fn = Fn_get_SwitchDesc; };
    ::RPG::Client::TextID get_SwitchDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_GET_SWITCHDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_GET_SWITCHDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SimpleDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleDesc { static constexpr ::std::uintptr_t rva = 0xE5C4620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimpleDesc"; using Fn = Fn_get_SimpleDesc; };
    ::RPG::Client::TextID get_SimpleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_GET_SIMPLEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_GET_SIMPLEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xE5C4090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOCEffective = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOCEffective { static constexpr ::std::uintptr_t rva = 0xE5C46C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOCEffective"; using Fn = Fn_get_IsOCEffective; };
    ::System::Boolean get_IsOCEffective(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_GET_ISOCEFFECTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_GET_ISOCEFFECTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE5C40E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSwitchDesc = ::System::String* (*)(void*, ::RPG::Client::GridFightPrayQuest*, const ::MethodInfo*);
    struct Hook_GetSwitchDesc { static constexpr ::std::uintptr_t rva = 0xE5C4720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSwitchDesc"; using Fn = Fn_GetSwitchDesc; };
    ::System::String* GetSwitchDesc(::RPG::Client::GridFightPrayQuest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_GETSWITCHDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::GridFightPrayQuest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_GETSWITCHDESC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasSwitchDescDetail = ::System::Boolean (*)(void*, ::RPG::Client::GridFightPrayQuest*, const ::MethodInfo*);
    struct Hook_HasSwitchDescDetail { static constexpr ::std::uintptr_t rva = 0xE5C4DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSwitchDescDetail"; using Fn = Fn_HasSwitchDescDetail; };
    ::System::Boolean HasSwitchDescDetail(::RPG::Client::GridFightPrayQuest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_HASSWITCHDESCDETAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightPrayQuest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_HASSWITCHDESCDETAIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSwitchDescDetailObjects = ::Il2CppList<::Il2CppObject*>* (*)(void*, ::RPG::Client::GridFightPrayQuest*, const ::MethodInfo*);
    struct Hook_GetSwitchDescDetailObjects { static constexpr ::std::uintptr_t rva = 0xE5C4F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSwitchDescDetailObjects"; using Fn = Fn_GetSwitchDescDetailObjects; };
    ::Il2CppList<::Il2CppObject*>* GetSwitchDescDetailObjects(::RPG::Client::GridFightPrayQuest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_GETSWITCHDESCDETAILOBJECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(void*, ::RPG::Client::GridFightPrayQuest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_GETSWITCHDESCDETAILOBJECTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAddDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAddDesc { static constexpr ::std::uintptr_t rva = 0xE5C54C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAddDesc"; using Fn = Fn_GetAddDesc; };
    ::System::String* GetAddDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_GETADDDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_GETADDDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAddDescTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetAddDescTextID { static constexpr ::std::uintptr_t rva = 0xE5C56A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAddDescTextID"; using Fn = Fn_GetAddDescTextID; };
    ::RPG::Client::TextID GetAddDescTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_GETADDDESCTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECTCONFIG_GETADDDESCTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPetPalEffectConfig) == 0x28, "GridFightPetPalEffectConfig size mismatch");
static_assert(offsetof(GridFightPetPalEffectConfig, m_Row) == 0x10, "GridFightPetPalEffectConfig.m_Row offset mismatch");
static_assert(offsetof(GridFightPetPalEffectConfig, m_AddDesc) == 0x18, "GridFightPetPalEffectConfig.m_AddDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
