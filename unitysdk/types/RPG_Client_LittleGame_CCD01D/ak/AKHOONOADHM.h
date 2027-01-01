#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKHOONOADHM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E856820)

namespace offsets {
struct AKHOONOADHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43607u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FLOIIENNEEK = 0x10u;
    static constexpr ::std::size_t kField_LNOFOANHJGD = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E856820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKHOONOADHM_TypeDefinitionIndex = 43607u;
#pragma pack(push, 1)
class AKHOONOADHM : public ::Il2CppObject {
public:
    ::System::Int32 FLOIIENNEEK; // 0x10
    ::System::Int32 LNOFOANHJGD; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E856820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKHOONOADHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKHOONOADHM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKHOONOADHM) == 0x18, "AKHOONOADHM size mismatch");
static_assert(offsetof(AKHOONOADHM, FLOIIENNEEK) == 0x10, "AKHOONOADHM.FLOIIENNEEK offset mismatch");
static_assert(offsetof(AKHOONOADHM, LNOFOANHJGD) == 0x14, "AKHOONOADHM.LNOFOANHJGD offset mismatch");
UNITYSDK_DIAG_POP
