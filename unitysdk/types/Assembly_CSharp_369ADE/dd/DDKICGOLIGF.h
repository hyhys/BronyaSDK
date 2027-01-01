#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EFNJLACKEDH.h"

#define DDKICGOLIGF_CTOR_OFFSET UNITYSDK_OFFSET(0xFB6F7E0)
#define DDKICGOLIGF_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xFB6F7F0)
#define DDKICGOLIGF_HCOFMFKFMDK_OFFSET UNITYSDK_OFFSET(0xFB6F960)
#define DDKICGOLIGF_START_B_4_0_OFFSET UNITYSDK_OFFSET(0xFB6F9A0)

namespace offsets {
struct DDKICGOLIGF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62778u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOKJFPPOHKM = 0x18u;
    static constexpr ::std::size_t kField_IKIOEJGPAJE = 0x20u;
    static constexpr ::std::size_t kField_INJJGMIGFFD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB6F7E0u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xFB6F7F0u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_HCOFMFKFMDK = 0xFB6F960u;
    static constexpr int kSlot_HCOFMFKFMDK = 7;
    static constexpr ::std::uintptr_t kRva_m_Start_b_u_4_0 = 0xFB6F9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDKICGOLIGF_TypeDefinitionIndex = 62778u;
#pragma pack(push, 1)
class DDKICGOLIGF : public ::EFNJLACKEDH {
public:
    ::JCLBAEHIBLA* NOKJFPPOHKM; // 0x18
    ::KKPNEOIKLJG* IKIOEJGPAJE; // 0x20
    ::System::Boolean INJJGMIGFFD; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BKHHFIJCHEP*, ::JCLBAEHIBLA*, ::KKPNEOIKLJG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB6F7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BKHHFIJCHEP* a1, ::JCLBAEHIBLA* a2, ::KKPNEOIKLJG* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDKICGOLIGF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKHHFIJCHEP*, ::JCLBAEHIBLA*, ::KKPNEOIKLJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDKICGOLIGF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xFB6F7F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDKICGOLIGF_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDKICGOLIGF_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HCOFMFKFMDK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HCOFMFKFMDK { static constexpr ::std::uintptr_t rva = 0xFB6F960u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HCOFMFKFMDK"; using Fn = Fn_HCOFMFKFMDK; };
    ::System::Boolean HCOFMFKFMDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDKICGOLIGF_HCOFMFKFMDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDKICGOLIGF_HCOFMFKFMDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HCOFMFKFMDK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_Start_b_u_4_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Start_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xFB6F9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Start>b__4_0"; using Fn = Fn_m_Start_b_u_4_0; };
    ::System::Void m_Start_b_u_4_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDKICGOLIGF_START_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDKICGOLIGF_START_B_4_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDKICGOLIGF) == 0x30, "DDKICGOLIGF size mismatch");
static_assert(offsetof(DDKICGOLIGF, NOKJFPPOHKM) == 0x18, "DDKICGOLIGF.NOKJFPPOHKM offset mismatch");
static_assert(offsetof(DDKICGOLIGF, IKIOEJGPAJE) == 0x20, "DDKICGOLIGF.IKIOEJGPAJE offset mismatch");
static_assert(offsetof(DDKICGOLIGF, INJJGMIGFFD) == 0x28, "DDKICGOLIGF.INJJGMIGFFD offset mismatch");
UNITYSDK_DIAG_POP
