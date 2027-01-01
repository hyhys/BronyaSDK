#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DKICGLIHCMG_CTOR_OFFSET UNITYSDK_OFFSET(0x11054F20)
#define DKICGLIHCMG_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0x11054E80)

namespace offsets {
struct DKICGLIHCMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65043u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11054F20u;
    static constexpr ::std::uintptr_t kRva_JJNFOPNOPBF = 0x11054E80u;
    static constexpr int kSlot_JJNFOPNOPBF = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKICGLIHCMG_TypeDefinitionIndex = 65043u;
#pragma pack(push, 1)
class DKICGLIHCMG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11054F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKICGLIHCMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKICGLIHCMG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJNFOPNOPBF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JJNFOPNOPBF { static constexpr ::std::uintptr_t rva = 0x11054E80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JJNFOPNOPBF"; using Fn = Fn_JJNFOPNOPBF; };
    ::System::Boolean JJNFOPNOPBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKICGLIHCMG_JJNFOPNOPBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKICGLIHCMG_JJNFOPNOPBF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JJNFOPNOPBF() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKICGLIHCMG) == 0x10, "DKICGLIHCMG size mismatch");
UNITYSDK_DIAG_POP
