#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DFKFAIOPKLN_CTOR_OFFSET UNITYSDK_OFFSET(0xFE1D5D0)

namespace offsets {
struct DFKFAIOPKLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48938u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NPOLOANAPBO = 0x10u;
    static constexpr ::std::size_t kField_NIFEJPCFBDM = 0x18u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE1D5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFKFAIOPKLN_TypeDefinitionIndex = 48938u;
#pragma pack(push, 1)
class DFKFAIOPKLN : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* NPOLOANAPBO; // 0x10
    ::Il2CppObject* NIFEJPCFBDM; // 0x18
    ::System::UInt32 PHFMCACHFIJ; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE1D5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFKFAIOPKLN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFKFAIOPKLN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFKFAIOPKLN) == 0x28, "DFKFAIOPKLN size mismatch");
static_assert(offsetof(DFKFAIOPKLN, NPOLOANAPBO) == 0x10, "DFKFAIOPKLN.NPOLOANAPBO offset mismatch");
static_assert(offsetof(DFKFAIOPKLN, NIFEJPCFBDM) == 0x18, "DFKFAIOPKLN.NIFEJPCFBDM offset mismatch");
static_assert(offsetof(DFKFAIOPKLN, PHFMCACHFIJ) == 0x20, "DFKFAIOPKLN.PHFMCACHFIJ offset mismatch");
UNITYSDK_DIAG_POP
