#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MFHDFHJOKJC_AFFPMFEGJGJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC932F90)
#define MFHDFHJOKJC_AFFPMFEGJGJ_DNFGFHMNDEF_OFFSET UNITYSDK_OFFSET(0xC932540)
#define MFHDFHJOKJC_AFFPMFEGJGJ_NHPDCPKMNAM_OFFSET UNITYSDK_OFFSET(0xC932C20)
#define MFHDFHJOKJC_AFFPMFEGJGJ_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC9335F0)

namespace offsets {
struct MFHDFHJOKJC__AFFPMFEGJGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73036u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEOCHLOPPCH = 0x10u;
    static constexpr ::std::size_t kField_MFJGOGDDHNM = 0x18u;
    static constexpr ::std::size_t kField_INNJMAABJDK = 0x20u;
    static constexpr ::std::size_t kField_DOLIHDOBGEI = 0x28u;
    static constexpr ::std::size_t kField_FIJPFBNGMJL = 0x30u;
    static constexpr ::std::size_t kField_GGOANBOGFKL = 0x38u;
    static constexpr ::std::size_t kField_PNFADLCDMFF = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC932F90u;
    static constexpr ::std::uintptr_t kRva_DNFGFHMNDEF = 0xC932540u;
    static constexpr ::std::uintptr_t kRva_NHPDCPKMNAM = 0xC932C20u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC9335F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFHDFHJOKJC__AFFPMFEGJGJ_TypeDefinitionIndex = 73036u;
#pragma pack(push, 1)
class MFHDFHJOKJC__AFFPMFEGJGJ : public ::Il2CppObject {
public:
    ::UnityEngine::Material* EEOCHLOPPCH; // 0x10
    ::UnityEngine::Transform* MFJGOGDDHNM; // 0x18
    ::UnityEngine::Transform* INNJMAABJDK; // 0x20
    ::UnityEngine::Material* DOLIHDOBGEI; // 0x28
    ::RPG::Client::CharacterEffect* FIJPFBNGMJL; // 0x30
    ::UnityEngine::LineRenderer* GGOANBOGFKL; // 0x38
    ::System::Single PNFADLCDMFF; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::LineRenderer*, ::UnityEngine::Transform*, ::RPG::Client::CharacterEffect*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC932F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, ::UnityEngine::LineRenderer* a3, ::UnityEngine::Transform* a4, ::RPG::Client::CharacterEffect* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHDFHJOKJC_AFFPMFEGJGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::LineRenderer*, ::UnityEngine::Transform*, ::RPG::Client::CharacterEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHDFHJOKJC_AFFPMFEGJGJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DNFGFHMNDEF = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_DNFGFHMNDEF { static constexpr ::std::uintptr_t rva = 0xC932540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNFGFHMNDEF"; using Fn = Fn_DNFGFHMNDEF; };
    ::System::Void DNFGFHMNDEF(::System::Single a1, ::System::Boolean a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHDFHJOKJC_AFFPMFEGJGJ_DNFGFHMNDEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHDFHJOKJC_AFFPMFEGJGJ_DNFGFHMNDEF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NHPDCPKMNAM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NHPDCPKMNAM { static constexpr ::std::uintptr_t rva = 0xC932C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHPDCPKMNAM"; using Fn = Fn_NHPDCPKMNAM; };
    ::System::Void NHPDCPKMNAM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHDFHJOKJC_AFFPMFEGJGJ_NHPDCPKMNAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHDFHJOKJC_AFFPMFEGJGJ_NHPDCPKMNAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC9335F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHDFHJOKJC_AFFPMFEGJGJ_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHDFHJOKJC_AFFPMFEGJGJ_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFHDFHJOKJC__AFFPMFEGJGJ) == 0x48, "MFHDFHJOKJC__AFFPMFEGJGJ size mismatch");
static_assert(offsetof(MFHDFHJOKJC__AFFPMFEGJGJ, EEOCHLOPPCH) == 0x10, "MFHDFHJOKJC__AFFPMFEGJGJ.EEOCHLOPPCH offset mismatch");
static_assert(offsetof(MFHDFHJOKJC__AFFPMFEGJGJ, MFJGOGDDHNM) == 0x18, "MFHDFHJOKJC__AFFPMFEGJGJ.MFJGOGDDHNM offset mismatch");
static_assert(offsetof(MFHDFHJOKJC__AFFPMFEGJGJ, INNJMAABJDK) == 0x20, "MFHDFHJOKJC__AFFPMFEGJGJ.INNJMAABJDK offset mismatch");
static_assert(offsetof(MFHDFHJOKJC__AFFPMFEGJGJ, DOLIHDOBGEI) == 0x28, "MFHDFHJOKJC__AFFPMFEGJGJ.DOLIHDOBGEI offset mismatch");
static_assert(offsetof(MFHDFHJOKJC__AFFPMFEGJGJ, FIJPFBNGMJL) == 0x30, "MFHDFHJOKJC__AFFPMFEGJGJ.FIJPFBNGMJL offset mismatch");
static_assert(offsetof(MFHDFHJOKJC__AFFPMFEGJGJ, GGOANBOGFKL) == 0x38, "MFHDFHJOKJC__AFFPMFEGJGJ.GGOANBOGFKL offset mismatch");
static_assert(offsetof(MFHDFHJOKJC__AFFPMFEGJGJ, PNFADLCDMFF) == 0x40, "MFHDFHJOKJC__AFFPMFEGJGJ.PNFADLCDMFF offset mismatch");
UNITYSDK_DIAG_POP
