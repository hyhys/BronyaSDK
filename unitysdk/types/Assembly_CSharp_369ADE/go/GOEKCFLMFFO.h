#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOEKCFLMFFO_CTOR_OFFSET UNITYSDK_OFFSET(0x175D3610)

namespace offsets {
struct GOEKCFLMFFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76889u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DPMAJECLGCP = 0x10u;
    static constexpr ::std::size_t kField_EJHLGMEBPBG = 0x18u;
    static constexpr ::std::size_t kField_OAAFHFBNDHN = 0x20u;
    static constexpr ::std::size_t kField_DKOLADJHBMD = 0x28u;
    static constexpr ::std::size_t kField_HHLNAHPCJAJ = 0x29u;
    static constexpr ::std::size_t kField_PGLHCDBLPEJ = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175D3610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOEKCFLMFFO_TypeDefinitionIndex = 76889u;
#pragma pack(push, 1)
class GOEKCFLMFFO : public ::Il2CppObject {
public:
    ::CLFIGBPHLHI* DPMAJECLGCP; // 0x10
    ::UnityEngine::Transform* EJHLGMEBPBG; // 0x18
    ::Il2CppList<::CLFIGBPHLHI*>* OAAFHFBNDHN; // 0x20
    ::System::Boolean DKOLADJHBMD; // 0x28
    ::System::Boolean HHLNAHPCJAJ; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::System::Int32 PGLHCDBLPEJ; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175D3610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOEKCFLMFFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOEKCFLMFFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOEKCFLMFFO) == 0x30, "GOEKCFLMFFO size mismatch");
static_assert(offsetof(GOEKCFLMFFO, DPMAJECLGCP) == 0x10, "GOEKCFLMFFO.DPMAJECLGCP offset mismatch");
static_assert(offsetof(GOEKCFLMFFO, EJHLGMEBPBG) == 0x18, "GOEKCFLMFFO.EJHLGMEBPBG offset mismatch");
static_assert(offsetof(GOEKCFLMFFO, OAAFHFBNDHN) == 0x20, "GOEKCFLMFFO.OAAFHFBNDHN offset mismatch");
static_assert(offsetof(GOEKCFLMFFO, DKOLADJHBMD) == 0x28, "GOEKCFLMFFO.DKOLADJHBMD offset mismatch");
static_assert(offsetof(GOEKCFLMFFO, HHLNAHPCJAJ) == 0x29, "GOEKCFLMFFO.HHLNAHPCJAJ offset mismatch");
static_assert(offsetof(GOEKCFLMFFO, PGLHCDBLPEJ) == 0x2C, "GOEKCFLMFFO.PGLHCDBLPEJ offset mismatch");
UNITYSDK_DIAG_POP
