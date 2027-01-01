#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DLOBBHAJNNJ_CTOR_OFFSET UNITYSDK_OFFSET(0x11691680)
#define DLOBBHAJNNJ_EDAHIKEGCKH_OFFSET UNITYSDK_OFFSET(0x11691690)

namespace offsets {
struct DLOBBHAJNNJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84824u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KPEKPIIPIDM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11691680u;
    static constexpr ::std::uintptr_t kRva_EDAHIKEGCKH = 0x11691690u;
    static constexpr int kSlot_EDAHIKEGCKH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLOBBHAJNNJ_TypeDefinitionIndex = 84824u;
#pragma pack(push, 1)
class DLOBBHAJNNJ : public ::Il2CppObject {
public:
    ::GOFOGINDKEF* KPEKPIIPIDM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GOFOGINDKEF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11691680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GOFOGINDKEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLOBBHAJNNJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GOFOGINDKEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLOBBHAJNNJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDAHIKEGCKH = ::DJHOPNCDMGM* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EDAHIKEGCKH { static constexpr ::std::uintptr_t rva = 0x11691690u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EDAHIKEGCKH"; using Fn = Fn_EDAHIKEGCKH; };
    ::DJHOPNCDMGM* EDAHIKEGCKH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLOBBHAJNNJ_EDAHIKEGCKH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DJHOPNCDMGM* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLOBBHAJNNJ_EDAHIKEGCKH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::DJHOPNCDMGM* CallVirtual_EDAHIKEGCKH(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::DJHOPNCDMGM*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLOBBHAJNNJ) == 0x18, "DLOBBHAJNNJ size mismatch");
static_assert(offsetof(DLOBBHAJNNJ, KPEKPIIPIDM) == 0x10, "DLOBBHAJNNJ.KPEKPIIPIDM offset mismatch");
UNITYSDK_DIAG_POP
