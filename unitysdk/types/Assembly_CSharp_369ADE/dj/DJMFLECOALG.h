#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ki/KIMFJHFAEJE.h"

#define DJMFLECOALG_CTOR_OFFSET UNITYSDK_OFFSET(0x1102DB50)
#define DJMFLECOALG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1102DB60)
#define DJMFLECOALG_AOLKJHKOOMG_OFFSET UNITYSDK_OFFSET(0x1102DBB0)
#define DJMFLECOALG_GETPARAMETER_B_2_0_OFFSET UNITYSDK_OFFSET(0x1102E070)

namespace offsets {
struct DJMFLECOALG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66663u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JOIPPIKNILC = 0x10u;
    static constexpr ::std::size_t kField_ADPIPGEDKOH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1102DB50u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1102DB60u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_AOLKJHKOOMG = 0x1102DBB0u;
    static constexpr ::std::uintptr_t kRva_m_GetParameter_b_u_2_0 = 0x1102E070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJMFLECOALG_TypeDefinitionIndex = 66663u;
#pragma pack(push, 1)
class DJMFLECOALG : public ::Il2CppObject {
public:
    ::IKCOHFPIHIA* JOIPPIKNILC; // 0x10
    ::KIMFJHFAEJE ADPIPGEDKOH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IKCOHFPIHIA*, ::KIMFJHFAEJE, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1102DB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IKCOHFPIHIA* a1, ::KIMFJHFAEJE a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJMFLECOALG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IKCOHFPIHIA*, ::KIMFJHFAEJE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJMFLECOALG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1102DB60u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJMFLECOALG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJMFLECOALG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_AOLKJHKOOMG = ::System::Double (*)(void*, ::RPG::GameCore::FateContentParamType, const ::MethodInfo*);
    struct Hook_AOLKJHKOOMG { static constexpr ::std::uintptr_t rva = 0x1102DBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOLKJHKOOMG"; using Fn = Fn_AOLKJHKOOMG; };
    ::System::Double AOLKJHKOOMG(::RPG::GameCore::FateContentParamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJMFLECOALG_AOLKJHKOOMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::RPG::GameCore::FateContentParamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJMFLECOALG_AOLKJHKOOMG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetParameter_b_u_2_0 = ::System::Boolean (*)(void*, ::ACLMDNMDHLE*, const ::MethodInfo*);
    struct Hook_m_GetParameter_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0x1102E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetParameter>b__2_0"; using Fn = Fn_m_GetParameter_b_u_2_0; };
    ::System::Boolean m_GetParameter_b_u_2_0(::ACLMDNMDHLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJMFLECOALG_GETPARAMETER_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ACLMDNMDHLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJMFLECOALG_GETPARAMETER_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJMFLECOALG) == 0x20, "DJMFLECOALG size mismatch");
static_assert(offsetof(DJMFLECOALG, JOIPPIKNILC) == 0x10, "DJMFLECOALG.JOIPPIKNILC offset mismatch");
static_assert(offsetof(DJMFLECOALG, ADPIPGEDKOH) == 0x18, "DJMFLECOALG.ADPIPGEDKOH offset mismatch");
UNITYSDK_DIAG_POP
