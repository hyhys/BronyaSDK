#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MFHDFHJOKJC_CGPJJFKAMIF_CTOR_OFFSET UNITYSDK_OFFSET(0xC9332C0)
#define MFHDFHJOKJC_CGPJJFKAMIF_DNFGFHMNDEF_OFFSET UNITYSDK_OFFSET(0xC9327F0)
#define MFHDFHJOKJC_CGPJJFKAMIF_NHPDCPKMNAM_OFFSET UNITYSDK_OFFSET(0xC932C80)
#define MFHDFHJOKJC_CGPJJFKAMIF_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC9336B0)

namespace offsets {
struct MFHDFHJOKJC__CGPJJFKAMIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73037u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DOLIHDOBGEI = 0x10u;
    static constexpr ::std::size_t kField_GIGLHCOCKMP = 0x18u;
    static constexpr ::std::size_t kField_LEMMBOLAPII = 0x20u;
    static constexpr ::std::size_t kField_FIJPFBNGMJL = 0x28u;
    static constexpr ::std::size_t kField_EEOCHLOPPCH = 0x30u;
    static constexpr ::std::size_t kField_GBELOEHECEC = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9332C0u;
    static constexpr ::std::uintptr_t kRva_DNFGFHMNDEF = 0xC9327F0u;
    static constexpr ::std::uintptr_t kRva_NHPDCPKMNAM = 0xC932C80u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC9336B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFHDFHJOKJC__CGPJJFKAMIF_TypeDefinitionIndex = 73037u;
#pragma pack(push, 1)
class MFHDFHJOKJC__CGPJJFKAMIF : public ::Il2CppObject {
public:
    ::UnityEngine::Material* DOLIHDOBGEI; // 0x10
    ::UnityEngine::GameObject* GIGLHCOCKMP; // 0x18
    ::UnityEngine::Transform* LEMMBOLAPII; // 0x20
    ::RPG::Client::CharacterEffect* FIJPFBNGMJL; // 0x28
    ::UnityEngine::Material* EEOCHLOPPCH; // 0x30
    ::UnityEngine::Vector3 GBELOEHECEC; // 0x38
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::GameObject*, ::UnityEngine::Transform*, ::System::Single, ::RPG::Client::CharacterEffect*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9332C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::UnityEngine::GameObject* a2, ::UnityEngine::Transform* a3, ::System::Single a4, ::RPG::Client::CharacterEffect* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHDFHJOKJC_CGPJJFKAMIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::GameObject*, ::UnityEngine::Transform*, ::System::Single, ::RPG::Client::CharacterEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHDFHJOKJC_CGPJJFKAMIF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DNFGFHMNDEF = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DNFGFHMNDEF { static constexpr ::std::uintptr_t rva = 0xC9327F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNFGFHMNDEF"; using Fn = Fn_DNFGFHMNDEF; };
    ::System::Void DNFGFHMNDEF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHDFHJOKJC_CGPJJFKAMIF_DNFGFHMNDEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHDFHJOKJC_CGPJJFKAMIF_DNFGFHMNDEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NHPDCPKMNAM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NHPDCPKMNAM { static constexpr ::std::uintptr_t rva = 0xC932C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHPDCPKMNAM"; using Fn = Fn_NHPDCPKMNAM; };
    ::System::Void NHPDCPKMNAM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHDFHJOKJC_CGPJJFKAMIF_NHPDCPKMNAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHDFHJOKJC_CGPJJFKAMIF_NHPDCPKMNAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC9336B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHDFHJOKJC_CGPJJFKAMIF_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHDFHJOKJC_CGPJJFKAMIF_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFHDFHJOKJC__CGPJJFKAMIF) == 0x48, "MFHDFHJOKJC__CGPJJFKAMIF size mismatch");
static_assert(offsetof(MFHDFHJOKJC__CGPJJFKAMIF, DOLIHDOBGEI) == 0x10, "MFHDFHJOKJC__CGPJJFKAMIF.DOLIHDOBGEI offset mismatch");
static_assert(offsetof(MFHDFHJOKJC__CGPJJFKAMIF, GIGLHCOCKMP) == 0x18, "MFHDFHJOKJC__CGPJJFKAMIF.GIGLHCOCKMP offset mismatch");
static_assert(offsetof(MFHDFHJOKJC__CGPJJFKAMIF, LEMMBOLAPII) == 0x20, "MFHDFHJOKJC__CGPJJFKAMIF.LEMMBOLAPII offset mismatch");
static_assert(offsetof(MFHDFHJOKJC__CGPJJFKAMIF, FIJPFBNGMJL) == 0x28, "MFHDFHJOKJC__CGPJJFKAMIF.FIJPFBNGMJL offset mismatch");
static_assert(offsetof(MFHDFHJOKJC__CGPJJFKAMIF, EEOCHLOPPCH) == 0x30, "MFHDFHJOKJC__CGPJJFKAMIF.EEOCHLOPPCH offset mismatch");
static_assert(offsetof(MFHDFHJOKJC__CGPJJFKAMIF, GBELOEHECEC) == 0x38, "MFHDFHJOKJC__CGPJJFKAMIF.GBELOEHECEC offset mismatch");
UNITYSDK_DIAG_POP
