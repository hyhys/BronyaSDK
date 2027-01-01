#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HONOFODMNPO_CTOR_OFFSET UNITYSDK_OFFSET(0x178A3620)
#define HONOFODMNPO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x178A35C0)
#define HONOFODMNPO_EEFBKDNCPBD_OFFSET UNITYSDK_OFFSET(0x178A3630)
#define HONOFODMNPO_ELNDOHIPBAL_OFFSET UNITYSDK_OFFSET(0x178A3850)

namespace offsets {
struct HONOFODMNPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74432u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFNGLMDMENE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178A3620u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x178A35C0u;
    static constexpr ::std::uintptr_t kRva_EEFBKDNCPBD = 0x178A3630u;
    static constexpr ::std::uintptr_t kRva_ELNDOHIPBAL = 0x178A3850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HONOFODMNPO_TypeDefinitionIndex = 74432u;
#pragma pack(push, 1)
class HONOFODMNPO : public ::Il2CppObject {
public:
    ::UnityEngine::Animator* CFNGLMDMENE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178A3620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HONOFODMNPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HONOFODMNPO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HONOFODMNPO* (*)(::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x178A35C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::HONOFODMNPO* BPLPBPMEODA(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HONOFODMNPO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HONOFODMNPO* (*)(::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HONOFODMNPO_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EEFBKDNCPBD = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EEFBKDNCPBD { static constexpr ::std::uintptr_t rva = 0x178A3630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEFBKDNCPBD"; using Fn = Fn_EEFBKDNCPBD; };
    ::System::Void EEFBKDNCPBD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HONOFODMNPO_EEFBKDNCPBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HONOFODMNPO_EEFBKDNCPBD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ELNDOHIPBAL = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ELNDOHIPBAL { static constexpr ::std::uintptr_t rva = 0x178A3850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELNDOHIPBAL"; using Fn = Fn_ELNDOHIPBAL; };
    ::System::Void ELNDOHIPBAL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HONOFODMNPO_ELNDOHIPBAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HONOFODMNPO_ELNDOHIPBAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HONOFODMNPO) == 0x18, "HONOFODMNPO size mismatch");
static_assert(offsetof(HONOFODMNPO, CFNGLMDMENE) == 0x10, "HONOFODMNPO.CFNGLMDMENE offset mismatch");
UNITYSDK_DIAG_POP
