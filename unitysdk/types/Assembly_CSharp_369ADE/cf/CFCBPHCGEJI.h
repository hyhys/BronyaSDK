#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CFCBPHCGEJI_CTOR_OFFSET UNITYSDK_OFFSET(0xDD75330)
#define CFCBPHCGEJI_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xDD753A0)

namespace offsets {
struct CFCBPHCGEJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72685u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PJJEKELFPJA = 0x10u;
    static constexpr ::std::size_t kField_JHLDDMECMDC = 0x18u;
    static constexpr ::std::size_t kField_GMIDJMPLOJJ = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD75330u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xDD753A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFCBPHCGEJI_TypeDefinitionIndex = 72685u;
#pragma pack(push, 1)
class CFCBPHCGEJI : public ::Il2CppObject {
public:
    ::Il2CppArray<::MJMCCBBANDN>* PJJEKELFPJA; // 0x10
    ::System::Boolean JHLDDMECMDC; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 GMIDJMPLOJJ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD75330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCBPHCGEJI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCBPHCGEJI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xDD753A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCBPHCGEJI_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCBPHCGEJI_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFCBPHCGEJI) == 0x20, "CFCBPHCGEJI size mismatch");
static_assert(offsetof(CFCBPHCGEJI, PJJEKELFPJA) == 0x10, "CFCBPHCGEJI.PJJEKELFPJA offset mismatch");
static_assert(offsetof(CFCBPHCGEJI, JHLDDMECMDC) == 0x18, "CFCBPHCGEJI.JHLDDMECMDC offset mismatch");
static_assert(offsetof(CFCBPHCGEJI, GMIDJMPLOJJ) == 0x1C, "CFCBPHCGEJI.GMIDJMPLOJJ offset mismatch");
UNITYSDK_DIAG_POP
