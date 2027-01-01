#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FPNNKMDELEA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAA6B10)
#define FPNNKMDELEA_BMGCLNNDLGC_OFFSET UNITYSDK_OFFSET(0x1EAA68A0)
#define FPNNKMDELEA_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EAA69D0)

namespace offsets {
struct FPNNKMDELEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44956u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NIIHIBMNDFF = 0x10u;
    static constexpr ::std::size_t kField_MBLMCBOBIDD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAA6B10u;
    static constexpr ::std::uintptr_t kRva_BMGCLNNDLGC = 0x1EAA68A0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EAA69D0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPNNKMDELEA_TypeDefinitionIndex = 44956u;
#pragma pack(push, 1)
class FPNNKMDELEA : public ::Il2CppObject {
public:
    ::Il2CppObject* NIIHIBMNDFF; // 0x10
    ::Il2CppObject* MBLMCBOBIDD; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAA6B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNNKMDELEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNNKMDELEA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BMGCLNNDLGC = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BMGCLNNDLGC { static constexpr ::std::uintptr_t rva = 0x1EAA68A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMGCLNNDLGC"; using Fn = Fn_BMGCLNNDLGC; };
    ::System::Boolean BMGCLNNDLGC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNNKMDELEA_BMGCLNNDLGC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNNKMDELEA_BMGCLNNDLGC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EAA69D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNNKMDELEA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNNKMDELEA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPNNKMDELEA) == 0x20, "FPNNKMDELEA size mismatch");
static_assert(offsetof(FPNNKMDELEA, NIIHIBMNDFF) == 0x10, "FPNNKMDELEA.NIIHIBMNDFF offset mismatch");
static_assert(offsetof(FPNNKMDELEA, MBLMCBOBIDD) == 0x18, "FPNNKMDELEA.MBLMCBOBIDD offset mismatch");
UNITYSDK_DIAG_POP
