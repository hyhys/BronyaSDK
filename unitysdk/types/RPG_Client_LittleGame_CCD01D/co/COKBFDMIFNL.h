#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COKBFDMIFNL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA448F0)
#define COKBFDMIFNL_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x1EA44850)

namespace offsets {
struct COKBFDMIFNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43721u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AGMDLHDNBGK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA448F0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x1EA44850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COKBFDMIFNL_TypeDefinitionIndex = 43721u;
#pragma pack(push, 1)
class COKBFDMIFNL : public ::Il2CppObject {
public:
    ::Il2CppList<::PCPDHLJDDLH*>* AGMDLHDNBGK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA448F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COKBFDMIFNL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COKBFDMIFNL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x1EA44850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COKBFDMIFNL_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COKBFDMIFNL_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COKBFDMIFNL) == 0x18, "COKBFDMIFNL size mismatch");
static_assert(offsetof(COKBFDMIFNL, AGMDLHDNBGK) == 0x10, "COKBFDMIFNL.AGMDLHDNBGK offset mismatch");
UNITYSDK_DIAG_POP
