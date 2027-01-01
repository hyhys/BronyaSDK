#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/po/POIDGGOOMHO__DisplayIntent.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define POIDGGOOMHO_LOKBPPLOFKI_CTOR_OFFSET UNITYSDK_OFFSET(0xD4C9730)
#define POIDGGOOMHO_LOKBPPLOFKI_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0xD4CA6D0)
#define POIDGGOOMHO_LOKBPPLOFKI_GET_INTENT_OFFSET UNITYSDK_OFFSET(0xD4CA6E0)
#define POIDGGOOMHO_LOKBPPLOFKI_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD4CA6F0)
#define POIDGGOOMHO_LOKBPPLOFKI_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD4CA700)
#define POIDGGOOMHO_LOKBPPLOFKI_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xD4CA710)
#define POIDGGOOMHO_LOKBPPLOFKI_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xD4CA730)
#define POIDGGOOMHO_LOKBPPLOFKI_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0xD4CA740)
#define POIDGGOOMHO_LOKBPPLOFKI_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0xD4CA750)
#define POIDGGOOMHO_LOKBPPLOFKI_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xD4C8D30)
#define POIDGGOOMHO_LOKBPPLOFKI_EGDDAGGPIBA_OFFSET UNITYSDK_OFFSET(0xD4C9310)
#define POIDGGOOMHO_LOKBPPLOFKI_CMBOBDEIIAI_OFFSET UNITYSDK_OFFSET(0xD4C8F70)

namespace offsets {
struct POIDGGOOMHO__LOKBPPLOFKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84921u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Entity_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Instance_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Rotation_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_EPFLDJJINLC = 0x30u;
    static constexpr ::std::size_t kField_m_Position_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_Intent_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4C9730u;
    static constexpr ::std::uintptr_t kRva_get_Entity = 0xD4CA6D0u;
    static constexpr ::std::uintptr_t kRva_get_Intent = 0xD4CA6E0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xD4CA6F0u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0xD4CA700u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xD4CA710u;
    static constexpr ::std::uintptr_t kRva_set_Position = 0xD4CA730u;
    static constexpr ::std::uintptr_t kRva_get_Rotation = 0xD4CA740u;
    static constexpr ::std::uintptr_t kRva_set_Rotation = 0xD4CA750u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xD4C8D30u;
    static constexpr ::std::uintptr_t kRva_EGDDAGGPIBA = 0xD4C9310u;
    static constexpr ::std::uintptr_t kRva_CMBOBDEIIAI = 0xD4C8F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POIDGGOOMHO__LOKBPPLOFKI_TypeDefinitionIndex = 84921u;
#pragma pack(push, 1)
class POIDGGOOMHO__LOKBPPLOFKI : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* m_Entity_k_u_BackingField; // 0x10
    ::AJPKLDCIKGL* m_Instance_k_u_BackingField; // 0x18
    ::UnityEngine::Quaternion m_Rotation_k_u_BackingField; // 0x20
    ::System::Boolean EPFLDJJINLC; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::UnityEngine::Vector3 m_Position_k_u_BackingField; // 0x34
    ::POIDGGOOMHO__DisplayIntent m_Intent_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::AJPKLDCIKGL*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::POIDGGOOMHO__DisplayIntent, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4C9730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::AJPKLDCIKGL* a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Quaternion a4, ::POIDGGOOMHO__DisplayIntent a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POIDGGOOMHO_LOKBPPLOFKI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::AJPKLDCIKGL*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::POIDGGOOMHO__DisplayIntent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POIDGGOOMHO_LOKBPPLOFKI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_Entity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entity { static constexpr ::std::uintptr_t rva = 0xD4CA6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Entity"; using Fn = Fn_get_Entity; };
    ::RPG::GameCore::GameEntity* get_Entity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POIDGGOOMHO_LOKBPPLOFKI_GET_ENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POIDGGOOMHO_LOKBPPLOFKI_GET_ENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Intent = ::POIDGGOOMHO__DisplayIntent (*)(void*, const ::MethodInfo*);
    struct Hook_get_Intent { static constexpr ::std::uintptr_t rva = 0xD4CA6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Intent"; using Fn = Fn_get_Intent; };
    ::POIDGGOOMHO__DisplayIntent get_Intent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POIDGGOOMHO_LOKBPPLOFKI_GET_INTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::POIDGGOOMHO__DisplayIntent (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POIDGGOOMHO_LOKBPPLOFKI_GET_INTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::AJPKLDCIKGL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xD4CA6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    ::AJPKLDCIKGL* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POIDGGOOMHO_LOKBPPLOFKI_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJPKLDCIKGL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POIDGGOOMHO_LOKBPPLOFKI_GET_INSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(void*, ::AJPKLDCIKGL*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0xD4CA700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    ::System::Void set_Instance(::AJPKLDCIKGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POIDGGOOMHO_LOKBPPLOFKI_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJPKLDCIKGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POIDGGOOMHO_LOKBPPLOFKI_SET_INSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xD4CA710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::Vector3 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POIDGGOOMHO_LOKBPPLOFKI_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POIDGGOOMHO_LOKBPPLOFKI_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0xD4CA730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POIDGGOOMHO_LOKBPPLOFKI_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POIDGGOOMHO_LOKBPPLOFKI_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rotation { static constexpr ::std::uintptr_t rva = 0xD4CA740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rotation"; using Fn = Fn_get_Rotation; };
    ::UnityEngine::Quaternion get_Rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POIDGGOOMHO_LOKBPPLOFKI_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POIDGGOOMHO_LOKBPPLOFKI_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_Rotation { static constexpr ::std::uintptr_t rva = 0xD4CA750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rotation"; using Fn = Fn_set_Rotation; };
    ::System::Void set_Rotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POIDGGOOMHO_LOKBPPLOFKI_SET_ROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POIDGGOOMHO_LOKBPPLOFKI_SET_ROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::AJPKLDCIKGL*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xD4C8D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::AJPKLDCIKGL* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POIDGGOOMHO_LOKBPPLOFKI_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJPKLDCIKGL*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POIDGGOOMHO_LOKBPPLOFKI_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EGDDAGGPIBA = ::System::Void (*)(void*, ::AJPKLDCIKGL*, const ::MethodInfo*);
    struct Hook_EGDDAGGPIBA { static constexpr ::std::uintptr_t rva = 0xD4C9310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGDDAGGPIBA"; using Fn = Fn_EGDDAGGPIBA; };
    ::System::Void EGDDAGGPIBA(::AJPKLDCIKGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POIDGGOOMHO_LOKBPPLOFKI_EGDDAGGPIBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJPKLDCIKGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POIDGGOOMHO_LOKBPPLOFKI_EGDDAGGPIBA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMBOBDEIIAI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CMBOBDEIIAI { static constexpr ::std::uintptr_t rva = 0xD4C8F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMBOBDEIIAI"; using Fn = Fn_CMBOBDEIIAI; };
    ::System::Boolean CMBOBDEIIAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POIDGGOOMHO_LOKBPPLOFKI_CMBOBDEIIAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POIDGGOOMHO_LOKBPPLOFKI_CMBOBDEIIAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POIDGGOOMHO__LOKBPPLOFKI) == 0x48, "POIDGGOOMHO__LOKBPPLOFKI size mismatch");
static_assert(offsetof(POIDGGOOMHO__LOKBPPLOFKI, m_Entity_k_u_BackingField) == 0x10, "POIDGGOOMHO__LOKBPPLOFKI.m_Entity_k_u_BackingField offset mismatch");
static_assert(offsetof(POIDGGOOMHO__LOKBPPLOFKI, m_Instance_k_u_BackingField) == 0x18, "POIDGGOOMHO__LOKBPPLOFKI.m_Instance_k_u_BackingField offset mismatch");
static_assert(offsetof(POIDGGOOMHO__LOKBPPLOFKI, m_Rotation_k_u_BackingField) == 0x20, "POIDGGOOMHO__LOKBPPLOFKI.m_Rotation_k_u_BackingField offset mismatch");
static_assert(offsetof(POIDGGOOMHO__LOKBPPLOFKI, EPFLDJJINLC) == 0x30, "POIDGGOOMHO__LOKBPPLOFKI.EPFLDJJINLC offset mismatch");
static_assert(offsetof(POIDGGOOMHO__LOKBPPLOFKI, m_Position_k_u_BackingField) == 0x34, "POIDGGOOMHO__LOKBPPLOFKI.m_Position_k_u_BackingField offset mismatch");
static_assert(offsetof(POIDGGOOMHO__LOKBPPLOFKI, m_Intent_k_u_BackingField) == 0x40, "POIDGGOOMHO__LOKBPPLOFKI.m_Intent_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
