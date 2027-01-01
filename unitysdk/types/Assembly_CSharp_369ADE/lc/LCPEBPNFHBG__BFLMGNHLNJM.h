#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LCPEBPNFHBG_BFLMGNHLNJM_CTOR_OFFSET UNITYSDK_OFFSET(0xC5F7050)
#define LCPEBPNFHBG_BFLMGNHLNJM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC5F85D0)

namespace offsets {
struct LCPEBPNFHBG__BFLMGNHLNJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63110u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GPLLONMEDAC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5F7050u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC5F85D0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCPEBPNFHBG__BFLMGNHLNJM_TypeDefinitionIndex = 63110u;
#pragma pack(push, 1)
class LCPEBPNFHBG__BFLMGNHLNJM : public ::Il2CppObject {
public:
    ::System::Action* GPLLONMEDAC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5F7050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCPEBPNFHBG_BFLMGNHLNJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCPEBPNFHBG_BFLMGNHLNJM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC5F85D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCPEBPNFHBG_BFLMGNHLNJM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCPEBPNFHBG_BFLMGNHLNJM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCPEBPNFHBG__BFLMGNHLNJM) == 0x18, "LCPEBPNFHBG__BFLMGNHLNJM size mismatch");
static_assert(offsetof(LCPEBPNFHBG__BFLMGNHLNJM, GPLLONMEDAC) == 0x10, "LCPEBPNFHBG__BFLMGNHLNJM.GPLLONMEDAC offset mismatch");
UNITYSDK_DIAG_POP
