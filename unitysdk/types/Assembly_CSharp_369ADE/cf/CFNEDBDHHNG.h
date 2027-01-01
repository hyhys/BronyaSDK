#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ba/BAMPJJAPJJG.h"

#define CFNEDBDHHNG_CTOR_OFFSET UNITYSDK_OFFSET(0xDFF7960)
#define CFNEDBDHHNG_HKCONCPENCG_OFFSET UNITYSDK_OFFSET(0xDFF7990)

namespace offsets {
struct CFNEDBDHHNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82240u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFF7960u;
    static constexpr ::std::uintptr_t kRva_HKCONCPENCG = 0xDFF7990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFNEDBDHHNG_TypeDefinitionIndex = 82240u;
#pragma pack(push, 1)
class CFNEDBDHHNG : public ::BAMPJJAPJJG {
public:
    ::CIIKBJFOKHL* EEFMDEHLLFI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CIIKBJFOKHL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFF7960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CIIKBJFOKHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFNEDBDHHNG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIIKBJFOKHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFNEDBDHHNG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKCONCPENCG = ::CIIKBJFOKHL* (*)(void*, const ::MethodInfo*);
    struct Hook_HKCONCPENCG { static constexpr ::std::uintptr_t rva = 0xDFF7990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKCONCPENCG"; using Fn = Fn_HKCONCPENCG; };
    ::CIIKBJFOKHL* HKCONCPENCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFNEDBDHHNG_HKCONCPENCG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CIIKBJFOKHL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFNEDBDHHNG_HKCONCPENCG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFNEDBDHHNG) == 0x18, "CFNEDBDHHNG size mismatch");
static_assert(offsetof(CFNEDBDHHNG, EEFMDEHLLFI) == 0x10, "CFNEDBDHHNG.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
