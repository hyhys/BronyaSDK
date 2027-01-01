#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IAKOBPGILAG_CTOR_OFFSET UNITYSDK_OFFSET(0x179047F0)
#define IAKOBPGILAG_CNEMIJAFODH_OFFSET UNITYSDK_OFFSET(0x17904800)
#define IAKOBPGILAG_NKNDHAMHLMJ_OFFSET UNITYSDK_OFFSET(0x17904B10)
#define IAKOBPGILAG_CGKGDMHDEPO_OFFSET UNITYSDK_OFFSET(0x17904A70)

namespace offsets {
struct IAKOBPGILAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87627u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MHBFNKIFLNN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179047F0u;
    static constexpr ::std::uintptr_t kRva_CNEMIJAFODH = 0x17904800u;
    static constexpr ::std::uintptr_t kRva_NKNDHAMHLMJ = 0x17904B10u;
    static constexpr ::std::uintptr_t kRva_CGKGDMHDEPO = 0x17904A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAKOBPGILAG_TypeDefinitionIndex = 87627u;
#pragma pack(push, 1)
class IAKOBPGILAG : public ::Il2CppObject {
public:
    ::KKOJJCIIKAH* MHBFNKIFLNN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179047F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAKOBPGILAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAKOBPGILAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CNEMIJAFODH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNEMIJAFODH { static constexpr ::std::uintptr_t rva = 0x17904800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNEMIJAFODH"; using Fn = Fn_CNEMIJAFODH; };
    ::System::Void CNEMIJAFODH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAKOBPGILAG_CNEMIJAFODH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAKOBPGILAG_CNEMIJAFODH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NKNDHAMHLMJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NKNDHAMHLMJ { static constexpr ::std::uintptr_t rva = 0x17904B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKNDHAMHLMJ"; using Fn = Fn_NKNDHAMHLMJ; };
    ::System::UInt32 NKNDHAMHLMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAKOBPGILAG_NKNDHAMHLMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAKOBPGILAG_NKNDHAMHLMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CGKGDMHDEPO = ::RPG::Client::IActivityQuestRewardData* (*)(void*, const ::MethodInfo*);
    struct Hook_CGKGDMHDEPO { static constexpr ::std::uintptr_t rva = 0x17904A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGKGDMHDEPO"; using Fn = Fn_CGKGDMHDEPO; };
    ::RPG::Client::IActivityQuestRewardData* CGKGDMHDEPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAKOBPGILAG_CGKGDMHDEPO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IActivityQuestRewardData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAKOBPGILAG_CGKGDMHDEPO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAKOBPGILAG) == 0x18, "IAKOBPGILAG size mismatch");
static_assert(offsetof(IAKOBPGILAG, MHBFNKIFLNN) == 0x10, "IAKOBPGILAG.MHBFNKIFLNN offset mismatch");
UNITYSDK_DIAG_POP
