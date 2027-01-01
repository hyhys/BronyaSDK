#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTVALUECOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xE6A87B0)
#define RPG_CLIENT_GRIDFIGHTVALUECOMPONENT_TRYGETVALUE_OFFSET UNITYSDK_OFFSET(0xE6A8840)
#define RPG_CLIENT_GRIDFIGHTVALUECOMPONENT_UPDATEVALUE_OFFSET UNITYSDK_OFFSET(0xE6A8910)
#define RPG_CLIENT_GRIDFIGHTVALUECOMPONENT_TRYGETVALUEFROMTEAM_OFFSET UNITYSDK_OFFSET(0xE6A8EF0)
#define RPG_CLIENT_GRIDFIGHTVALUECOMPONENT_INITVALUE_OFFSET UNITYSDK_OFFSET(0xE6A8960)
#define RPG_CLIENT_GRIDFIGHTVALUECOMPONENT_GETVARIABLECOMPILER_OFFSET UNITYSDK_OFFSET(0xE6A9A50)
#define RPG_CLIENT_GRIDFIGHTVALUECOMPONENT_GETQUALITYCOMPILER_OFFSET UNITYSDK_OFFSET(0xE6AA520)
#define RPG_CLIENT_GRIDFIGHTVALUECOMPONENT_GETVALUEMAP_OFFSET UNITYSDK_OFFSET(0xE6A9B50)
#define RPG_CLIENT_GRIDFIGHTVALUECOMPONENT_GET_VALUEMAP_OFFSET UNITYSDK_OFFSET(0xE6AA590)
#define RPG_CLIENT_GRIDFIGHTVALUECOMPONENT_SET_VALUEMAP_OFFSET UNITYSDK_OFFSET(0xE6AA5A0)
#define RPG_CLIENT_GRIDFIGHTVALUECOMPONENT_GET_ROLE_OFFSET UNITYSDK_OFFSET(0xE6AA5B0)
#define RPG_CLIENT_GRIDFIGHTVALUECOMPONENT_SET_ROLE_OFFSET UNITYSDK_OFFSET(0xE6AA5C0)

namespace RPG::Client {
namespace offsets {
struct GridFightValueComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68073u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ValueMap_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DataContext = 0x18u;
    static constexpr ::std::size_t kField_m_Role_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6A87B0u;
    static constexpr ::std::uintptr_t kRva_TryGetValue = 0xE6A8840u;
    static constexpr ::std::uintptr_t kRva_UpdateValue = 0xE6A8910u;
    static constexpr ::std::uintptr_t kRva_TryGetValueFromTeam = 0xE6A8EF0u;
    static constexpr ::std::uintptr_t kRva_m_InitValue = 0xE6A8960u;
    static constexpr ::std::uintptr_t kRva_GetVariableCompiler = 0xE6A9A50u;
    static constexpr ::std::uintptr_t kRva_GetQualityCompiler = 0xE6AA520u;
    static constexpr ::std::uintptr_t kRva_m_GetValueMap = 0xE6A9B50u;
    static constexpr ::std::uintptr_t kRva_get_ValueMap = 0xE6AA590u;
    static constexpr ::std::uintptr_t kRva_set_ValueMap = 0xE6AA5A0u;
    static constexpr ::std::uintptr_t kRva_get_Role = 0xE6AA5B0u;
    static constexpr ::std::uintptr_t kRva_set_Role = 0xE6AA5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightValueComponent_TypeDefinitionIndex = 68073u;
#pragma pack(push, 1)
class GridFightValueComponent : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightValueComponent__u_u_c;
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::FixPoint>* m_ValueMap_k_u_BackingField; // 0x10
    ::NDPFOOJIAIJ* m_DataContext; // 0x18
    ::RPG::Client::GridFightRole* m_Role_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightRole*, ::NDPFOOJIAIJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6A87B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightRole* a1, ::NDPFOOJIAIJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTVALUECOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRole*, ::NDPFOOJIAIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTVALUECOMPONENT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetValue = ::System::Boolean (*)(void*, ::System::String*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_TryGetValue { static constexpr ::std::uintptr_t rva = 0xE6A8840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetValue"; using Fn = Fn_TryGetValue; };
    ::System::Boolean TryGetValue(::System::String* a1, ::RPG::GameCore::FixPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTVALUECOMPONENT_TRYGETVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTVALUECOMPONENT_TRYGETVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateValue = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateValue { static constexpr ::std::uintptr_t rva = 0xE6A8910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateValue"; using Fn = Fn_UpdateValue; };
    ::System::Void UpdateValue(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTVALUECOMPONENT_UPDATEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTVALUECOMPONENT_UPDATEVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetValueFromTeam = ::System::Boolean (*)(void*, ::System::String*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_TryGetValueFromTeam { static constexpr ::std::uintptr_t rva = 0xE6A8EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetValueFromTeam"; using Fn = Fn_TryGetValueFromTeam; };
    ::System::Boolean TryGetValueFromTeam(::System::String* a1, ::RPG::GameCore::FixPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTVALUECOMPONENT_TRYGETVALUEFROMTEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTVALUECOMPONENT_TRYGETVALUEFROMTEAM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitValue = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_InitValue { static constexpr ::std::uintptr_t rva = 0xE6A8960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitValue"; using Fn = Fn_m_InitValue; };
    ::System::Void m_InitValue(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTVALUECOMPONENT_INITVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTVALUECOMPONENT_INITVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetVariableCompiler = ::RPG::Client::GridFightRichTextNodeCompiler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetVariableCompiler { static constexpr ::std::uintptr_t rva = 0xE6A9A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVariableCompiler"; using Fn = Fn_GetVariableCompiler; };
    ::RPG::Client::GridFightRichTextNodeCompiler* GetVariableCompiler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTVALUECOMPONENT_GETVARIABLECOMPILER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRichTextNodeCompiler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTVALUECOMPONENT_GETVARIABLECOMPILER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetQualityCompiler = ::RPG::Client::GridFightRichTextNodeCompiler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetQualityCompiler { static constexpr ::std::uintptr_t rva = 0xE6AA520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQualityCompiler"; using Fn = Fn_GetQualityCompiler; };
    ::RPG::Client::GridFightRichTextNodeCompiler* GetQualityCompiler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTVALUECOMPONENT_GETQUALITYCOMPILER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRichTextNodeCompiler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTVALUECOMPONENT_GETQUALITYCOMPILER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetValueMap = ::Il2CppDictionary<::System::String*, ::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetValueMap { static constexpr ::std::uintptr_t rva = 0xE6A9B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetValueMap"; using Fn = Fn_m_GetValueMap; };
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::FixPoint>* m_GetValueMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTVALUECOMPONENT_GETVALUEMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTVALUECOMPONENT_GETVALUEMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ValueMap = ::Il2CppDictionary<::System::String*, ::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueMap { static constexpr ::std::uintptr_t rva = 0xE6AA590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ValueMap"; using Fn = Fn_get_ValueMap; };
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::FixPoint>* get_ValueMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTVALUECOMPONENT_GET_VALUEMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTVALUECOMPONENT_GET_VALUEMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ValueMap = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_set_ValueMap { static constexpr ::std::uintptr_t rva = 0xE6AA5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ValueMap"; using Fn = Fn_set_ValueMap; };
    ::System::Void set_ValueMap(::Il2CppDictionary<::System::String*, ::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTVALUECOMPONENT_SET_VALUEMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTVALUECOMPONENT_SET_VALUEMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Role = ::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Role { static constexpr ::std::uintptr_t rva = 0xE6AA5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Role"; using Fn = Fn_get_Role; };
    ::RPG::Client::GridFightRole* get_Role(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTVALUECOMPONENT_GET_ROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTVALUECOMPONENT_GET_ROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Role = ::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_set_Role { static constexpr ::std::uintptr_t rva = 0xE6AA5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Role"; using Fn = Fn_set_Role; };
    ::System::Void set_Role(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTVALUECOMPONENT_SET_ROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTVALUECOMPONENT_SET_ROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightValueComponent) == 0x28, "GridFightValueComponent size mismatch");
static_assert(offsetof(GridFightValueComponent, m_ValueMap_k_u_BackingField) == 0x10, "GridFightValueComponent.m_ValueMap_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightValueComponent, m_DataContext) == 0x18, "GridFightValueComponent.m_DataContext offset mismatch");
static_assert(offsetof(GridFightValueComponent, m_Role_k_u_BackingField) == 0x20, "GridFightValueComponent.m_Role_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
