#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ck/CKFDNGOHNPC.h"

#define BHPPBFPMEJJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E889AB0)
#define BHPPBFPMEJJ_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x1E889AC0)

namespace offsets {
struct BHPPBFPMEJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43825u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FNBCJMNLMJD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E889AB0u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x1E889AC0u;
    static constexpr int kSlot_NPAFMEBNFOB = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHPPBFPMEJJ_TypeDefinitionIndex = 43825u;
#pragma pack(push, 1)
class BHPPBFPMEJJ : public ::CKFDNGOHNPC {
public:
    ::PBOFFJNBFMI* FNBCJMNLMJD; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PBOFFJNBFMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E889AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PBOFFJNBFMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPPBFPMEJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PBOFFJNBFMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPPBFPMEJJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x1E889AC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPPBFPMEJJ_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPPBFPMEJJ_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHPPBFPMEJJ) == 0x20, "BHPPBFPMEJJ size mismatch");
static_assert(offsetof(BHPPBFPMEJJ, FNBCJMNLMJD) == 0x18, "BHPPBFPMEJJ.FNBCJMNLMJD offset mismatch");
UNITYSDK_DIAG_POP
