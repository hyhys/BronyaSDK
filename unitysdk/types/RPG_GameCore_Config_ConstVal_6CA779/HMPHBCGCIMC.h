#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HMPHBCGCIMC_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECA1B70)
#define HMPHBCGCIMC_AGFFNCBEBBO_OFFSET UNITYSDK_OFFSET(0x1ECA19C0)
#define HMPHBCGCIMC_CMHKNNNPMAJ_OFFSET UNITYSDK_OFFSET(0x1ECA1A50)
#define HMPHBCGCIMC_FOAKGMFLMOC_OFFSET UNITYSDK_OFFSET(0x1ECA1AE0)

namespace offsets {
struct HMPHBCGCIMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45688u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECA1B70u;
    static constexpr ::std::uintptr_t kRva_AGFFNCBEBBO = 0x1ECA19C0u;
    static constexpr ::std::uintptr_t kRva_CMHKNNNPMAJ = 0x1ECA1A50u;
    static constexpr ::std::uintptr_t kRva_FOAKGMFLMOC = 0x1ECA1AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMPHBCGCIMC_TypeDefinitionIndex = 45688u;
#pragma pack(push, 1)
class HMPHBCGCIMC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECA1B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMPHBCGCIMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMPHBCGCIMC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AGFFNCBEBBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AGFFNCBEBBO { static constexpr ::std::uintptr_t rva = 0x1ECA19C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGFFNCBEBBO"; using Fn = Fn_AGFFNCBEBBO; };
    ::System::Void AGFFNCBEBBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMPHBCGCIMC_AGFFNCBEBBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMPHBCGCIMC_AGFFNCBEBBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMHKNNNPMAJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMHKNNNPMAJ { static constexpr ::std::uintptr_t rva = 0x1ECA1A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMHKNNNPMAJ"; using Fn = Fn_CMHKNNNPMAJ; };
    ::System::Void CMHKNNNPMAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMPHBCGCIMC_CMHKNNNPMAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMPHBCGCIMC_CMHKNNNPMAJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FOAKGMFLMOC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FOAKGMFLMOC { static constexpr ::std::uintptr_t rva = 0x1ECA1AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOAKGMFLMOC"; using Fn = Fn_FOAKGMFLMOC; };
    ::System::Void FOAKGMFLMOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMPHBCGCIMC_FOAKGMFLMOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMPHBCGCIMC_FOAKGMFLMOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMPHBCGCIMC) == 0x10, "HMPHBCGCIMC size mismatch");
UNITYSDK_DIAG_POP
