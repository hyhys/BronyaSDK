#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LMIOHCMPBJB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E705E80)
#define LMIOHCMPBJB_LGFFNMEJEDL_OFFSET UNITYSDK_OFFSET(0x1E6D4020)

namespace offsets {
struct LMIOHCMPBJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39008u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_GAGPDMNFPLC = 0x18u;
    static constexpr ::std::size_t kField_DKBABENHHKN = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E705E80u;
    static constexpr ::std::uintptr_t kRva_LGFFNMEJEDL = 0x1E6D4020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMIOHCMPBJB_TypeDefinitionIndex = 39008u;
#pragma pack(push, 1)
class LMIOHCMPBJB : public ::Il2CppObject {
public:
    ::PBGNKMMDBGD* PDENFEFCAGN; // 0x10
    ::System::Int32 GAGPDMNFPLC; // 0x18
    ::System::Int32 DKBABENHHKN; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E705E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::PBGNKMMDBGD* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMIOHCMPBJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMIOHCMPBJB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LGFFNMEJEDL = ::IFBFJDCECML* (*)(void*, const ::MethodInfo*);
    struct Hook_LGFFNMEJEDL { static constexpr ::std::uintptr_t rva = 0x1E6D4020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGFFNMEJEDL"; using Fn = Fn_LGFFNMEJEDL; };
    ::IFBFJDCECML* LGFFNMEJEDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMIOHCMPBJB_LGFFNMEJEDL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFBFJDCECML* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMIOHCMPBJB_LGFFNMEJEDL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMIOHCMPBJB) == 0x20, "LMIOHCMPBJB size mismatch");
static_assert(offsetof(LMIOHCMPBJB, PDENFEFCAGN) == 0x10, "LMIOHCMPBJB.PDENFEFCAGN offset mismatch");
static_assert(offsetof(LMIOHCMPBJB, GAGPDMNFPLC) == 0x18, "LMIOHCMPBJB.GAGPDMNFPLC offset mismatch");
static_assert(offsetof(LMIOHCMPBJB, DKBABENHHKN) == 0x1C, "LMIOHCMPBJB.DKBABENHHKN offset mismatch");
UNITYSDK_DIAG_POP
