#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PLHBGIAIELH.h"

#define MJEMOPIEIAI_CTOR_OFFSET UNITYSDK_OFFSET(0x1F25B420)
#define MJEMOPIEIAI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F25B3F0)
#define MJEMOPIEIAI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F25B430)

namespace offsets {
struct MJEMOPIEIAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16742u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AELPFOGDJIK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F25B420u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F25B3F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F25B430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJEMOPIEIAI_TypeDefinitionIndex = 16742u;
#pragma pack(push, 1)
class MJEMOPIEIAI : public ::PLHBGIAIELH {
public:
    ::GINMPOCBEOL* AELPFOGDJIK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F25B420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJEMOPIEIAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJEMOPIEIAI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MJEMOPIEIAI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F25B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MJEMOPIEIAI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJEMOPIEIAI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MJEMOPIEIAI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJEMOPIEIAI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::MJEMOPIEIAI*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F25B430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MJEMOPIEIAI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJEMOPIEIAI_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MJEMOPIEIAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJEMOPIEIAI_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJEMOPIEIAI) == 0x20, "MJEMOPIEIAI size mismatch");
static_assert(offsetof(MJEMOPIEIAI, AELPFOGDJIK) == 0x18, "MJEMOPIEIAI.AELPFOGDJIK offset mismatch");
UNITYSDK_DIAG_POP
