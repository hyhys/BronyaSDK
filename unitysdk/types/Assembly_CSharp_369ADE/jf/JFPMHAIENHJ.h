#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JFPMHAIENHJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC08A550)
#define JFPMHAIENHJ_EIOOHNDIEMN_OFFSET UNITYSDK_OFFSET(0xC08A4C0)

namespace offsets {
struct JFPMHAIENHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85757u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC08A550u;
    static constexpr ::std::uintptr_t kRva_EIOOHNDIEMN = 0xC08A4C0u;
    static constexpr int kSlot_EIOOHNDIEMN = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFPMHAIENHJ_TypeDefinitionIndex = 85757u;
#pragma pack(push, 1)
class JFPMHAIENHJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC08A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFPMHAIENHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFPMHAIENHJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EIOOHNDIEMN = ::RPG::CustomRP::Quality (*)(void*, const ::MethodInfo*);
    struct Hook_EIOOHNDIEMN { static constexpr ::std::uintptr_t rva = 0xC08A4C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EIOOHNDIEMN"; using Fn = Fn_EIOOHNDIEMN; };
    ::RPG::CustomRP::Quality EIOOHNDIEMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFPMHAIENHJ_EIOOHNDIEMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::Quality (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFPMHAIENHJ_EIOOHNDIEMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::CustomRP::Quality CallVirtual_EIOOHNDIEMN() {
        return ::unitysdk::invoke_virtual<::RPG::CustomRP::Quality>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFPMHAIENHJ) == 0x10, "JFPMHAIENHJ size mismatch");
UNITYSDK_DIAG_POP
