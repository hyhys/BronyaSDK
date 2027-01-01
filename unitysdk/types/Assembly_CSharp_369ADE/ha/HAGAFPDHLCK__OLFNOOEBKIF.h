#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HAGAFPDHLCK_OLFNOOEBKIF_CTOR_OFFSET UNITYSDK_OFFSET(0x17625FF0)

namespace offsets {
struct HAGAFPDHLCK__OLFNOOEBKIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76988u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PECPBEOHOJC = 0x10u;
    static constexpr ::std::size_t kField_ADJDECJDOEN = 0x1Cu;
    static constexpr ::std::size_t kField_NKDECDGECFL = 0x24u;
    static constexpr ::std::size_t kField_HLENMDAPAGH = 0x30u;
    static constexpr ::std::size_t kField_LLKCEKEOIME = 0x3Cu;
    static constexpr ::std::size_t kField_BODOJEECPMK = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17625FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAGAFPDHLCK__OLFNOOEBKIF_TypeDefinitionIndex = 76988u;
#pragma pack(push, 1)
class HAGAFPDHLCK__OLFNOOEBKIF : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 PECPBEOHOJC; // 0x10
    ::UnityEngine::Vector2 ADJDECJDOEN; // 0x1C
    ::UnityEngine::Vector3 NKDECDGECFL; // 0x24
    ::UnityEngine::Vector3 HLENMDAPAGH; // 0x30
    ::UnityEngine::Vector3 LLKCEKEOIME; // 0x3C
    ::UnityEngine::Vector2 BODOJEECPMK; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17625FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAGAFPDHLCK_OLFNOOEBKIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAGAFPDHLCK_OLFNOOEBKIF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAGAFPDHLCK__OLFNOOEBKIF) == 0x50, "HAGAFPDHLCK__OLFNOOEBKIF size mismatch");
static_assert(offsetof(HAGAFPDHLCK__OLFNOOEBKIF, PECPBEOHOJC) == 0x10, "HAGAFPDHLCK__OLFNOOEBKIF.PECPBEOHOJC offset mismatch");
static_assert(offsetof(HAGAFPDHLCK__OLFNOOEBKIF, ADJDECJDOEN) == 0x1C, "HAGAFPDHLCK__OLFNOOEBKIF.ADJDECJDOEN offset mismatch");
static_assert(offsetof(HAGAFPDHLCK__OLFNOOEBKIF, NKDECDGECFL) == 0x24, "HAGAFPDHLCK__OLFNOOEBKIF.NKDECDGECFL offset mismatch");
static_assert(offsetof(HAGAFPDHLCK__OLFNOOEBKIF, HLENMDAPAGH) == 0x30, "HAGAFPDHLCK__OLFNOOEBKIF.HLENMDAPAGH offset mismatch");
static_assert(offsetof(HAGAFPDHLCK__OLFNOOEBKIF, LLKCEKEOIME) == 0x3C, "HAGAFPDHLCK__OLFNOOEBKIF.LLKCEKEOIME offset mismatch");
static_assert(offsetof(HAGAFPDHLCK__OLFNOOEBKIF, BODOJEECPMK) == 0x48, "HAGAFPDHLCK__OLFNOOEBKIF.BODOJEECPMK offset mismatch");
UNITYSDK_DIAG_POP
