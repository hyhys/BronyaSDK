#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MGOKKPMFACL_NMMKOGJOPEM_CTOR_OFFSET UNITYSDK_OFFSET(0xC9667B0)

namespace offsets {
struct MGOKKPMFACL__NMMKOGJOPEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77509u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_POELNEBEGMA = 0x10u;
    static constexpr ::std::size_t kField_IKLHGDLPHEA = 0x1Cu;
    static constexpr ::std::size_t kField_MLIJIBFKHHD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9667B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGOKKPMFACL__NMMKOGJOPEM_TypeDefinitionIndex = 77509u;
#pragma pack(push, 1)
class MGOKKPMFACL__NMMKOGJOPEM : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 POELNEBEGMA; // 0x10
    ::System::Boolean IKLHGDLPHEA; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::UnityEngine::Vector3 MLIJIBFKHHD; // 0x20
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9667B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGOKKPMFACL_NMMKOGJOPEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGOKKPMFACL_NMMKOGJOPEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGOKKPMFACL__NMMKOGJOPEM) == 0x30, "MGOKKPMFACL__NMMKOGJOPEM size mismatch");
static_assert(offsetof(MGOKKPMFACL__NMMKOGJOPEM, POELNEBEGMA) == 0x10, "MGOKKPMFACL__NMMKOGJOPEM.POELNEBEGMA offset mismatch");
static_assert(offsetof(MGOKKPMFACL__NMMKOGJOPEM, IKLHGDLPHEA) == 0x1C, "MGOKKPMFACL__NMMKOGJOPEM.IKLHGDLPHEA offset mismatch");
static_assert(offsetof(MGOKKPMFACL__NMMKOGJOPEM, MLIJIBFKHHD) == 0x20, "MGOKKPMFACL__NMMKOGJOPEM.MLIJIBFKHHD offset mismatch");
UNITYSDK_DIAG_POP
