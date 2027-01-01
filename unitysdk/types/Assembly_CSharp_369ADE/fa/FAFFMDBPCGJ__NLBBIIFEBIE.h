#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FAFFMDBPCGJ_NLBBIIFEBIE_CTOR_OFFSET UNITYSDK_OFFSET(0x17067390)

namespace offsets {
struct FAFFMDBPCGJ__NLBBIIFEBIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80310u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NDPKHGPEMEK = 0x10u;
    static constexpr ::std::size_t kField_AKMFKBIKBNH = 0x18u;
    static constexpr ::std::size_t kField_EHNJKBGEFFP = 0x20u;
    static constexpr ::std::size_t kField_BEDGFPAGDON = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17067390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAFFMDBPCGJ__NLBBIIFEBIE_TypeDefinitionIndex = 80310u;
#pragma pack(push, 1)
class FAFFMDBPCGJ__NLBBIIFEBIE : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* NDPKHGPEMEK; // 0x10
    ::Il2CppArray<::System::Single>* AKMFKBIKBNH; // 0x18
    ::System::Boolean EHNJKBGEFFP; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 BEDGFPAGDON; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17067390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFFMDBPCGJ_NLBBIIFEBIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFFMDBPCGJ_NLBBIIFEBIE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAFFMDBPCGJ__NLBBIIFEBIE) == 0x28, "FAFFMDBPCGJ__NLBBIIFEBIE size mismatch");
static_assert(offsetof(FAFFMDBPCGJ__NLBBIIFEBIE, NDPKHGPEMEK) == 0x10, "FAFFMDBPCGJ__NLBBIIFEBIE.NDPKHGPEMEK offset mismatch");
static_assert(offsetof(FAFFMDBPCGJ__NLBBIIFEBIE, AKMFKBIKBNH) == 0x18, "FAFFMDBPCGJ__NLBBIIFEBIE.AKMFKBIKBNH offset mismatch");
static_assert(offsetof(FAFFMDBPCGJ__NLBBIIFEBIE, EHNJKBGEFFP) == 0x20, "FAFFMDBPCGJ__NLBBIIFEBIE.EHNJKBGEFFP offset mismatch");
static_assert(offsetof(FAFFMDBPCGJ__NLBBIIFEBIE, BEDGFPAGDON) == 0x24, "FAFFMDBPCGJ__NLBBIIFEBIE.BEDGFPAGDON offset mismatch");
UNITYSDK_DIAG_POP
