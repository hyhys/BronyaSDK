#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hc/HCNODPOFADM.h"

#define GINMPOCBEOL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEAFFE0)
#define GINMPOCBEOL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEAFF40)
#define GINMPOCBEOL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EEAFFF0)

namespace offsets {
struct GINMPOCBEOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16720u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DKJFDABPLCO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEAFFE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EEAFF40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EEAFFF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GINMPOCBEOL_TypeDefinitionIndex = 16720u;
#pragma pack(push, 1)
class GINMPOCBEOL : public ::HCNODPOFADM {
public:
    ::System::UInt32 DKJFDABPLCO; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEAFFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GINMPOCBEOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GINMPOCBEOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GINMPOCBEOL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EEAFF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GINMPOCBEOL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GINMPOCBEOL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GINMPOCBEOL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GINMPOCBEOL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::GINMPOCBEOL*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EEAFFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::GINMPOCBEOL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GINMPOCBEOL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GINMPOCBEOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GINMPOCBEOL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GINMPOCBEOL) == 0x18, "GINMPOCBEOL size mismatch");
static_assert(offsetof(GINMPOCBEOL, DKJFDABPLCO) == 0x10, "GINMPOCBEOL.DKJFDABPLCO offset mismatch");
UNITYSDK_DIAG_POP
