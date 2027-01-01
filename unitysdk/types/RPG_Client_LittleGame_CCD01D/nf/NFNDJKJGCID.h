#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NFNDJKJGCID_CTOR_OFFSET UNITYSDK_OFFSET(0x1E96AA80)

namespace offsets {
struct NFNDJKJGCID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43893u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BALGFKCIADM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E96AA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFNDJKJGCID_TypeDefinitionIndex = 43893u;
#pragma pack(push, 1)
class NFNDJKJGCID : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* BALGFKCIADM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E96AA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFNDJKJGCID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFNDJKJGCID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFNDJKJGCID) == 0x18, "NFNDJKJGCID size mismatch");
static_assert(offsetof(NFNDJKJGCID, BALGFKCIADM) == 0x10, "NFNDJKJGCID.BALGFKCIADM offset mismatch");
UNITYSDK_DIAG_POP
