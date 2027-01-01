#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hf/HFACHPPOANI.h"

#define CFFJLEBAINC_CTOR_OFFSET UNITYSDK_OFFSET(0xDD830B0)
#define CFFJLEBAINC_ONEXITBEGIN_OFFSET UNITYSDK_OFFSET(0xDD831C0)
#define CFFJLEBAINC_ALCAFCEFGDF_OFFSET UNITYSDK_OFFSET(0xDD83290)
#define CFFJLEBAINC_DEHCLJMCHHO_OFFSET UNITYSDK_OFFSET(0xDD833A0)
#define CFFJLEBAINC_WAITFORGROUPUNLOAD_B_6_0_OFFSET UNITYSDK_OFFSET(0xDD83400)

namespace offsets {
struct CFFJLEBAINC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88339u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DAPEBDCIFCG = 0x10u;
    static constexpr ::std::size_t kField_PMDBJKBHAKM = 0x18u;
    static constexpr ::std::size_t kField_JCCMFDDCMOK = 0x20u;
    static constexpr ::std::size_t kField_MDHICNJCPIH = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD830B0u;
    static constexpr ::std::uintptr_t kRva_OnExitBegin = 0xDD831C0u;
    static constexpr int kSlot_OnExitBegin = 4;
    static constexpr ::std::uintptr_t kRva_ALCAFCEFGDF = 0xDD83290u;
    static constexpr ::std::uintptr_t kRva_DEHCLJMCHHO = 0xDD833A0u;
    static constexpr ::std::uintptr_t kRva_u_u_WaitForGroupUnload_b_u_6_0 = 0xDD83400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFFJLEBAINC_TypeDefinitionIndex = 88339u;
#pragma pack(push, 1)
class CFFJLEBAINC : public ::HFACHPPOANI {
public:
    ::RPG::Client::Promises::Promise* DAPEBDCIFCG; // 0x10
    ::System::Action* PMDBJKBHAKM; // 0x18
    ::System::Boolean JCCMFDDCMOK; // 0x20
    ::System::Boolean MDHICNJCPIH; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UIController*, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD830B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UIController* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFFJLEBAINC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFFJLEBAINC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnExitBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExitBegin { static constexpr ::std::uintptr_t rva = 0xDD831C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnExitBegin"; using Fn = Fn_OnExitBegin; };
    ::System::Void OnExitBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFFJLEBAINC_ONEXITBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFFJLEBAINC_ONEXITBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExitBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ALCAFCEFGDF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ALCAFCEFGDF { static constexpr ::std::uintptr_t rva = 0xDD83290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALCAFCEFGDF"; using Fn = Fn_ALCAFCEFGDF; };
    ::System::Void ALCAFCEFGDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFFJLEBAINC_ALCAFCEFGDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFFJLEBAINC_ALCAFCEFGDF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DEHCLJMCHHO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DEHCLJMCHHO { static constexpr ::std::uintptr_t rva = 0xDD833A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEHCLJMCHHO"; using Fn = Fn_DEHCLJMCHHO; };
    ::System::Void DEHCLJMCHHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFFJLEBAINC_DEHCLJMCHHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFFJLEBAINC_DEHCLJMCHHO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_WaitForGroupUnload_b_u_6_0 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_WaitForGroupUnload_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xDD83400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_WaitForGroupUnload>b__6_0"; using Fn = Fn_u_u_WaitForGroupUnload_b_u_6_0; };
    ::System::Boolean u_u_WaitForGroupUnload_b_u_6_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFFJLEBAINC_WAITFORGROUPUNLOAD_B_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFFJLEBAINC_WAITFORGROUPUNLOAD_B_6_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFFJLEBAINC) == 0x28, "CFFJLEBAINC size mismatch");
static_assert(offsetof(CFFJLEBAINC, DAPEBDCIFCG) == 0x10, "CFFJLEBAINC.DAPEBDCIFCG offset mismatch");
static_assert(offsetof(CFFJLEBAINC, PMDBJKBHAKM) == 0x18, "CFFJLEBAINC.PMDBJKBHAKM offset mismatch");
static_assert(offsetof(CFFJLEBAINC, JCCMFDDCMOK) == 0x20, "CFFJLEBAINC.JCCMFDDCMOK offset mismatch");
static_assert(offsetof(CFFJLEBAINC, MDHICNJCPIH) == 0x21, "CFFJLEBAINC.MDHICNJCPIH offset mismatch");
UNITYSDK_DIAG_POP
