#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_CHENLING_SOLDIERINITDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE804A40)
#define RPG_CLIENT_LITTLEGAME_CHENLING_SOLDIERINITDATA_GET_UID_OFFSET UNITYSDK_OFFSET(0xE805200)
#define RPG_CLIENT_LITTLEGAME_CHENLING_SOLDIERINITDATA_SET_UID_OFFSET UNITYSDK_OFFSET(0xE805210)
#define RPG_CLIENT_LITTLEGAME_CHENLING_SOLDIERINITDATA_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0xE805220)
#define RPG_CLIENT_LITTLEGAME_CHENLING_SOLDIERINITDATA_SET_MAXHP_OFFSET UNITYSDK_OFFSET(0xE805230)
#define RPG_CLIENT_LITTLEGAME_CHENLING_SOLDIERINITDATA_GET_ISALLY_OFFSET UNITYSDK_OFFSET(0xE805240)
#define RPG_CLIENT_LITTLEGAME_CHENLING_SOLDIERINITDATA_SET_ISALLY_OFFSET UNITYSDK_OFFSET(0xE805250)
#define RPG_CLIENT_LITTLEGAME_CHENLING_SOLDIERINITDATA_GET_ROOTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xE805260)
#define RPG_CLIENT_LITTLEGAME_CHENLING_SOLDIERINITDATA_SET_ROOTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xE805270)

namespace RPG::Client::LittleGame::ChenLing {
namespace offsets {
struct SoldierInitData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82145u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RootTransform_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsAlly_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_UID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_MaxHP_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE804A40u;
    static constexpr ::std::uintptr_t kRva_get_UID = 0xE805200u;
    static constexpr ::std::uintptr_t kRva_set_UID = 0xE805210u;
    static constexpr ::std::uintptr_t kRva_get_MaxHP = 0xE805220u;
    static constexpr ::std::uintptr_t kRva_set_MaxHP = 0xE805230u;
    static constexpr ::std::uintptr_t kRva_get_IsAlly = 0xE805240u;
    static constexpr ::std::uintptr_t kRva_set_IsAlly = 0xE805250u;
    static constexpr ::std::uintptr_t kRva_get_RootTransform = 0xE805260u;
    static constexpr ::std::uintptr_t kRva_set_RootTransform = 0xE805270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SoldierInitData_TypeDefinitionIndex = 82145u;
#pragma pack(push, 1)
class SoldierInitData : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* m_RootTransform_k_u_BackingField; // 0x10
    ::System::Boolean m_IsAlly_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 m_UID_k_u_BackingField; // 0x1C
    ::System::Int32 m_MaxHP_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE804A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Transform* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_SOLDIERINITDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_SOLDIERINITDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_UID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UID { static constexpr ::std::uintptr_t rva = 0xE805200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UID"; using Fn = Fn_get_UID; };
    ::System::Int32 get_UID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_SOLDIERINITDATA_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_SOLDIERINITDATA_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_UID { static constexpr ::std::uintptr_t rva = 0xE805210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UID"; using Fn = Fn_set_UID; };
    ::System::Void set_UID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_SOLDIERINITDATA_SET_UID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_SOLDIERINITDATA_SET_UID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxHP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHP { static constexpr ::std::uintptr_t rva = 0xE805220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxHP"; using Fn = Fn_get_MaxHP; };
    ::System::Int32 get_MaxHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_SOLDIERINITDATA_GET_MAXHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_SOLDIERINITDATA_GET_MAXHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxHP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxHP { static constexpr ::std::uintptr_t rva = 0xE805230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxHP"; using Fn = Fn_set_MaxHP; };
    ::System::Void set_MaxHP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_SOLDIERINITDATA_SET_MAXHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_SOLDIERINITDATA_SET_MAXHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAlly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAlly { static constexpr ::std::uintptr_t rva = 0xE805240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAlly"; using Fn = Fn_get_IsAlly; };
    ::System::Boolean get_IsAlly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_SOLDIERINITDATA_GET_ISALLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_SOLDIERINITDATA_GET_ISALLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAlly = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAlly { static constexpr ::std::uintptr_t rva = 0xE805250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAlly"; using Fn = Fn_set_IsAlly; };
    ::System::Void set_IsAlly(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_SOLDIERINITDATA_SET_ISALLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_SOLDIERINITDATA_SET_ISALLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RootTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RootTransform { static constexpr ::std::uintptr_t rva = 0xE805260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RootTransform"; using Fn = Fn_get_RootTransform; };
    ::UnityEngine::Transform* get_RootTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_SOLDIERINITDATA_GET_ROOTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_SOLDIERINITDATA_GET_ROOTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RootTransform = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_RootTransform { static constexpr ::std::uintptr_t rva = 0xE805270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RootTransform"; using Fn = Fn_set_RootTransform; };
    ::System::Void set_RootTransform(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_SOLDIERINITDATA_SET_ROOTTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_SOLDIERINITDATA_SET_ROOTTRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SoldierInitData) == 0x28, "SoldierInitData size mismatch");
static_assert(offsetof(SoldierInitData, m_RootTransform_k_u_BackingField) == 0x10, "SoldierInitData.m_RootTransform_k_u_BackingField offset mismatch");
static_assert(offsetof(SoldierInitData, m_IsAlly_k_u_BackingField) == 0x18, "SoldierInitData.m_IsAlly_k_u_BackingField offset mismatch");
static_assert(offsetof(SoldierInitData, m_UID_k_u_BackingField) == 0x1C, "SoldierInitData.m_UID_k_u_BackingField offset mismatch");
static_assert(offsetof(SoldierInitData, m_MaxHP_k_u_BackingField) == 0x20, "SoldierInitData.m_MaxHP_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ChenLing
