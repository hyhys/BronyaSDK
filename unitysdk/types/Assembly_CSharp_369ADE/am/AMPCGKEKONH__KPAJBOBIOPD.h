#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AMPCGKEKONH_KPAJBOBIOPD_CTOR_OFFSET UNITYSDK_OFFSET(0x170A9960)

namespace offsets {
struct AMPCGKEKONH__KPAJBOBIOPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51702u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HGEEDKHFBFE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170A9960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMPCGKEKONH__KPAJBOBIOPD_TypeDefinitionIndex = 51702u;
#pragma pack(push, 1)
class AMPCGKEKONH__KPAJBOBIOPD : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Type*, ::Il2CppArray<::System::String*>*>* HGEEDKHFBFE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170A9960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPCGKEKONH_KPAJBOBIOPD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPCGKEKONH_KPAJBOBIOPD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMPCGKEKONH__KPAJBOBIOPD) == 0x18, "AMPCGKEKONH__KPAJBOBIOPD size mismatch");
static_assert(offsetof(AMPCGKEKONH__KPAJBOBIOPD, HGEEDKHFBFE) == 0x10, "AMPCGKEKONH__KPAJBOBIOPD.HGEEDKHFBFE offset mismatch");
UNITYSDK_DIAG_POP
