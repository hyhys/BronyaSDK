#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPMAIAEDIHK_CTOR_OFFSET UNITYSDK_OFFSET(0xCDC08E0)
#define NPMAIAEDIHK_GET_EXPRESSION_OFFSET UNITYSDK_OFFSET(0xCDC08C0)
#define NPMAIAEDIHK_GET_CONDITIONS_OFFSET UNITYSDK_OFFSET(0xCDC08D0)
#define NPMAIAEDIHK_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xCDC08F0)
#define NPMAIAEDIHK_FOKPGFJKKAJ_OFFSET UNITYSDK_OFFSET(0xCDC0A20)

namespace offsets {
struct NPMAIAEDIHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65896u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_Conditions_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_u_u_Expression_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDC08E0u;
    static constexpr ::std::uintptr_t kRva_get_u_Expression = 0xCDC08C0u;
    static constexpr ::std::uintptr_t kRva_get_u_Conditions = 0xCDC08D0u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0xCDC08F0u;
    static constexpr ::std::uintptr_t kRva_FOKPGFJKKAJ = 0xCDC0A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPMAIAEDIHK_TypeDefinitionIndex = 65896u;
#pragma pack(push, 1)
class NPMAIAEDIHK : public ::Il2CppObject {
public:
    ::Il2CppList<::IAJLELNJPEA*>* u_u_Conditions_k_u_BackingField; // 0x10
    ::PDEFOKILHLE* u_u_Expression_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PDEFOKILHLE*, ::Il2CppList<::IAJLELNJPEA*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDC08E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PDEFOKILHLE* a1, ::Il2CppList<::IAJLELNJPEA*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPMAIAEDIHK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PDEFOKILHLE*, ::Il2CppList<::IAJLELNJPEA*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPMAIAEDIHK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_u_Expression = ::PDEFOKILHLE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Expression { static constexpr ::std::uintptr_t rva = 0xCDC08C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Expression"; using Fn = Fn_get_u_Expression; };
    ::PDEFOKILHLE* get_u_Expression(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPMAIAEDIHK_GET_EXPRESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PDEFOKILHLE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPMAIAEDIHK_GET_EXPRESSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Conditions = ::Il2CppList<::IAJLELNJPEA*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Conditions { static constexpr ::std::uintptr_t rva = 0xCDC08D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Conditions"; using Fn = Fn_get_u_Conditions; };
    ::Il2CppList<::IAJLELNJPEA*>* get_u_Conditions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPMAIAEDIHK_GET_CONDITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::IAJLELNJPEA*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPMAIAEDIHK_GET_CONDITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0xCDC08F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::System::Boolean KFGJEKJHIMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPMAIAEDIHK_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPMAIAEDIHK_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FOKPGFJKKAJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FOKPGFJKKAJ { static constexpr ::std::uintptr_t rva = 0xCDC0A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOKPGFJKKAJ"; using Fn = Fn_FOKPGFJKKAJ; };
    ::System::Void FOKPGFJKKAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPMAIAEDIHK_FOKPGFJKKAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPMAIAEDIHK_FOKPGFJKKAJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPMAIAEDIHK) == 0x20, "NPMAIAEDIHK size mismatch");
static_assert(offsetof(NPMAIAEDIHK, u_u_Conditions_k_u_BackingField) == 0x10, "NPMAIAEDIHK.u_u_Conditions_k_u_BackingField offset mismatch");
static_assert(offsetof(NPMAIAEDIHK, u_u_Expression_k_u_BackingField) == 0x18, "NPMAIAEDIHK.u_u_Expression_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
