#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PDPMIHGIFDP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7B1D20)

namespace offsets {
struct PDPMIHGIFDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38036u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GPLAFNGCCMA = 0x10u;
    static constexpr ::std::size_t kField_HJFGABKPGHD = 0x18u;
    static constexpr ::std::size_t kField_NOPNDBOAOMN = 0x20u;
    static constexpr ::std::size_t kField_LGKPONDOKJC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7B1D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDPMIHGIFDP_TypeDefinitionIndex = 38036u;
#pragma pack(push, 1)
class PDPMIHGIFDP : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* GPLAFNGCCMA; // 0x10
    ::Il2CppList<::System::Int32>* HJFGABKPGHD; // 0x18
    ::Il2CppList<::System::Int32>* NOPNDBOAOMN; // 0x20
    ::Il2CppList<::System::Int32>* LGKPONDOKJC; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7B1D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDPMIHGIFDP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDPMIHGIFDP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDPMIHGIFDP) == 0x30, "PDPMIHGIFDP size mismatch");
static_assert(offsetof(PDPMIHGIFDP, GPLAFNGCCMA) == 0x10, "PDPMIHGIFDP.GPLAFNGCCMA offset mismatch");
static_assert(offsetof(PDPMIHGIFDP, HJFGABKPGHD) == 0x18, "PDPMIHGIFDP.HJFGABKPGHD offset mismatch");
static_assert(offsetof(PDPMIHGIFDP, NOPNDBOAOMN) == 0x20, "PDPMIHGIFDP.NOPNDBOAOMN offset mismatch");
static_assert(offsetof(PDPMIHGIFDP, LGKPONDOKJC) == 0x28, "PDPMIHGIFDP.LGKPONDOKJC offset mismatch");
UNITYSDK_DIAG_POP
