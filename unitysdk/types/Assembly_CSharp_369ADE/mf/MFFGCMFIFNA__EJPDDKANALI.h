#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MFFGCMFIFNA_EJPDDKANALI_CTOR_OFFSET UNITYSDK_OFFSET(0xC928200)

namespace offsets {
struct MFFGCMFIFNA__EJPDDKANALI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63206u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NEFNCKGGCEN = 0x10u;
    static constexpr ::std::size_t kField_APNIMMDOLMO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC928200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFFGCMFIFNA__EJPDDKANALI_TypeDefinitionIndex = 63206u;
#pragma pack(push, 1)
class MFFGCMFIFNA__EJPDDKANALI : public ::Il2CppObject {
public:
    ::UnityEngine::Rendering::CRPVirtualCamera* NEFNCKGGCEN; // 0x10
    ::Cinemachine::CinemachineCRPVirtualCamera* APNIMMDOLMO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC928200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFFGCMFIFNA_EJPDDKANALI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFFGCMFIFNA_EJPDDKANALI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFFGCMFIFNA__EJPDDKANALI) == 0x20, "MFFGCMFIFNA__EJPDDKANALI size mismatch");
static_assert(offsetof(MFFGCMFIFNA__EJPDDKANALI, NEFNCKGGCEN) == 0x10, "MFFGCMFIFNA__EJPDDKANALI.NEFNCKGGCEN offset mismatch");
static_assert(offsetof(MFFGCMFIFNA__EJPDDKANALI, APNIMMDOLMO) == 0x18, "MFFGCMFIFNA__EJPDDKANALI.APNIMMDOLMO offset mismatch");
UNITYSDK_DIAG_POP
