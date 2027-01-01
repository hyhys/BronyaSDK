#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define EDPAHELFOKO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5BFB70)
#define EDPAHELFOKO_GET_COLLIDERA_OFFSET UNITYSDK_OFFSET(0x1E5BFB30)
#define EDPAHELFOKO_SET_COLLIDERA_OFFSET UNITYSDK_OFFSET(0x1E5BFB40)
#define EDPAHELFOKO_GET_COLLIDERB_OFFSET UNITYSDK_OFFSET(0x1E5BFB50)
#define EDPAHELFOKO_SET_COLLIDERB_OFFSET UNITYSDK_OFFSET(0x1E5BFB60)

namespace offsets {
struct EDPAHELFOKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38141u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ColliderB_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ColliderA_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5BFB70u;
    static constexpr ::std::uintptr_t kRva_get_ColliderA = 0x1E5BFB30u;
    static constexpr ::std::uintptr_t kRva_set_ColliderA = 0x1E5BFB40u;
    static constexpr ::std::uintptr_t kRva_get_ColliderB = 0x1E5BFB50u;
    static constexpr ::std::uintptr_t kRva_set_ColliderB = 0x1E5BFB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDPAHELFOKO_TypeDefinitionIndex = 38141u;
#pragma pack(push, 1)
class EDPAHELFOKO : public ::Il2CppObject {
public:
    ::IOJGBIAJBIC* m_ColliderB_k_u_BackingField; // 0x10
    ::IOJGBIAJBIC* m_ColliderA_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5BFB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDPAHELFOKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDPAHELFOKO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ColliderA = ::IOJGBIAJBIC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ColliderA { static constexpr ::std::uintptr_t rva = 0x1E5BFB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ColliderA"; using Fn = Fn_get_ColliderA; };
    ::IOJGBIAJBIC* get_ColliderA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDPAHELFOKO_GET_COLLIDERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IOJGBIAJBIC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDPAHELFOKO_GET_COLLIDERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ColliderA = ::System::Void (*)(void*, ::IOJGBIAJBIC*, const ::MethodInfo*);
    struct Hook_set_ColliderA { static constexpr ::std::uintptr_t rva = 0x1E5BFB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ColliderA"; using Fn = Fn_set_ColliderA; };
    ::System::Void set_ColliderA(::IOJGBIAJBIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDPAHELFOKO_SET_COLLIDERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IOJGBIAJBIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDPAHELFOKO_SET_COLLIDERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ColliderB = ::IOJGBIAJBIC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ColliderB { static constexpr ::std::uintptr_t rva = 0x1E5BFB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ColliderB"; using Fn = Fn_get_ColliderB; };
    ::IOJGBIAJBIC* get_ColliderB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDPAHELFOKO_GET_COLLIDERB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IOJGBIAJBIC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDPAHELFOKO_GET_COLLIDERB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ColliderB = ::System::Void (*)(void*, ::IOJGBIAJBIC*, const ::MethodInfo*);
    struct Hook_set_ColliderB { static constexpr ::std::uintptr_t rva = 0x1E5BFB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ColliderB"; using Fn = Fn_set_ColliderB; };
    ::System::Void set_ColliderB(::IOJGBIAJBIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDPAHELFOKO_SET_COLLIDERB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IOJGBIAJBIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDPAHELFOKO_SET_COLLIDERB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDPAHELFOKO) == 0x20, "EDPAHELFOKO size mismatch");
static_assert(offsetof(EDPAHELFOKO, m_ColliderB_k_u_BackingField) == 0x10, "EDPAHELFOKO.m_ColliderB_k_u_BackingField offset mismatch");
static_assert(offsetof(EDPAHELFOKO, m_ColliderA_k_u_BackingField) == 0x18, "EDPAHELFOKO.m_ColliderA_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
