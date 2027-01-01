#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AHGPAGNBOHA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E853180)

namespace offsets {
struct AHGPAGNBOHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43564u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NMOKIHDMMNG = 0x10u;
    static constexpr ::std::size_t kField_NBFOFKGNNIO = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E853180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHGPAGNBOHA_TypeDefinitionIndex = 43564u;
#pragma pack(push, 1)
class AHGPAGNBOHA : public ::Il2CppObject {
public:
    ::System::Int32 NMOKIHDMMNG; // 0x10
    ::System::UInt32 NBFOFKGNNIO; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E853180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHGPAGNBOHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHGPAGNBOHA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHGPAGNBOHA) == 0x18, "AHGPAGNBOHA size mismatch");
static_assert(offsetof(AHGPAGNBOHA, NMOKIHDMMNG) == 0x10, "AHGPAGNBOHA.NMOKIHDMMNG offset mismatch");
static_assert(offsetof(AHGPAGNBOHA, NBFOFKGNNIO) == 0x14, "AHGPAGNBOHA.NBFOFKGNNIO offset mismatch");
UNITYSDK_DIAG_POP
