#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KKPNEOIKLJG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6DA860)

namespace offsets {
struct KKPNEOIKLJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38061u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BMODPDGHLFP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6DA860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKPNEOIKLJG_TypeDefinitionIndex = 38061u;
#pragma pack(push, 1)
class KKPNEOIKLJG : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* BMODPDGHLFP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6DA860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKPNEOIKLJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKPNEOIKLJG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKPNEOIKLJG) == 0x18, "KKPNEOIKLJG size mismatch");
static_assert(offsetof(KKPNEOIKLJG, BMODPDGHLFP) == 0x10, "KKPNEOIKLJG.BMODPDGHLFP offset mismatch");
UNITYSDK_DIAG_POP
