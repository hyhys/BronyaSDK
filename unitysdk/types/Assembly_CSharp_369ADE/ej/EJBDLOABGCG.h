#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EJBDLOABGCG_CTOR_OFFSET UNITYSDK_OFFSET(0x16ED6E40)
#define EJBDLOABGCG_IBEAICJFMFF_OFFSET UNITYSDK_OFFSET(0x16ED6D80)
#define EJBDLOABGCG_KJMPHKAIKEP_OFFSET UNITYSDK_OFFSET(0x16ED6DC0)
#define EJBDLOABGCG_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x16ED6E00)

namespace offsets {
struct EJBDLOABGCG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74365u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16ED6E40u;
    static constexpr ::std::uintptr_t kRva_IBEAICJFMFF = 0x16ED6D80u;
    static constexpr ::std::uintptr_t kRva_KJMPHKAIKEP = 0x16ED6DC0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x16ED6E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJBDLOABGCG_TypeDefinitionIndex = 74365u;
#pragma pack(push, 1)
class EJBDLOABGCG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16ED6E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJBDLOABGCG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJBDLOABGCG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IBEAICJFMFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IBEAICJFMFF { static constexpr ::std::uintptr_t rva = 0x16ED6D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBEAICJFMFF"; using Fn = Fn_IBEAICJFMFF; };
    ::System::Void IBEAICJFMFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJBDLOABGCG_IBEAICJFMFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJBDLOABGCG_IBEAICJFMFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KJMPHKAIKEP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KJMPHKAIKEP { static constexpr ::std::uintptr_t rva = 0x16ED6DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJMPHKAIKEP"; using Fn = Fn_KJMPHKAIKEP; };
    ::System::Void KJMPHKAIKEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJBDLOABGCG_KJMPHKAIKEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJBDLOABGCG_KJMPHKAIKEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x16ED6E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJBDLOABGCG_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJBDLOABGCG_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJBDLOABGCG) == 0x10, "EJBDLOABGCG size mismatch");
UNITYSDK_DIAG_POP
