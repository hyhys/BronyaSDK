#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bh/BHPMNMMGLHI.h"

#define KDLLELEAGLP_CTOR_OFFSET UNITYSDK_OFFSET(0xC2D91E0)
#define KDLLELEAGLP_HGCKNJPANMD_OFFSET UNITYSDK_OFFSET(0xC2D9240)
#define KDLLELEAGLP_LFABHKPBGPA_OFFSET UNITYSDK_OFFSET(0xC2D92E0)

namespace offsets {
struct KDLLELEAGLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84857u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2D91E0u;
    static constexpr ::std::uintptr_t kRva_HGCKNJPANMD = 0xC2D9240u;
    static constexpr ::std::uintptr_t kRva_LFABHKPBGPA = 0xC2D92E0u;
    static constexpr int kSlot_LFABHKPBGPA = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDLLELEAGLP_TypeDefinitionIndex = 84857u;
#pragma pack(push, 1)
class KDLLELEAGLP : public ::BHPMNMMGLHI {
public:
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2D91E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OBJANKHLNGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDLLELEAGLP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDLLELEAGLP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HGCKNJPANMD = ::System::Void (*)(void*, ::System::UInt16, ::HMLFGDFLIBP*, const ::MethodInfo*);
    struct Hook_HGCKNJPANMD { static constexpr ::std::uintptr_t rva = 0xC2D9240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGCKNJPANMD"; using Fn = Fn_HGCKNJPANMD; };
    ::System::Void HGCKNJPANMD(::System::UInt16 a1, ::HMLFGDFLIBP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDLLELEAGLP_HGCKNJPANMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::HMLFGDFLIBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDLLELEAGLP_HGCKNJPANMD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LFABHKPBGPA = ::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_LFABHKPBGPA { static constexpr ::std::uintptr_t rva = 0xC2D92E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LFABHKPBGPA"; using Fn = Fn_LFABHKPBGPA; };
    ::System::Void LFABHKPBGPA(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDLLELEAGLP_LFABHKPBGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDLLELEAGLP_LFABHKPBGPA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LFABHKPBGPA(::System::UInt16 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDLLELEAGLP) == 0x28, "KDLLELEAGLP size mismatch");
static_assert(offsetof(KDLLELEAGLP, GJALMBBNNOF) == 0x20, "KDLLELEAGLP.GJALMBBNNOF offset mismatch");
UNITYSDK_DIAG_POP
