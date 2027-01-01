#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define POBGEFOCLJG_CTOR_OFFSET UNITYSDK_OFFSET(0xD4B5F70)
#define POBGEFOCLJG_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xD4B5F20)

namespace offsets {
struct POBGEFOCLJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72612u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KPFICILBNPH = 0x10u;
    static constexpr ::std::size_t kField_GFMOLKAPGOK = 0x11u;
    static constexpr ::std::size_t kField_LKIMABCIODP = 0x12u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4B5F70u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xD4B5F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POBGEFOCLJG_TypeDefinitionIndex = 72612u;
#pragma pack(push, 1)
class POBGEFOCLJG : public ::Il2CppObject {
public:
    ::System::Boolean KPFICILBNPH; // 0x10
    ::System::Boolean GFMOLKAPGOK; // 0x11
    ::System::Boolean LKIMABCIODP; // 0x12
    ::std::uint8_t _tail_pad_0x13[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4B5F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POBGEFOCLJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POBGEFOCLJG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xD4B5F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POBGEFOCLJG_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POBGEFOCLJG_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POBGEFOCLJG) == 0x18, "POBGEFOCLJG size mismatch");
static_assert(offsetof(POBGEFOCLJG, KPFICILBNPH) == 0x10, "POBGEFOCLJG.KPFICILBNPH offset mismatch");
static_assert(offsetof(POBGEFOCLJG, GFMOLKAPGOK) == 0x11, "POBGEFOCLJG.GFMOLKAPGOK offset mismatch");
static_assert(offsetof(POBGEFOCLJG, LKIMABCIODP) == 0x12, "POBGEFOCLJG.LKIMABCIODP offset mismatch");
UNITYSDK_DIAG_POP
