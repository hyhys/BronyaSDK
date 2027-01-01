#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GGJGANOFOHF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAD64C0)

namespace offsets {
struct GGJGANOFOHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45446u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECKNFNIPAKN = 0x10u;
    static constexpr ::std::size_t kField_CNHMBFIHLPC = 0x14u;
    static constexpr ::std::size_t kField_HCOFMFKFMDK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAD64C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GGJGANOFOHF_TypeDefinitionIndex = 45446u;
#pragma pack(push, 1)
class GGJGANOFOHF : public ::Il2CppObject {
public:
    ::System::Single ECKNFNIPAKN; // 0x10
    ::System::Single CNHMBFIHLPC; // 0x14
    ::System::Boolean HCOFMFKFMDK; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAD64C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGJGANOFOHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGJGANOFOHF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GGJGANOFOHF) == 0x20, "GGJGANOFOHF size mismatch");
static_assert(offsetof(GGJGANOFOHF, ECKNFNIPAKN) == 0x10, "GGJGANOFOHF.ECKNFNIPAKN offset mismatch");
static_assert(offsetof(GGJGANOFOHF, CNHMBFIHLPC) == 0x14, "GGJGANOFOHF.CNHMBFIHLPC offset mismatch");
static_assert(offsetof(GGJGANOFOHF, HCOFMFKFMDK) == 0x18, "GGJGANOFOHF.HCOFMFKFMDK offset mismatch");
UNITYSDK_DIAG_POP
