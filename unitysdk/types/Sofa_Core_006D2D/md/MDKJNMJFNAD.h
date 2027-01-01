#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/fk/FKEJHCJGFJL.h"

#define MDKJNMJFNAD_CTOR_OFFSET UNITYSDK_OFFSET(0x20E263C0)
#define MDKJNMJFNAD_HJGHOAAGLHK_OFFSET UNITYSDK_OFFSET(0x20E03F10)
#define MDKJNMJFNAD_MCJIEHFCBGK_OFFSET UNITYSDK_OFFSET(0x20E26050)
#define MDKJNMJFNAD_PDKLDMNAJBO_OFFSET UNITYSDK_OFFSET(0x20E176D0)
#define MDKJNMJFNAD_IEGNMOODDAK_OFFSET UNITYSDK_OFFSET(0x20E17E50)
#define MDKJNMJFNAD_DGIOFAHCLKJ_OFFSET UNITYSDK_OFFSET(0x20E18090)
#define MDKJNMJFNAD_ONKBKIFNAJL_OFFSET UNITYSDK_OFFSET(0x20E183E0)

namespace offsets {
struct MDKJNMJFNAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46118u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CHPPDKPKNOO = 0x10u;
    static constexpr ::std::size_t kField_MIEOBFHPMIA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E263C0u;
    static constexpr ::std::uintptr_t kRva_HJGHOAAGLHK = 0x20E03F10u;
    static constexpr ::std::uintptr_t kRva_MCJIEHFCBGK = 0x20E26050u;
    static constexpr ::std::uintptr_t kRva_PDKLDMNAJBO = 0x20E176D0u;
    static constexpr ::std::uintptr_t kRva_IEGNMOODDAK = 0x20E17E50u;
    static constexpr ::std::uintptr_t kRva_DGIOFAHCLKJ = 0x20E18090u;
    static constexpr ::std::uintptr_t kRva_ONKBKIFNAJL = 0x20E183E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDKJNMJFNAD_TypeDefinitionIndex = 46118u;
#pragma pack(push, 1)
class MDKJNMJFNAD : public ::Il2CppObject {
public:
    using JJPBPHIMHHL = ::MDKJNMJFNAD__JJPBPHIMHHL;
    using u_u_c = ::MDKJNMJFNAD__u_u_c;
    using u_u_c_u_DisplayClass2_0 = ::MDKJNMJFNAD__u_u_c_u_DisplayClass2_0;
    ::Il2CppObject* CHPPDKPKNOO; // 0x10
    ::Il2CppObject* MIEOBFHPMIA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E263C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDKJNMJFNAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDKJNMJFNAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJGHOAAGLHK = ::System::Boolean (*)(void*, ::UnityEngine::Object*, ::FKEJHCJGFJL, ::Il2CppObject*, ::Il2CppObject*, ::NBKNHOHKDJI**, const ::MethodInfo*);
    struct Hook_HJGHOAAGLHK { static constexpr ::std::uintptr_t rva = 0x20E03F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJGHOAAGLHK"; using Fn = Fn_HJGHOAAGLHK; };
    ::System::Boolean HJGHOAAGLHK(::UnityEngine::Object* a1, ::FKEJHCJGFJL a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::NBKNHOHKDJI** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDKJNMJFNAD_HJGHOAAGLHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Object*, ::FKEJHCJGFJL, ::Il2CppObject*, ::Il2CppObject*, ::NBKNHOHKDJI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDKJNMJFNAD_HJGHOAAGLHK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_MCJIEHFCBGK = ::System::Boolean (*)(::FKEJHCJGFJL, ::Il2CppObject*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_MCJIEHFCBGK { static constexpr ::std::uintptr_t rva = 0x20E26050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCJIEHFCBGK"; using Fn = Fn_MCJIEHFCBGK; };
    static ::System::Boolean MCJIEHFCBGK(::FKEJHCJGFJL a1, ::Il2CppObject* a2, ::Il2CppObject** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDKJNMJFNAD_MCJIEHFCBGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FKEJHCJGFJL, ::Il2CppObject*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDKJNMJFNAD_MCJIEHFCBGK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PDKLDMNAJBO = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_PDKLDMNAJBO { static constexpr ::std::uintptr_t rva = 0x20E176D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDKLDMNAJBO"; using Fn = Fn_PDKLDMNAJBO; };
    ::System::Void PDKLDMNAJBO(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDKJNMJFNAD_PDKLDMNAJBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDKJNMJFNAD_PDKLDMNAJBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IEGNMOODDAK = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_IEGNMOODDAK { static constexpr ::std::uintptr_t rva = 0x20E17E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEGNMOODDAK"; using Fn = Fn_IEGNMOODDAK; };
    ::System::Void IEGNMOODDAK(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDKJNMJFNAD_IEGNMOODDAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDKJNMJFNAD_IEGNMOODDAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGIOFAHCLKJ = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_DGIOFAHCLKJ { static constexpr ::std::uintptr_t rva = 0x20E18090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGIOFAHCLKJ"; using Fn = Fn_DGIOFAHCLKJ; };
    ::System::Void DGIOFAHCLKJ(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDKJNMJFNAD_DGIOFAHCLKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDKJNMJFNAD_DGIOFAHCLKJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ONKBKIFNAJL = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_ONKBKIFNAJL { static constexpr ::std::uintptr_t rva = 0x20E183E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONKBKIFNAJL"; using Fn = Fn_ONKBKIFNAJL; };
    ::System::Void ONKBKIFNAJL(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDKJNMJFNAD_ONKBKIFNAJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDKJNMJFNAD_ONKBKIFNAJL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDKJNMJFNAD) == 0x20, "MDKJNMJFNAD size mismatch");
static_assert(offsetof(MDKJNMJFNAD, CHPPDKPKNOO) == 0x10, "MDKJNMJFNAD.CHPPDKPKNOO offset mismatch");
static_assert(offsetof(MDKJNMJFNAD, MIEOBFHPMIA) == 0x18, "MDKJNMJFNAD.MIEOBFHPMIA offset mismatch");
UNITYSDK_DIAG_POP
