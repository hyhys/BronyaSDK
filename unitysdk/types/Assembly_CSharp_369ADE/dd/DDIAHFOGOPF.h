#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hf/HFACHPPOANI.h"

#define DDIAHFOGOPF_CTOR_OFFSET UNITYSDK_OFFSET(0xFB68590)
#define DDIAHFOGOPF_ONEXITEND_OFFSET UNITYSDK_OFFSET(0xFB686A0)
#define DDIAHFOGOPF_FNGGIEDAJIN_OFFSET UNITYSDK_OFFSET(0xFB68770)
#define DDIAHFOGOPF_DEHCLJMCHHO_OFFSET UNITYSDK_OFFSET(0xFB68880)
#define DDIAHFOGOPF_WAITFORGROUPLOAD_B_6_0_OFFSET UNITYSDK_OFFSET(0xFB688E0)

namespace offsets {
struct DDIAHFOGOPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88340u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AMMPGAEDBKJ = 0x10u;
    static constexpr ::std::size_t kField_JKIGMOOMJOL = 0x18u;
    static constexpr ::std::size_t kField_JCCMFDDCMOK = 0x20u;
    static constexpr ::std::size_t kField_CBIINGLAFKM = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB68590u;
    static constexpr ::std::uintptr_t kRva_OnExitEnd = 0xFB686A0u;
    static constexpr int kSlot_OnExitEnd = 5;
    static constexpr ::std::uintptr_t kRva_FNGGIEDAJIN = 0xFB68770u;
    static constexpr ::std::uintptr_t kRva_DEHCLJMCHHO = 0xFB68880u;
    static constexpr ::std::uintptr_t kRva_u_u_WaitForGroupLoad_b_u_6_0 = 0xFB688E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDIAHFOGOPF_TypeDefinitionIndex = 88340u;
#pragma pack(push, 1)
class DDIAHFOGOPF : public ::HFACHPPOANI {
public:
    ::RPG::Client::Promises::Promise* AMMPGAEDBKJ; // 0x10
    ::System::Action* JKIGMOOMJOL; // 0x18
    ::System::Boolean JCCMFDDCMOK; // 0x20
    ::System::Boolean CBIINGLAFKM; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UIController*, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB68590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UIController* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDIAHFOGOPF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDIAHFOGOPF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnExitEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExitEnd { static constexpr ::std::uintptr_t rva = 0xFB686A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnExitEnd"; using Fn = Fn_OnExitEnd; };
    ::System::Void OnExitEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDIAHFOGOPF_ONEXITEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDIAHFOGOPF_ONEXITEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExitEnd() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FNGGIEDAJIN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNGGIEDAJIN { static constexpr ::std::uintptr_t rva = 0xFB68770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNGGIEDAJIN"; using Fn = Fn_FNGGIEDAJIN; };
    ::System::Void FNGGIEDAJIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDIAHFOGOPF_FNGGIEDAJIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDIAHFOGOPF_FNGGIEDAJIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DEHCLJMCHHO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DEHCLJMCHHO { static constexpr ::std::uintptr_t rva = 0xFB68880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEHCLJMCHHO"; using Fn = Fn_DEHCLJMCHHO; };
    ::System::Void DEHCLJMCHHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDIAHFOGOPF_DEHCLJMCHHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDIAHFOGOPF_DEHCLJMCHHO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_WaitForGroupLoad_b_u_6_0 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_WaitForGroupLoad_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xFB688E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_WaitForGroupLoad>b__6_0"; using Fn = Fn_u_u_WaitForGroupLoad_b_u_6_0; };
    ::System::Boolean u_u_WaitForGroupLoad_b_u_6_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDIAHFOGOPF_WAITFORGROUPLOAD_B_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDIAHFOGOPF_WAITFORGROUPLOAD_B_6_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDIAHFOGOPF) == 0x28, "DDIAHFOGOPF size mismatch");
static_assert(offsetof(DDIAHFOGOPF, AMMPGAEDBKJ) == 0x10, "DDIAHFOGOPF.AMMPGAEDBKJ offset mismatch");
static_assert(offsetof(DDIAHFOGOPF, JKIGMOOMJOL) == 0x18, "DDIAHFOGOPF.JKIGMOOMJOL offset mismatch");
static_assert(offsetof(DDIAHFOGOPF, JCCMFDDCMOK) == 0x20, "DDIAHFOGOPF.JCCMFDDCMOK offset mismatch");
static_assert(offsetof(DDIAHFOGOPF, CBIINGLAFKM) == 0x21, "DDIAHFOGOPF.CBIINGLAFKM offset mismatch");
UNITYSDK_DIAG_POP
