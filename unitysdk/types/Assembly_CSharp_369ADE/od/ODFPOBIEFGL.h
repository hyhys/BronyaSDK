#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define ODFPOBIEFGL_CTOR_OFFSET UNITYSDK_OFFSET(0xCEB5EE0)
#define ODFPOBIEFGL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCEB5EF0)
#define ODFPOBIEFGL_HHMFILFAMNA_OFFSET UNITYSDK_OFFSET(0xCEB5F60)
#define ODFPOBIEFGL_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0xCEB6020)
#define ODFPOBIEFGL_EQUALS_OFFSET UNITYSDK_OFFSET(0xCEB6080)

namespace offsets {
struct ODFPOBIEFGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62177u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MDIAMHAKNDK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCEB5EE0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCEB5EF0u;
    static constexpr ::std::uintptr_t kRva_HHMFILFAMNA = 0xCEB5F60u;
    static constexpr int kSlot_HHMFILFAMNA = 4;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0xCEB6020u;
    static constexpr int kSlot_LDAMHBBILAD = 5;
    static constexpr ::std::uintptr_t kRva_Equals = 0xCEB6080u;
    static constexpr int kSlot_Equals = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODFPOBIEFGL_TypeDefinitionIndex = 62177u;
#pragma pack(push, 1)
class ODFPOBIEFGL : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* MDIAMHAKNDK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCEB5EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODFPOBIEFGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODFPOBIEFGL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::ODFPOBIEFGL* (*)(::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCEB5EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::ODFPOBIEFGL* BPLPBPMEODA(::UnityEngine::GameObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODFPOBIEFGL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ODFPOBIEFGL* (*)(::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODFPOBIEFGL_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HHMFILFAMNA = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_HHMFILFAMNA { static constexpr ::std::uintptr_t rva = 0xCEB5F60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HHMFILFAMNA"; using Fn = Fn_HHMFILFAMNA; };
    ::RPG::MVector3 HHMFILFAMNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODFPOBIEFGL_HHMFILFAMNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODFPOBIEFGL_HHMFILFAMNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::MVector3 CallVirtual_HHMFILFAMNA() {
        return ::unitysdk::invoke_virtual<::RPG::MVector3>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0xCEB6020u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODFPOBIEFGL_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODFPOBIEFGL_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LDAMHBBILAD() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::HAPKJCJOJLF*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xCEB6080u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::HAPKJCJOJLF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODFPOBIEFGL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HAPKJCJOJLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODFPOBIEFGL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::HAPKJCJOJLF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODFPOBIEFGL) == 0x18, "ODFPOBIEFGL size mismatch");
static_assert(offsetof(ODFPOBIEFGL, MDIAMHAKNDK) == 0x10, "ODFPOBIEFGL.MDIAMHAKNDK offset mismatch");
UNITYSDK_DIAG_POP
