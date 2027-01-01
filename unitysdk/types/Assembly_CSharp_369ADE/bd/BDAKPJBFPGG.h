#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BDAKPJBFPGG_CTOR_OFFSET UNITYSDK_OFFSET(0xBB1D9D0)
#define BDAKPJBFPGG_OLCGMELBCIB_OFFSET UNITYSDK_OFFSET(0xBB1D9E0)
#define BDAKPJBFPGG_DOOLGMABHPD_OFFSET UNITYSDK_OFFSET(0xBB1DAE0)

namespace offsets {
struct BDAKPJBFPGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86092u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB1D9D0u;
    static constexpr ::std::uintptr_t kRva_OLCGMELBCIB = 0xBB1D9E0u;
    static constexpr int kSlot_OLCGMELBCIB = 4;
    static constexpr ::std::uintptr_t kRva_DOOLGMABHPD = 0xBB1DAE0u;
    static constexpr int kSlot_DOOLGMABHPD = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDAKPJBFPGG_TypeDefinitionIndex = 86092u;
#pragma pack(push, 1)
class BDAKPJBFPGG : public ::Il2CppObject {
public:
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB1D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OBJANKHLNGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDAKPJBFPGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDAKPJBFPGG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OLCGMELBCIB = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OLCGMELBCIB { static constexpr ::std::uintptr_t rva = 0xBB1D9E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OLCGMELBCIB"; using Fn = Fn_OLCGMELBCIB; };
    ::System::Boolean OLCGMELBCIB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDAKPJBFPGG_OLCGMELBCIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDAKPJBFPGG_OLCGMELBCIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OLCGMELBCIB(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DOOLGMABHPD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DOOLGMABHPD { static constexpr ::std::uintptr_t rva = 0xBB1DAE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DOOLGMABHPD"; using Fn = Fn_DOOLGMABHPD; };
    ::System::Void DOOLGMABHPD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDAKPJBFPGG_DOOLGMABHPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDAKPJBFPGG_DOOLGMABHPD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DOOLGMABHPD(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDAKPJBFPGG) == 0x18, "BDAKPJBFPGG size mismatch");
static_assert(offsetof(BDAKPJBFPGG, GJALMBBNNOF) == 0x10, "BDAKPJBFPGG.GJALMBBNNOF offset mismatch");
UNITYSDK_DIAG_POP
