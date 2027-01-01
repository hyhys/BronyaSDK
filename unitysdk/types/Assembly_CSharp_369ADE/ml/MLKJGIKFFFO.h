#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ik/IKNPMFDGADK.h"

#define MLKJGIKFFFO_CTOR_OFFSET UNITYSDK_OFFSET(0xCA01DE0)
#define MLKJGIKFFFO_EAMMBKNABNJ_OFFSET UNITYSDK_OFFSET(0xCA01E30)
#define MLKJGIKFFFO_SUBMITIMPL_B_5_0_OFFSET UNITYSDK_OFFSET(0xCA02120)

namespace offsets {
struct MLKJGIKFFFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84272u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AFONPMCCIEL = 0x68u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x70u;
    static constexpr ::std::size_t kField_IGFAMLHNLPL = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA01DE0u;
    static constexpr ::std::uintptr_t kRva_EAMMBKNABNJ = 0xCA01E30u;
    static constexpr int kSlot_EAMMBKNABNJ = 6;
    static constexpr ::std::uintptr_t kRva_u_u_SubmitImpl_b_u_5_0 = 0xCA02120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLKJGIKFFFO_TypeDefinitionIndex = 84272u;
#pragma pack(push, 1)
class MLKJGIKFFFO : public ::IKNPMFDGADK {
public:
    using IAOACBFNDAO = ::MLKJGIKFFFO__IAOACBFNDAO;
    ::EILABEFHPCG* AFONPMCCIEL; // 0x68
    ::LOLCJIIIHIM* MPFFGNPIDOA; // 0x70
    ::GGHEGHCAIEH* IGFAMLHNLPL; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EILABEFHPCG*, ::LOLCJIIIHIM*, ::CCEIJBFAOAI*, ::GGHEGHCAIEH*, ::AAFIACIMMHE*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA01DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EILABEFHPCG* a1, ::LOLCJIIIHIM* a2, ::CCEIJBFAOAI* a3, ::GGHEGHCAIEH* a4, ::AAFIACIMMHE* a5, ::OBJANKHLNGO* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLKJGIKFFFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EILABEFHPCG*, ::LOLCJIIIHIM*, ::CCEIJBFAOAI*, ::GGHEGHCAIEH*, ::AAFIACIMMHE*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLKJGIKFFFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_EAMMBKNABNJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EAMMBKNABNJ { static constexpr ::std::uintptr_t rva = 0xCA01E30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EAMMBKNABNJ"; using Fn = Fn_EAMMBKNABNJ; };
    ::Il2CppObject* EAMMBKNABNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLKJGIKFFFO_EAMMBKNABNJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLKJGIKFFFO_EAMMBKNABNJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_EAMMBKNABNJ() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_u_u_SubmitImpl_b_u_5_0 = ::Il2CppObject* (*)(void*, ::CGEOCOPMJGI*, const ::MethodInfo*);
    struct Hook_u_u_SubmitImpl_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xCA02120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SubmitImpl>b__5_0"; using Fn = Fn_u_u_SubmitImpl_b_u_5_0; };
    ::Il2CppObject* u_u_SubmitImpl_b_u_5_0(::CGEOCOPMJGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLKJGIKFFFO_SUBMITIMPL_B_5_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::CGEOCOPMJGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLKJGIKFFFO_SUBMITIMPL_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLKJGIKFFFO) == 0x80, "MLKJGIKFFFO size mismatch");
static_assert(offsetof(MLKJGIKFFFO, AFONPMCCIEL) == 0x68, "MLKJGIKFFFO.AFONPMCCIEL offset mismatch");
static_assert(offsetof(MLKJGIKFFFO, MPFFGNPIDOA) == 0x70, "MLKJGIKFFFO.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(MLKJGIKFFFO, IGFAMLHNLPL) == 0x78, "MLKJGIKFFFO.IGFAMLHNLPL offset mismatch");
UNITYSDK_DIAG_POP
