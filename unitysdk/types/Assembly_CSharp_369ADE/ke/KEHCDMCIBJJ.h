#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KEHCDMCIBJJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC2F16A0)
#define KEHCDMCIBJJ_MJEODHKPKEB_OFFSET UNITYSDK_OFFSET(0xC2F1620)

namespace offsets {
struct KEHCDMCIBJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58635u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2F16A0u;
    static constexpr ::std::uintptr_t kRva_MJEODHKPKEB = 0xC2F1620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KEHCDMCIBJJ_TypeDefinitionIndex = 58635u;
#pragma pack(push, 1)
class KEHCDMCIBJJ : public ::Il2CppObject {
public:
    ::System::UInt32 PHFMCACHFIJ; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2F16A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEHCDMCIBJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEHCDMCIBJJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJEODHKPKEB = ::KEHCDMCIBJJ* (*)(void*, const ::MethodInfo*);
    struct Hook_MJEODHKPKEB { static constexpr ::std::uintptr_t rva = 0xC2F1620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJEODHKPKEB"; using Fn = Fn_MJEODHKPKEB; };
    ::KEHCDMCIBJJ* MJEODHKPKEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEHCDMCIBJJ_MJEODHKPKEB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KEHCDMCIBJJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEHCDMCIBJJ_MJEODHKPKEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KEHCDMCIBJJ) == 0x18, "KEHCDMCIBJJ size mismatch");
static_assert(offsetof(KEHCDMCIBJJ, PHFMCACHFIJ) == 0x10, "KEHCDMCIBJJ.PHFMCACHFIJ offset mismatch");
UNITYSDK_DIAG_POP
