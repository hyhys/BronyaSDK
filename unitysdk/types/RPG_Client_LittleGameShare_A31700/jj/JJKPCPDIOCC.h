#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JJKPCPDIOCC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6C4E30)
#define JJKPCPDIOCC_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x1E6C4D10)
#define JJKPCPDIOCC_ANIKAJGNCJF_OFFSET UNITYSDK_OFFSET(0x1E6C4DD0)
#define JJKPCPDIOCC_BMEGLEGIDFA_OFFSET UNITYSDK_OFFSET(0x1E6C4E20)

namespace offsets {
struct JJKPCPDIOCC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38909u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENEIPCFDOOG = 0x10u;
    static constexpr ::std::size_t kField_OMOHFCCGLFJ = 0x18u;
    static constexpr ::std::size_t kField_HHOJFEJJMLK = 0x20u;
    static constexpr ::std::size_t kField_PLMEKBJKEOC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6C4E30u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x1E6C4D10u;
    static constexpr ::std::uintptr_t kRva_ANIKAJGNCJF = 0x1E6C4DD0u;
    static constexpr ::std::uintptr_t kRva_BMEGLEGIDFA = 0x1E6C4E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJKPCPDIOCC_TypeDefinitionIndex = 38909u;
#pragma pack(push, 1)
class JJKPCPDIOCC : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* ENEIPCFDOOG; // 0x10
    ::Il2CppObject* OMOHFCCGLFJ; // 0x18
    ::System::UInt64 HHOJFEJJMLK; // 0x20
    ::System::Boolean PLMEKBJKEOC; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6C4E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJKPCPDIOCC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJKPCPDIOCC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x1E6C4D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJKPCPDIOCC_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJKPCPDIOCC_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ANIKAJGNCJF = ::System::Boolean (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_ANIKAJGNCJF { static constexpr ::std::uintptr_t rva = 0x1E6C4DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANIKAJGNCJF"; using Fn = Fn_ANIKAJGNCJF; };
    ::System::Boolean ANIKAJGNCJF(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJKPCPDIOCC_ANIKAJGNCJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJKPCPDIOCC_ANIKAJGNCJF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMEGLEGIDFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BMEGLEGIDFA { static constexpr ::std::uintptr_t rva = 0x1E6C4E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMEGLEGIDFA"; using Fn = Fn_BMEGLEGIDFA; };
    ::System::Boolean BMEGLEGIDFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJKPCPDIOCC_BMEGLEGIDFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJKPCPDIOCC_BMEGLEGIDFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJKPCPDIOCC) == 0x30, "JJKPCPDIOCC size mismatch");
static_assert(offsetof(JJKPCPDIOCC, ENEIPCFDOOG) == 0x10, "JJKPCPDIOCC.ENEIPCFDOOG offset mismatch");
static_assert(offsetof(JJKPCPDIOCC, OMOHFCCGLFJ) == 0x18, "JJKPCPDIOCC.OMOHFCCGLFJ offset mismatch");
static_assert(offsetof(JJKPCPDIOCC, HHOJFEJJMLK) == 0x20, "JJKPCPDIOCC.HHOJFEJJMLK offset mismatch");
static_assert(offsetof(JJKPCPDIOCC, PLMEKBJKEOC) == 0x28, "JJKPCPDIOCC.PLMEKBJKEOC offset mismatch");
UNITYSDK_DIAG_POP
