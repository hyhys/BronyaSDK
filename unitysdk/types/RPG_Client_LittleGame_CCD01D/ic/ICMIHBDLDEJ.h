#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ICMIHBDLDEJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB3E690)
#define ICMIHBDLDEJ_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EB3E610)

namespace offsets {
struct ICMIHBDLDEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43786u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DKCCDMFPIHJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB3E690u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EB3E610u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICMIHBDLDEJ_TypeDefinitionIndex = 43786u;
#pragma pack(push, 1)
class ICMIHBDLDEJ : public ::Il2CppObject {
public:
    ::Il2CppObject* DKCCDMFPIHJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB3E690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICMIHBDLDEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICMIHBDLDEJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EB3E610u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICMIHBDLDEJ_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICMIHBDLDEJ_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICMIHBDLDEJ) == 0x18, "ICMIHBDLDEJ size mismatch");
static_assert(offsetof(ICMIHBDLDEJ, DKCCDMFPIHJ) == 0x10, "ICMIHBDLDEJ.DKCCDMFPIHJ offset mismatch");
UNITYSDK_DIAG_POP
