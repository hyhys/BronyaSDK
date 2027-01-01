#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IJPDFNGMDFN_OGLPGHAMOBC_CTOR_OFFSET UNITYSDK_OFFSET(0xBE16A30)

namespace offsets {
struct IJPDFNGMDFN__OGLPGHAMOBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60879u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IAHKMCDHIBA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE16A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJPDFNGMDFN__OGLPGHAMOBC_TypeDefinitionIndex = 60879u;
#pragma pack(push, 1)
class IJPDFNGMDFN__OGLPGHAMOBC : public ::Il2CppObject {
public:
    ::Il2CppList<::IJPDFNGMDFN__JIPOKAIBKJK>* IAHKMCDHIBA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE16A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPDFNGMDFN_OGLPGHAMOBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPDFNGMDFN_OGLPGHAMOBC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJPDFNGMDFN__OGLPGHAMOBC) == 0x18, "IJPDFNGMDFN__OGLPGHAMOBC size mismatch");
static_assert(offsetof(IJPDFNGMDFN__OGLPGHAMOBC, IAHKMCDHIBA) == 0x10, "IJPDFNGMDFN__OGLPGHAMOBC.IAHKMCDHIBA offset mismatch");
UNITYSDK_DIAG_POP
