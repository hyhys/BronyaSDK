#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CCCJAOLPOAM_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0x1D30)
#define CCCJAOLPOAM_SET_ENTITY_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define CCCJAOLPOAM_GET_ENGINE_OFFSET UNITYSDK_OFFSET(0x1D40)
#define CCCJAOLPOAM_SET_ENGINE_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define CCCJAOLPOAM_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define CCCJAOLPOAM_SET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x9AE0)
#define CCCJAOLPOAM_GET_COLLIDER_OFFSET UNITYSDK_OFFSET(0x9AF0)
#define CCCJAOLPOAM_SET_COLLIDER_OFFSET UNITYSDK_OFFSET(0x9B00)
#define CCCJAOLPOAM_GET_PHYSICS_OFFSET UNITYSDK_OFFSET(0xB300)
#define CCCJAOLPOAM_SET_PHYSICS_OFFSET UNITYSDK_OFFSET(0xB310)
#define CCCJAOLPOAM_JDEKJLHMPLG_OFFSET UNITYSDK_OFFSET(0xF1D50)
#define CCCJAOLPOAM_PINOKCNDANM_OFFSET UNITYSDK_OFFSET(0xF1D60)

namespace offsets {
struct CCCJAOLPOAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79510u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Entity_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Engine_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_Transform_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Collider_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Physics_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva_get_Entity = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_set_Entity = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_Engine = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_set_Engine = 0x9AC0u;
    static constexpr ::std::uintptr_t kRva_get_Transform = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_set_Transform = 0x9AE0u;
    static constexpr ::std::uintptr_t kRva_get_Collider = 0x9AF0u;
    static constexpr ::std::uintptr_t kRva_set_Collider = 0x9B00u;
    static constexpr ::std::uintptr_t kRva_get_Physics = 0xB300u;
    static constexpr ::std::uintptr_t kRva_set_Physics = 0xB310u;
    static constexpr ::std::uintptr_t kRva_JDEKJLHMPLG = 0xF1D50u;
    static constexpr ::std::uintptr_t kRva_PINOKCNDANM = 0xF1D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCCJAOLPOAM_TypeDefinitionIndex = 79510u;
#pragma pack(push, 1)
struct CCCJAOLPOAM {
    ::GHMGGIHEHJE* m_Entity_k_u_BackingField; // 0x0
    ::NAJMEPONCEL* m_Engine_k_u_BackingField; // 0x8
    ::CKHFKFPPANI* m_Transform_k_u_BackingField; // 0x10
    ::NLJPKPAIILH* m_Collider_k_u_BackingField; // 0x18
    ::LJAIOGHEIBA* m_Physics_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Entity = ::GHMGGIHEHJE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entity { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Entity"; using Fn = Fn_get_Entity; };
    ::GHMGGIHEHJE* get_Entity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCCJAOLPOAM_GET_ENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHMGGIHEHJE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCCJAOLPOAM_GET_ENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Entity = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_set_Entity { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Entity"; using Fn = Fn_set_Entity; };
    ::System::Void set_Entity(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCCJAOLPOAM_SET_ENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCCJAOLPOAM_SET_ENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Engine = ::NAJMEPONCEL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Engine { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Engine"; using Fn = Fn_get_Engine; };
    ::NAJMEPONCEL* get_Engine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCCJAOLPOAM_GET_ENGINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NAJMEPONCEL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCCJAOLPOAM_GET_ENGINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Engine = ::System::Void (*)(void*, ::NAJMEPONCEL*, const ::MethodInfo*);
    struct Hook_set_Engine { static constexpr ::std::uintptr_t rva = 0x9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Engine"; using Fn = Fn_set_Engine; };
    ::System::Void set_Engine(::NAJMEPONCEL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCCJAOLPOAM_SET_ENGINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAJMEPONCEL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCCJAOLPOAM_SET_ENGINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Transform = ::CKHFKFPPANI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Transform { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Transform"; using Fn = Fn_get_Transform; };
    ::CKHFKFPPANI* get_Transform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCCJAOLPOAM_GET_TRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CKHFKFPPANI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCCJAOLPOAM_GET_TRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Transform = ::System::Void (*)(void*, ::CKHFKFPPANI*, const ::MethodInfo*);
    struct Hook_set_Transform { static constexpr ::std::uintptr_t rva = 0x9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Transform"; using Fn = Fn_set_Transform; };
    ::System::Void set_Transform(::CKHFKFPPANI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCCJAOLPOAM_SET_TRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CKHFKFPPANI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCCJAOLPOAM_SET_TRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Collider = ::NLJPKPAIILH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Collider { static constexpr ::std::uintptr_t rva = 0x9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Collider"; using Fn = Fn_get_Collider; };
    ::NLJPKPAIILH* get_Collider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCCJAOLPOAM_GET_COLLIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NLJPKPAIILH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCCJAOLPOAM_GET_COLLIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Collider = ::System::Void (*)(void*, ::NLJPKPAIILH*, const ::MethodInfo*);
    struct Hook_set_Collider { static constexpr ::std::uintptr_t rva = 0x9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Collider"; using Fn = Fn_set_Collider; };
    ::System::Void set_Collider(::NLJPKPAIILH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCCJAOLPOAM_SET_COLLIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NLJPKPAIILH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCCJAOLPOAM_SET_COLLIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Physics = ::LJAIOGHEIBA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Physics { static constexpr ::std::uintptr_t rva = 0xB300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Physics"; using Fn = Fn_get_Physics; };
    ::LJAIOGHEIBA* get_Physics(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCCJAOLPOAM_GET_PHYSICS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJAIOGHEIBA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCCJAOLPOAM_GET_PHYSICS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Physics = ::System::Void (*)(void*, ::LJAIOGHEIBA*, const ::MethodInfo*);
    struct Hook_set_Physics { static constexpr ::std::uintptr_t rva = 0xB310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Physics"; using Fn = Fn_set_Physics; };
    ::System::Void set_Physics(::LJAIOGHEIBA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCCJAOLPOAM_SET_PHYSICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJAIOGHEIBA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCCJAOLPOAM_SET_PHYSICS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDEKJLHMPLG = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_JDEKJLHMPLG { static constexpr ::std::uintptr_t rva = 0xF1D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDEKJLHMPLG"; using Fn = Fn_JDEKJLHMPLG; };
    ::System::Void JDEKJLHMPLG(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCCJAOLPOAM_JDEKJLHMPLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCCJAOLPOAM_JDEKJLHMPLG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PINOKCNDANM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PINOKCNDANM { static constexpr ::std::uintptr_t rva = 0xF1D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PINOKCNDANM"; using Fn = Fn_PINOKCNDANM; };
    ::System::Void PINOKCNDANM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCCJAOLPOAM_PINOKCNDANM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCCJAOLPOAM_PINOKCNDANM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCCJAOLPOAM) == 0x28, "CCCJAOLPOAM size mismatch");
static_assert(offsetof(CCCJAOLPOAM, m_Entity_k_u_BackingField) == 0x0, "CCCJAOLPOAM.m_Entity_k_u_BackingField offset mismatch");
static_assert(offsetof(CCCJAOLPOAM, m_Engine_k_u_BackingField) == 0x8, "CCCJAOLPOAM.m_Engine_k_u_BackingField offset mismatch");
static_assert(offsetof(CCCJAOLPOAM, m_Transform_k_u_BackingField) == 0x10, "CCCJAOLPOAM.m_Transform_k_u_BackingField offset mismatch");
static_assert(offsetof(CCCJAOLPOAM, m_Collider_k_u_BackingField) == 0x18, "CCCJAOLPOAM.m_Collider_k_u_BackingField offset mismatch");
static_assert(offsetof(CCCJAOLPOAM, m_Physics_k_u_BackingField) == 0x20, "CCCJAOLPOAM.m_Physics_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
