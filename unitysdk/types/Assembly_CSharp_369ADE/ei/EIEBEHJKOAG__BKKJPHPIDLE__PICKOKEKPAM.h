#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EIEBEHJKOAG_BKKJPHPIDLE_PICKOKEKPAM_CTOR_OFFSET UNITYSDK_OFFSET(0x16EB43C0)

namespace offsets {
struct EIEBEHJKOAG__BKKJPHPIDLE__PICKOKEKPAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49282u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJNLPNAKBCH = 0x10u;
    static constexpr ::std::size_t kField_KPFBJFCEGHH = 0x18u;
    static constexpr ::std::size_t kField_PFJKFFDEDLE = 0x20u;
    static constexpr ::std::size_t kField_IPFKLOGKHGH = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EB43C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIEBEHJKOAG__BKKJPHPIDLE__PICKOKEKPAM_TypeDefinitionIndex = 49282u;
#pragma pack(push, 1)
class EIEBEHJKOAG__BKKJPHPIDLE__PICKOKEKPAM : public ::Il2CppObject {
public:
    ::System::String* EJNLPNAKBCH; // 0x10
    ::System::String* KPFBJFCEGHH; // 0x18
    ::System::String* PFJKFFDEDLE; // 0x20
    ::System::String* IPFKLOGKHGH; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EB43C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIEBEHJKOAG_BKKJPHPIDLE_PICKOKEKPAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIEBEHJKOAG_BKKJPHPIDLE_PICKOKEKPAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIEBEHJKOAG__BKKJPHPIDLE__PICKOKEKPAM) == 0x30, "EIEBEHJKOAG__BKKJPHPIDLE__PICKOKEKPAM size mismatch");
static_assert(offsetof(EIEBEHJKOAG__BKKJPHPIDLE__PICKOKEKPAM, EJNLPNAKBCH) == 0x10, "EIEBEHJKOAG__BKKJPHPIDLE__PICKOKEKPAM.EJNLPNAKBCH offset mismatch");
static_assert(offsetof(EIEBEHJKOAG__BKKJPHPIDLE__PICKOKEKPAM, KPFBJFCEGHH) == 0x18, "EIEBEHJKOAG__BKKJPHPIDLE__PICKOKEKPAM.KPFBJFCEGHH offset mismatch");
static_assert(offsetof(EIEBEHJKOAG__BKKJPHPIDLE__PICKOKEKPAM, PFJKFFDEDLE) == 0x20, "EIEBEHJKOAG__BKKJPHPIDLE__PICKOKEKPAM.PFJKFFDEDLE offset mismatch");
static_assert(offsetof(EIEBEHJKOAG__BKKJPHPIDLE__PICKOKEKPAM, IPFKLOGKHGH) == 0x28, "EIEBEHJKOAG__BKKJPHPIDLE__PICKOKEKPAM.IPFKLOGKHGH offset mismatch");
UNITYSDK_DIAG_POP
