#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooEnemyType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define LACEAOFMMDF_CTOR_OFFSET UNITYSDK_OFFSET(0xC59F120)
#define LACEAOFMMDF_GET_ID_OFFSET UNITYSDK_OFFSET(0xC59EF00)
#define LACEAOFMMDF_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC59EF10)
#define LACEAOFMMDF_SET_NAME_OFFSET UNITYSDK_OFFSET(0xC59EF20)
#define LACEAOFMMDF_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xC59EF30)
#define LACEAOFMMDF_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xC59EF40)
#define LACEAOFMMDF_GET_ISSHOWHEALTHBAR_OFFSET UNITYSDK_OFFSET(0xC59EF50)
#define LACEAOFMMDF_SET_ISSHOWHEALTHBAR_OFFSET UNITYSDK_OFFSET(0xC59EF60)
#define LACEAOFMMDF_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xC59EF70)
#define LACEAOFMMDF_SET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xC59EF80)
#define LACEAOFMMDF_GET_SKILLDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xC59EF90)
#define LACEAOFMMDF_SET_SKILLDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xC59EFA0)
#define LACEAOFMMDF_GET_JSONPATH_OFFSET UNITYSDK_OFFSET(0xC59EFB0)
#define LACEAOFMMDF_SET_JSONPATH_OFFSET UNITYSDK_OFFSET(0xC59EFC0)
#define LACEAOFMMDF_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xC59EFD0)
#define LACEAOFMMDF_SET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xC59EFE0)
#define LACEAOFMMDF_GET_JSONPARAMETERS_OFFSET UNITYSDK_OFFSET(0xC59EFF0)
#define LACEAOFMMDF_SET_JSONPARAMETERS_OFFSET UNITYSDK_OFFSET(0xC59F000)
#define LACEAOFMMDF_BHOCANJABKC_OFFSET UNITYSDK_OFFSET(0xC59F010)
#define LACEAOFMMDF_BDLJCMOCHDJ_OFFSET UNITYSDK_OFFSET(0xC59F060)
#define LACEAOFMMDF_CIOAJDNPGGP_OFFSET UNITYSDK_OFFSET(0xC59F0B0)

namespace offsets {
struct LACEAOFMMDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87688u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_JsonParameters_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Attributes_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_JsonPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ImagePath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_SkillDescription_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_IsShowHealthBar_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC59F120u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xC59EF00u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xC59EF10u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xC59EF20u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xC59EF30u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xC59EF40u;
    static constexpr ::std::uintptr_t kRva_get_IsShowHealthBar = 0xC59EF50u;
    static constexpr ::std::uintptr_t kRva_set_IsShowHealthBar = 0xC59EF60u;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xC59EF70u;
    static constexpr ::std::uintptr_t kRva_set_ImagePath = 0xC59EF80u;
    static constexpr ::std::uintptr_t kRva_get_SkillDescription = 0xC59EF90u;
    static constexpr ::std::uintptr_t kRva_set_SkillDescription = 0xC59EFA0u;
    static constexpr ::std::uintptr_t kRva_get_JsonPath = 0xC59EFB0u;
    static constexpr ::std::uintptr_t kRva_set_JsonPath = 0xC59EFC0u;
    static constexpr ::std::uintptr_t kRva_get_Attributes = 0xC59EFD0u;
    static constexpr ::std::uintptr_t kRva_set_Attributes = 0xC59EFE0u;
    static constexpr ::std::uintptr_t kRva_get_JsonParameters = 0xC59EFF0u;
    static constexpr ::std::uintptr_t kRva_set_JsonParameters = 0xC59F000u;
    static constexpr ::std::uintptr_t kRva_BHOCANJABKC = 0xC59F010u;
    static constexpr ::std::uintptr_t kRva_BDLJCMOCHDJ = 0xC59F060u;
    static constexpr ::std::uintptr_t kRva_CIOAJDNPGGP = 0xC59F0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LACEAOFMMDF_TypeDefinitionIndex = 87688u;
#pragma pack(push, 1)
class LACEAOFMMDF : public ::Il2CppObject {
public:
    ::Il2CppObject* m_JsonParameters_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Attributes_k_u_BackingField; // 0x18
    ::System::String* m_JsonPath_k_u_BackingField; // 0x20
    ::System::String* m_ImagePath_k_u_BackingField; // 0x28
    ::RPG::GameCore::BangbooEnemyType m_Type_k_u_BackingField; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x38
    ::RPG::Client::TextID m_SkillDescription_k_u_BackingField; // 0x48
    ::System::Boolean m_IsShowHealthBar_k_u_BackingField; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::UInt32 m_ID_k_u_BackingField; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC59F120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LACEAOFMMDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LACEAOFMMDF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xC59EF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LACEAOFMMDF_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LACEAOFMMDF_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xC59EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LACEAOFMMDF_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LACEAOFMMDF_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xC59EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LACEAOFMMDF_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LACEAOFMMDF_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::BangbooEnemyType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xC59EF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::BangbooEnemyType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LACEAOFMMDF_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BangbooEnemyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LACEAOFMMDF_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::GameCore::BangbooEnemyType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xC59EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::GameCore::BangbooEnemyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LACEAOFMMDF_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BangbooEnemyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LACEAOFMMDF_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShowHealthBar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowHealthBar { static constexpr ::std::uintptr_t rva = 0xC59EF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowHealthBar"; using Fn = Fn_get_IsShowHealthBar; };
    ::System::Boolean get_IsShowHealthBar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LACEAOFMMDF_GET_ISSHOWHEALTHBAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LACEAOFMMDF_GET_ISSHOWHEALTHBAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShowHealthBar = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowHealthBar { static constexpr ::std::uintptr_t rva = 0xC59EF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowHealthBar"; using Fn = Fn_set_IsShowHealthBar; };
    ::System::Void set_IsShowHealthBar(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LACEAOFMMDF_SET_ISSHOWHEALTHBAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LACEAOFMMDF_SET_ISSHOWHEALTHBAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xC59EF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LACEAOFMMDF_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LACEAOFMMDF_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ImagePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ImagePath { static constexpr ::std::uintptr_t rva = 0xC59EF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ImagePath"; using Fn = Fn_set_ImagePath; };
    ::System::Void set_ImagePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LACEAOFMMDF_SET_IMAGEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LACEAOFMMDF_SET_IMAGEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillDescription = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillDescription { static constexpr ::std::uintptr_t rva = 0xC59EF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillDescription"; using Fn = Fn_get_SkillDescription; };
    ::RPG::Client::TextID get_SkillDescription(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LACEAOFMMDF_GET_SKILLDESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LACEAOFMMDF_GET_SKILLDESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillDescription = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_SkillDescription { static constexpr ::std::uintptr_t rva = 0xC59EFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillDescription"; using Fn = Fn_set_SkillDescription; };
    ::System::Void set_SkillDescription(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LACEAOFMMDF_SET_SKILLDESCRIPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LACEAOFMMDF_SET_SKILLDESCRIPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_JsonPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_JsonPath { static constexpr ::std::uintptr_t rva = 0xC59EFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_JsonPath"; using Fn = Fn_get_JsonPath; };
    ::System::String* get_JsonPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LACEAOFMMDF_GET_JSONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LACEAOFMMDF_GET_JSONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_JsonPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_JsonPath { static constexpr ::std::uintptr_t rva = 0xC59EFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_JsonPath"; using Fn = Fn_set_JsonPath; };
    ::System::Void set_JsonPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LACEAOFMMDF_SET_JSONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LACEAOFMMDF_SET_JSONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Attributes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attributes { static constexpr ::std::uintptr_t rva = 0xC59EFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Attributes"; using Fn = Fn_get_Attributes; };
    ::Il2CppObject* get_Attributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LACEAOFMMDF_GET_ATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LACEAOFMMDF_GET_ATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Attributes = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Attributes { static constexpr ::std::uintptr_t rva = 0xC59EFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Attributes"; using Fn = Fn_set_Attributes; };
    ::System::Void set_Attributes(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LACEAOFMMDF_SET_ATTRIBUTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LACEAOFMMDF_SET_ATTRIBUTES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_JsonParameters = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_JsonParameters { static constexpr ::std::uintptr_t rva = 0xC59EFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_JsonParameters"; using Fn = Fn_get_JsonParameters; };
    ::Il2CppObject* get_JsonParameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LACEAOFMMDF_GET_JSONPARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LACEAOFMMDF_GET_JSONPARAMETERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_JsonParameters = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_JsonParameters { static constexpr ::std::uintptr_t rva = 0xC59F000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_JsonParameters"; using Fn = Fn_set_JsonParameters; };
    ::System::Void set_JsonParameters(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LACEAOFMMDF_SET_JSONPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LACEAOFMMDF_SET_JSONPARAMETERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BHOCANJABKC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BHOCANJABKC { static constexpr ::std::uintptr_t rva = 0xC59F010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHOCANJABKC"; using Fn = Fn_BHOCANJABKC; };
    ::System::Boolean BHOCANJABKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LACEAOFMMDF_BHOCANJABKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LACEAOFMMDF_BHOCANJABKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BDLJCMOCHDJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BDLJCMOCHDJ { static constexpr ::std::uintptr_t rva = 0xC59F060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDLJCMOCHDJ"; using Fn = Fn_BDLJCMOCHDJ; };
    ::System::Boolean BDLJCMOCHDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LACEAOFMMDF_BDLJCMOCHDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LACEAOFMMDF_BDLJCMOCHDJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CIOAJDNPGGP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CIOAJDNPGGP { static constexpr ::std::uintptr_t rva = 0xC59F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIOAJDNPGGP"; using Fn = Fn_CIOAJDNPGGP; };
    ::System::Boolean CIOAJDNPGGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LACEAOFMMDF_CIOAJDNPGGP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LACEAOFMMDF_CIOAJDNPGGP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LACEAOFMMDF) == 0x60, "LACEAOFMMDF size mismatch");
static_assert(offsetof(LACEAOFMMDF, m_JsonParameters_k_u_BackingField) == 0x10, "LACEAOFMMDF.m_JsonParameters_k_u_BackingField offset mismatch");
static_assert(offsetof(LACEAOFMMDF, m_Attributes_k_u_BackingField) == 0x18, "LACEAOFMMDF.m_Attributes_k_u_BackingField offset mismatch");
static_assert(offsetof(LACEAOFMMDF, m_JsonPath_k_u_BackingField) == 0x20, "LACEAOFMMDF.m_JsonPath_k_u_BackingField offset mismatch");
static_assert(offsetof(LACEAOFMMDF, m_ImagePath_k_u_BackingField) == 0x28, "LACEAOFMMDF.m_ImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(LACEAOFMMDF, m_Type_k_u_BackingField) == 0x30, "LACEAOFMMDF.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(LACEAOFMMDF, m_Name_k_u_BackingField) == 0x38, "LACEAOFMMDF.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(LACEAOFMMDF, m_SkillDescription_k_u_BackingField) == 0x48, "LACEAOFMMDF.m_SkillDescription_k_u_BackingField offset mismatch");
static_assert(offsetof(LACEAOFMMDF, m_IsShowHealthBar_k_u_BackingField) == 0x58, "LACEAOFMMDF.m_IsShowHealthBar_k_u_BackingField offset mismatch");
static_assert(offsetof(LACEAOFMMDF, m_ID_k_u_BackingField) == 0x5C, "LACEAOFMMDF.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
