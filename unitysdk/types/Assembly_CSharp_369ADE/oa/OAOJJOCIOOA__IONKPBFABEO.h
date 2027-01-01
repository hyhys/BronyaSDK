#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OAOJJOCIOOA_IONKPBFABEO_CTOR_OFFSET UNITYSDK_OFFSET(0xCDF52E0)

namespace offsets {
struct OAOJJOCIOOA__IONKPBFABEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63091u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NDAAAOEGMNL = 0x10u;
    static constexpr ::std::size_t kField_ICEPLFPKAHC = 0x18u;
    static constexpr ::std::size_t kField_LFJOPFLMMBP = 0x20u;
    static constexpr ::std::size_t kField_BMMOFNBKDBP = 0x21u;
    static constexpr ::std::size_t kField_FCPENABKLDH = 0x22u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDF52E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAOJJOCIOOA__IONKPBFABEO_TypeDefinitionIndex = 63091u;
#pragma pack(push, 1)
class OAOJJOCIOOA__IONKPBFABEO : public ::Il2CppObject {
public:
    ::System::String* NDAAAOEGMNL; // 0x10
    ::System::String* ICEPLFPKAHC; // 0x18
    ::System::Boolean LFJOPFLMMBP; // 0x20
    ::System::Boolean BMMOFNBKDBP; // 0x21
    ::System::Boolean FCPENABKLDH; // 0x22
    ::std::uint8_t _tail_pad_0x23[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDF52E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAOJJOCIOOA_IONKPBFABEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAOJJOCIOOA_IONKPBFABEO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAOJJOCIOOA__IONKPBFABEO) == 0x28, "OAOJJOCIOOA__IONKPBFABEO size mismatch");
static_assert(offsetof(OAOJJOCIOOA__IONKPBFABEO, NDAAAOEGMNL) == 0x10, "OAOJJOCIOOA__IONKPBFABEO.NDAAAOEGMNL offset mismatch");
static_assert(offsetof(OAOJJOCIOOA__IONKPBFABEO, ICEPLFPKAHC) == 0x18, "OAOJJOCIOOA__IONKPBFABEO.ICEPLFPKAHC offset mismatch");
static_assert(offsetof(OAOJJOCIOOA__IONKPBFABEO, LFJOPFLMMBP) == 0x20, "OAOJJOCIOOA__IONKPBFABEO.LFJOPFLMMBP offset mismatch");
static_assert(offsetof(OAOJJOCIOOA__IONKPBFABEO, BMMOFNBKDBP) == 0x21, "OAOJJOCIOOA__IONKPBFABEO.BMMOFNBKDBP offset mismatch");
static_assert(offsetof(OAOJJOCIOOA__IONKPBFABEO, FCPENABKLDH) == 0x22, "OAOJJOCIOOA__IONKPBFABEO.FCPENABKLDH offset mismatch");
UNITYSDK_DIAG_POP
