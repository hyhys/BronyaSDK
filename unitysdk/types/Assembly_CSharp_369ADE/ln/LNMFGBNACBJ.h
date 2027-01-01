#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EFNJLACKEDH.h"

#define LNMFGBNACBJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC7B5590)
#define LNMFGBNACBJ_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xC7B55A0)
#define LNMFGBNACBJ_HCOFMFKFMDK_OFFSET UNITYSDK_OFFSET(0xC7B5660)
#define LNMFGBNACBJ_START_B_3_0_OFFSET UNITYSDK_OFFSET(0xC7B56A0)

namespace offsets {
struct LNMFGBNACBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62817u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PIPLLENMLIM = 0x18u;
    static constexpr ::std::size_t kField_EANMMFONHNC = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7B5590u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xC7B55A0u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_HCOFMFKFMDK = 0xC7B5660u;
    static constexpr int kSlot_HCOFMFKFMDK = 7;
    static constexpr ::std::uintptr_t kRva_m_Start_b_u_3_0 = 0xC7B56A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNMFGBNACBJ_TypeDefinitionIndex = 62817u;
#pragma pack(push, 1)
class LNMFGBNACBJ : public ::EFNJLACKEDH {
public:
    ::System::Boolean PIPLLENMLIM; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single EANMMFONHNC; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BKHHFIJCHEP*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7B5590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BKHHFIJCHEP* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNMFGBNACBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKHHFIJCHEP*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNMFGBNACBJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xC7B55A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNMFGBNACBJ_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNMFGBNACBJ_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HCOFMFKFMDK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HCOFMFKFMDK { static constexpr ::std::uintptr_t rva = 0xC7B5660u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HCOFMFKFMDK"; using Fn = Fn_HCOFMFKFMDK; };
    ::System::Boolean HCOFMFKFMDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNMFGBNACBJ_HCOFMFKFMDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNMFGBNACBJ_HCOFMFKFMDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HCOFMFKFMDK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_Start_b_u_3_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Start_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xC7B56A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Start>b__3_0"; using Fn = Fn_m_Start_b_u_3_0; };
    ::System::Void m_Start_b_u_3_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNMFGBNACBJ_START_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNMFGBNACBJ_START_B_3_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNMFGBNACBJ) == 0x20, "LNMFGBNACBJ size mismatch");
static_assert(offsetof(LNMFGBNACBJ, PIPLLENMLIM) == 0x18, "LNMFGBNACBJ.PIPLLENMLIM offset mismatch");
static_assert(offsetof(LNMFGBNACBJ, EANMMFONHNC) == 0x1C, "LNMFGBNACBJ.EANMMFONHNC offset mismatch");
UNITYSDK_DIAG_POP
