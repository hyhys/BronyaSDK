#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PAPOPANPGIJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7AB300)
#define PAPOPANPGIJ_GET_LITTLEGAMEENTITY_OFFSET UNITYSDK_OFFSET(0x1E7AB280)
#define PAPOPANPGIJ_SET_LITTLEGAMEENTITY_OFFSET UNITYSDK_OFFSET(0x1E7AB290)
#define PAPOPANPGIJ_GET_LITTLEGAMECOREINSTANCE_OFFSET UNITYSDK_OFFSET(0x1E7AB2A0)
#define PAPOPANPGIJ_SET_LITTLEGAMECOREINSTANCE_OFFSET UNITYSDK_OFFSET(0x1E7AB2B0)
#define PAPOPANPGIJ_GET_ROOTSTATE_OFFSET UNITYSDK_OFFSET(0x1E7AB2C0)
#define PAPOPANPGIJ_SET_ROOTSTATE_OFFSET UNITYSDK_OFFSET(0x1E7AB2D0)
#define PAPOPANPGIJ_GET_AIROOT_OFFSET UNITYSDK_OFFSET(0x1E7AB2E0)
#define PAPOPANPGIJ_SET_AIROOT_OFFSET UNITYSDK_OFFSET(0x1E7AB2F0)

namespace offsets {
struct PAPOPANPGIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38596u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RootState_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LittleGameCoreInstance_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LittleGameEntity_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AIRoot_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7AB300u;
    static constexpr ::std::uintptr_t kRva_get_LittleGameEntity = 0x1E7AB280u;
    static constexpr ::std::uintptr_t kRva_set_LittleGameEntity = 0x1E7AB290u;
    static constexpr ::std::uintptr_t kRva_get_LittleGameCoreInstance = 0x1E7AB2A0u;
    static constexpr ::std::uintptr_t kRva_set_LittleGameCoreInstance = 0x1E7AB2B0u;
    static constexpr ::std::uintptr_t kRva_get_RootState = 0x1E7AB2C0u;
    static constexpr ::std::uintptr_t kRva_set_RootState = 0x1E7AB2D0u;
    static constexpr ::std::uintptr_t kRva_get_AIRoot = 0x1E7AB2E0u;
    static constexpr ::std::uintptr_t kRva_set_AIRoot = 0x1E7AB2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PAPOPANPGIJ_TypeDefinitionIndex = 38596u;
#pragma pack(push, 1)
class PAPOPANPGIJ : public ::Il2CppObject {
public:
    ::GCEBGLLMGPE* m_RootState_k_u_BackingField; // 0x10
    ::LIAIOEBDNEE* m_LittleGameCoreInstance_k_u_BackingField; // 0x18
    ::Entitas::IEntity* m_LittleGameEntity_k_u_BackingField; // 0x20
    ::GCEBGLLMGPE* m_AIRoot_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7AB300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAPOPANPGIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAPOPANPGIJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LittleGameEntity = ::Entitas::IEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LittleGameEntity { static constexpr ::std::uintptr_t rva = 0x1E7AB280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LittleGameEntity"; using Fn = Fn_get_LittleGameEntity; };
    ::Entitas::IEntity* get_LittleGameEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAPOPANPGIJ_GET_LITTLEGAMEENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::IEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAPOPANPGIJ_GET_LITTLEGAMEENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LittleGameEntity = ::System::Void (*)(void*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_set_LittleGameEntity { static constexpr ::std::uintptr_t rva = 0x1E7AB290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LittleGameEntity"; using Fn = Fn_set_LittleGameEntity; };
    ::System::Void set_LittleGameEntity(::Entitas::IEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAPOPANPGIJ_SET_LITTLEGAMEENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAPOPANPGIJ_SET_LITTLEGAMEENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LittleGameCoreInstance = ::LIAIOEBDNEE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LittleGameCoreInstance { static constexpr ::std::uintptr_t rva = 0x1E7AB2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LittleGameCoreInstance"; using Fn = Fn_get_LittleGameCoreInstance; };
    ::LIAIOEBDNEE* get_LittleGameCoreInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAPOPANPGIJ_GET_LITTLEGAMECOREINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LIAIOEBDNEE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAPOPANPGIJ_GET_LITTLEGAMECOREINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LittleGameCoreInstance = ::System::Void (*)(void*, ::LIAIOEBDNEE*, const ::MethodInfo*);
    struct Hook_set_LittleGameCoreInstance { static constexpr ::std::uintptr_t rva = 0x1E7AB2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LittleGameCoreInstance"; using Fn = Fn_set_LittleGameCoreInstance; };
    ::System::Void set_LittleGameCoreInstance(::LIAIOEBDNEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAPOPANPGIJ_SET_LITTLEGAMECOREINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LIAIOEBDNEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAPOPANPGIJ_SET_LITTLEGAMECOREINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RootState = ::GCEBGLLMGPE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RootState { static constexpr ::std::uintptr_t rva = 0x1E7AB2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RootState"; using Fn = Fn_get_RootState; };
    ::GCEBGLLMGPE* get_RootState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAPOPANPGIJ_GET_ROOTSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GCEBGLLMGPE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAPOPANPGIJ_GET_ROOTSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RootState = ::System::Void (*)(void*, ::GCEBGLLMGPE*, const ::MethodInfo*);
    struct Hook_set_RootState { static constexpr ::std::uintptr_t rva = 0x1E7AB2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RootState"; using Fn = Fn_set_RootState; };
    ::System::Void set_RootState(::GCEBGLLMGPE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAPOPANPGIJ_SET_ROOTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GCEBGLLMGPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAPOPANPGIJ_SET_ROOTSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AIRoot = ::GCEBGLLMGPE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AIRoot { static constexpr ::std::uintptr_t rva = 0x1E7AB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AIRoot"; using Fn = Fn_get_AIRoot; };
    ::GCEBGLLMGPE* get_AIRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAPOPANPGIJ_GET_AIROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GCEBGLLMGPE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAPOPANPGIJ_GET_AIROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AIRoot = ::System::Void (*)(void*, ::GCEBGLLMGPE*, const ::MethodInfo*);
    struct Hook_set_AIRoot { static constexpr ::std::uintptr_t rva = 0x1E7AB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AIRoot"; using Fn = Fn_set_AIRoot; };
    ::System::Void set_AIRoot(::GCEBGLLMGPE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAPOPANPGIJ_SET_AIROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GCEBGLLMGPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAPOPANPGIJ_SET_AIROOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PAPOPANPGIJ) == 0x30, "PAPOPANPGIJ size mismatch");
static_assert(offsetof(PAPOPANPGIJ, m_RootState_k_u_BackingField) == 0x10, "PAPOPANPGIJ.m_RootState_k_u_BackingField offset mismatch");
static_assert(offsetof(PAPOPANPGIJ, m_LittleGameCoreInstance_k_u_BackingField) == 0x18, "PAPOPANPGIJ.m_LittleGameCoreInstance_k_u_BackingField offset mismatch");
static_assert(offsetof(PAPOPANPGIJ, m_LittleGameEntity_k_u_BackingField) == 0x20, "PAPOPANPGIJ.m_LittleGameEntity_k_u_BackingField offset mismatch");
static_assert(offsetof(PAPOPANPGIJ, m_AIRoot_k_u_BackingField) == 0x28, "PAPOPANPGIJ.m_AIRoot_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
