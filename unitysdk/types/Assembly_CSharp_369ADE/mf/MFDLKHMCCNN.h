#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MFDLKHMCCNN_CTOR_OFFSET UNITYSDK_OFFSET(0xC9263E0)

namespace offsets {
struct MFDLKHMCCNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66362u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKIGFJAKFOI = 0x10u;
    static constexpr ::std::size_t kField_NMBKAIEIAPE = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9263E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFDLKHMCCNN_TypeDefinitionIndex = 66362u;
#pragma pack(push, 1)
class MFDLKHMCCNN : public ::Il2CppObject {
public:
    ::System::UInt32 CKIGFJAKFOI; // 0x10
    ::System::UInt32 NMBKAIEIAPE; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9263E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDLKHMCCNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDLKHMCCNN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFDLKHMCCNN) == 0x18, "MFDLKHMCCNN size mismatch");
static_assert(offsetof(MFDLKHMCCNN, CKIGFJAKFOI) == 0x10, "MFDLKHMCCNN.CKIGFJAKFOI offset mismatch");
static_assert(offsetof(MFDLKHMCCNN, NMBKAIEIAPE) == 0x14, "MFDLKHMCCNN.NMBKAIEIAPE offset mismatch");
UNITYSDK_DIAG_POP
