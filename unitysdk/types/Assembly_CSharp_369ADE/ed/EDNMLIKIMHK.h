#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EDNMLIKIMHK_CTOR_OFFSET UNITYSDK_OFFSET(0x15D16DC0)
#define EDNMLIKIMHK_CCTOR_OFFSET UNITYSDK_OFFSET(0x15D16E10)
#define EDNMLIKIMHK_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x15D16640)
#define EDNMLIKIMHK_HABIPGHPLEB_OFFSET UNITYSDK_OFFSET(0x15D169E0)

namespace offsets {
struct EDNMLIKIMHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59537u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPKGBGDJCHG = 0x10u;
    static constexpr ::std::uint32_t kStatic_JDFCENAIIAG = 0x155F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D16DC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x15D16E10u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x15D16640u;
    static constexpr ::std::uintptr_t kRva_HABIPGHPLEB = 0x15D169E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDNMLIKIMHK_TypeDefinitionIndex = 59537u;
#pragma pack(push, 1)
class EDNMLIKIMHK : public ::Il2CppObject {
public:
    ::Il2CppList<::HPELHHKMIEK*>* BPKGBGDJCHG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::MVector3* StaticGet_JDFCENAIIAG() noexcept {
        return reinterpret_cast<::RPG::MVector3*>(::Il2CppClass::GetStaticFieldFromIndex(EDNMLIKIMHK_TypeDefinitionIndex, 0x155F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D16DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDNMLIKIMHK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDNMLIKIMHK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x15D16E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDNMLIKIMHK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDNMLIKIMHK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x15D16640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDNMLIKIMHK_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDNMLIKIMHK_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HABIPGHPLEB = ::System::Void (*)(void*, ::UnityEngine::Object*, ::UnityEngine::Transform*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_HABIPGHPLEB { static constexpr ::std::uintptr_t rva = 0x15D169E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HABIPGHPLEB"; using Fn = Fn_HABIPGHPLEB; };
    ::System::Void HABIPGHPLEB(::UnityEngine::Object* a1, ::UnityEngine::Transform* a2, ::System::String* a3, ::UnityEngine::GameObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDNMLIKIMHK_HABIPGHPLEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, ::UnityEngine::Transform*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDNMLIKIMHK_HABIPGHPLEB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDNMLIKIMHK) == 0x18, "EDNMLIKIMHK size mismatch");
static_assert(offsetof(EDNMLIKIMHK, BPKGBGDJCHG) == 0x10, "EDNMLIKIMHK.BPKGBGDJCHG offset mismatch");
UNITYSDK_DIAG_POP
