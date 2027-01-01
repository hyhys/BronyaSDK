#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIGHECALOGL_CTOR_OFFSET UNITYSDK_OFFSET(0xC999C10)
#define MIGHECALOGL_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC9991C0)
#define MIGHECALOGL_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC999260)
#define MIGHECALOGL_INIJCJJLPKM_OFFSET UNITYSDK_OFFSET(0xC999450)
#define MIGHECALOGL_MPFKCHHCIMO_OFFSET UNITYSDK_OFFSET(0xC999B60)
#define MIGHECALOGL_LGBHGOKNJNF_OFFSET UNITYSDK_OFFSET(0xC9994F0)

namespace offsets {
struct MIGHECALOGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63483u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBMJJOOCCBD = 0x10u;
    static constexpr ::std::size_t kField_HAHBLPNJOKL = 0x18u;
    static constexpr ::std::size_t kField_IDPCOKGLMMB = 0x20u;
    static constexpr ::std::size_t kField_NCPNKDBIINJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC999C10u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC9991C0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC999260u;
    static constexpr ::std::uintptr_t kRva_INIJCJJLPKM = 0xC999450u;
    static constexpr ::std::uintptr_t kRva_MPFKCHHCIMO = 0xC999B60u;
    static constexpr ::std::uintptr_t kRva_LGBHGOKNJNF = 0xC9994F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIGHECALOGL_TypeDefinitionIndex = 63483u;
#pragma pack(push, 1)
class MIGHECALOGL : public ::Il2CppObject {
public:
    ::System::String* LBMJJOOCCBD; // 0x10
    ::Il2CppObject* HAHBLPNJOKL; // 0x18
    ::UnityEngine::Transform* IDPCOKGLMMB; // 0x20
    ::UnityEngine::Object* NCPNKDBIINJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC999C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHECALOGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHECALOGL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC9991C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::Transform* a1, ::System::String* a2, ::UnityEngine::GameObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHECALOGL_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHECALOGL_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC999260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHECALOGL_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHECALOGL_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_INIJCJJLPKM = ::UnityEngine::GameObject* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_INIJCJJLPKM { static constexpr ::std::uintptr_t rva = 0xC999450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INIJCJJLPKM"; using Fn = Fn_INIJCJJLPKM; };
    ::UnityEngine::GameObject* INIJCJJLPKM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHECALOGL_INIJCJJLPKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHECALOGL_INIJCJJLPKM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MPFKCHHCIMO = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_MPFKCHHCIMO { static constexpr ::std::uintptr_t rva = 0xC999B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPFKCHHCIMO"; using Fn = Fn_MPFKCHHCIMO; };
    ::System::Void MPFKCHHCIMO(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHECALOGL_MPFKCHHCIMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHECALOGL_MPFKCHHCIMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LGBHGOKNJNF = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Single, const ::MethodInfo*);
    struct Hook_LGBHGOKNJNF { static constexpr ::std::uintptr_t rva = 0xC9994F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGBHGOKNJNF"; using Fn = Fn_LGBHGOKNJNF; };
    ::System::Void LGBHGOKNJNF(::UnityEngine::GameObject* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHECALOGL_LGBHGOKNJNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHECALOGL_LGBHGOKNJNF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIGHECALOGL) == 0x30, "MIGHECALOGL size mismatch");
static_assert(offsetof(MIGHECALOGL, LBMJJOOCCBD) == 0x10, "MIGHECALOGL.LBMJJOOCCBD offset mismatch");
static_assert(offsetof(MIGHECALOGL, HAHBLPNJOKL) == 0x18, "MIGHECALOGL.HAHBLPNJOKL offset mismatch");
static_assert(offsetof(MIGHECALOGL, IDPCOKGLMMB) == 0x20, "MIGHECALOGL.IDPCOKGLMMB offset mismatch");
static_assert(offsetof(MIGHECALOGL, NCPNKDBIINJ) == 0x28, "MIGHECALOGL.NCPNKDBIINJ offset mismatch");
UNITYSDK_DIAG_POP
