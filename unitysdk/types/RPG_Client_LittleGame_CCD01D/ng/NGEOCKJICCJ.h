#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NGEOCKJICCJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E96E920)

namespace offsets {
struct NGEOCKJICCJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45444u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NAJNLIGMBGO = 0x10u;
    static constexpr ::std::size_t kField_HCDEOKNIGKG = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E96E920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGEOCKJICCJ_TypeDefinitionIndex = 45444u;
#pragma pack(push, 1)
class NGEOCKJICCJ : public ::Il2CppObject {
public:
    ::System::Int32 NAJNLIGMBGO; // 0x10
    ::System::Int32 HCDEOKNIGKG; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E96E920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGEOCKJICCJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGEOCKJICCJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGEOCKJICCJ) == 0x18, "NGEOCKJICCJ size mismatch");
static_assert(offsetof(NGEOCKJICCJ, NAJNLIGMBGO) == 0x10, "NGEOCKJICCJ.NAJNLIGMBGO offset mismatch");
static_assert(offsetof(NGEOCKJICCJ, HCDEOKNIGKG) == 0x14, "NGEOCKJICCJ.HCDEOKNIGKG offset mismatch");
UNITYSDK_DIAG_POP
