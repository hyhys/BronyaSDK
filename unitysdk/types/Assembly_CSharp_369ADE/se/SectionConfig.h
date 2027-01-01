#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xED931E0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_CREATE_OFFSET UNITYSDK_OFFSET(0xED93160)
#define RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_GET_SECTIONID_OFFSET UNITYSDK_OFFSET(0xED931F0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_SET_SECTIONID_OFFSET UNITYSDK_OFFSET(0xED93200)
#define RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_GET_INDICES_OFFSET UNITYSDK_OFFSET(0xED93210)
#define RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_SET_INDICES_OFFSET UNITYSDK_OFFSET(0xED93220)
#define RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_GET_SECTIONVERTICES_OFFSET UNITYSDK_OFFSET(0xED93230)
#define RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_GET_HASFOG_OFFSET UNITYSDK_OFFSET(0xED8DBC0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_GET_FOGID_OFFSET UNITYSDK_OFFSET(0xED93280)
#define RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_SET_FOGID_OFFSET UNITYSDK_OFFSET(0xED93290)
#define RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_GET_FOGOFWARCONFIG_OFFSET UNITYSDK_OFFSET(0xED932A0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_SET_FOGOFWARCONFIG_OFFSET UNITYSDK_OFFSET(0xED932B0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_SETFOGID_OFFSET UNITYSDK_OFFSET(0xED932C0)

namespace RPG::Client::NavMap::FiveDim {
namespace offsets {
struct SectionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78062u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Indices_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_u_u_FogOfWarConfig_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_FogID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SectionID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED931E0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xED93160u;
    static constexpr ::std::uintptr_t kRva_get_SectionID = 0xED931F0u;
    static constexpr ::std::uintptr_t kRva_set_SectionID = 0xED93200u;
    static constexpr ::std::uintptr_t kRva_get_Indices = 0xED93210u;
    static constexpr ::std::uintptr_t kRva_set_Indices = 0xED93220u;
    static constexpr ::std::uintptr_t kRva_get_SectionVertices = 0xED93230u;
    static constexpr ::std::uintptr_t kRva_get_HasFog = 0xED8DBC0u;
    static constexpr ::std::uintptr_t kRva_get_FogID = 0xED93280u;
    static constexpr ::std::uintptr_t kRva_set_FogID = 0xED93290u;
    static constexpr ::std::uintptr_t kRva_get_u_FogOfWarConfig = 0xED932A0u;
    static constexpr ::std::uintptr_t kRva_set_u_FogOfWarConfig = 0xED932B0u;
    static constexpr ::std::uintptr_t kRva_SetFogID = 0xED932C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SectionConfig_TypeDefinitionIndex = 78062u;
#pragma pack(push, 1)
class SectionConfig : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* m_Indices_k_u_BackingField; // 0x10
    ::JBOLKLEHLME* u_u_FogOfWarConfig_k_u_BackingField; // 0x18
    ::std::uint8_t m_FogID_k_u_BackingField[0x8]; // 0x20 (opaque: System.Nullable<System.UInt32>)
    ::System::UInt32 m_SectionID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED931E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::NavMap::FiveDim::SectionConfig* (*)(::RPG::GameCore::FiveDimSectionConfig*, ::JBOLKLEHLME*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xED93160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::NavMap::FiveDim::SectionConfig* Create(::RPG::GameCore::FiveDimSectionConfig* a1, ::JBOLKLEHLME* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::FiveDim::SectionConfig* (*)(::RPG::GameCore::FiveDimSectionConfig*, ::JBOLKLEHLME*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_SectionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SectionID { static constexpr ::std::uintptr_t rva = 0xED931F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SectionID"; using Fn = Fn_get_SectionID; };
    ::System::UInt32 get_SectionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_GET_SECTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_GET_SECTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SectionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SectionID { static constexpr ::std::uintptr_t rva = 0xED93200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SectionID"; using Fn = Fn_set_SectionID; };
    ::System::Void set_SectionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_SET_SECTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_SET_SECTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Indices = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Indices { static constexpr ::std::uintptr_t rva = 0xED93210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Indices"; using Fn = Fn_get_Indices; };
    ::Il2CppArray<::System::UInt32>* get_Indices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_GET_INDICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_GET_INDICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Indices = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_Indices { static constexpr ::std::uintptr_t rva = 0xED93220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Indices"; using Fn = Fn_set_Indices; };
    ::System::Void set_Indices(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_SET_INDICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_SET_INDICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SectionVertices = ::Il2CppArray<::RPG::MVector2>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SectionVertices { static constexpr ::std::uintptr_t rva = 0xED93230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SectionVertices"; using Fn = Fn_get_SectionVertices; };
    ::Il2CppArray<::RPG::MVector2>* get_SectionVertices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_GET_SECTIONVERTICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::MVector2>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_GET_SECTIONVERTICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasFog = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasFog { static constexpr ::std::uintptr_t rva = 0xED8DBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasFog"; using Fn = Fn_get_HasFog; };
    ::System::Boolean get_HasFog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_GET_HASFOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_GET_HASFOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FogID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FogID { static constexpr ::std::uintptr_t rva = 0xED93280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FogID"; using Fn = Fn_get_FogID; };
    ::Il2CppObject* get_FogID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_GET_FOGID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_GET_FOGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FogID = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_FogID { static constexpr ::std::uintptr_t rva = 0xED93290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FogID"; using Fn = Fn_set_FogID; };
    ::System::Void set_FogID(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_SET_FOGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_SET_FOGID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_FogOfWarConfig = ::JBOLKLEHLME* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_FogOfWarConfig { static constexpr ::std::uintptr_t rva = 0xED932A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__FogOfWarConfig"; using Fn = Fn_get_u_FogOfWarConfig; };
    ::JBOLKLEHLME* get_u_FogOfWarConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_GET_FOGOFWARCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBOLKLEHLME* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_GET_FOGOFWARCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_FogOfWarConfig = ::System::Void (*)(void*, ::JBOLKLEHLME*, const ::MethodInfo*);
    struct Hook_set_u_FogOfWarConfig { static constexpr ::std::uintptr_t rva = 0xED932B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__FogOfWarConfig"; using Fn = Fn_set_u_FogOfWarConfig; };
    ::System::Void set_u_FogOfWarConfig(::JBOLKLEHLME* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_SET_FOGOFWARCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBOLKLEHLME*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_SET_FOGOFWARCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFogID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetFogID { static constexpr ::std::uintptr_t rva = 0xED932C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFogID"; using Fn = Fn_SetFogID; };
    ::System::Void SetFogID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_SETFOGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_SECTIONCONFIG_SETFOGID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SectionConfig) == 0x30, "SectionConfig size mismatch");
static_assert(offsetof(SectionConfig, m_Indices_k_u_BackingField) == 0x10, "SectionConfig.m_Indices_k_u_BackingField offset mismatch");
static_assert(offsetof(SectionConfig, u_u_FogOfWarConfig_k_u_BackingField) == 0x18, "SectionConfig.u_u_FogOfWarConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(SectionConfig, m_FogID_k_u_BackingField) == 0x20, "SectionConfig.m_FogID_k_u_BackingField offset mismatch");
static_assert(offsetof(SectionConfig, m_SectionID_k_u_BackingField) == 0x28, "SectionConfig.m_SectionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap::FiveDim
