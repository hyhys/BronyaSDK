#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hc/HCNODPOFADM.h"

#define NBLFDHDDIBH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F299420)
#define NBLFDHDDIBH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2993F0)
#define NBLFDHDDIBH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F299430)

namespace offsets {
struct NBLFDHDDIBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16728u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JIAOEIMMPBB = 0x10u;
    static constexpr ::std::size_t kField_FEMPDMOOPAG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F299420u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2993F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F299430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBLFDHDDIBH_TypeDefinitionIndex = 16728u;
#pragma pack(push, 1)
class NBLFDHDDIBH : public ::HCNODPOFADM {
public:
    ::GINMPOCBEOL* JIAOEIMMPBB; // 0x10
    ::GINMPOCBEOL* FEMPDMOOPAG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F299420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBLFDHDDIBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBLFDHDDIBH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NBLFDHDDIBH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2993F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NBLFDHDDIBH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBLFDHDDIBH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NBLFDHDDIBH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBLFDHDDIBH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::NBLFDHDDIBH*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F299430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NBLFDHDDIBH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBLFDHDDIBH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NBLFDHDDIBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBLFDHDDIBH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBLFDHDDIBH) == 0x20, "NBLFDHDDIBH size mismatch");
static_assert(offsetof(NBLFDHDDIBH, JIAOEIMMPBB) == 0x10, "NBLFDHDDIBH.JIAOEIMMPBB offset mismatch");
static_assert(offsetof(NBLFDHDDIBH, FEMPDMOOPAG) == 0x18, "NBLFDHDDIBH.FEMPDMOOPAG offset mismatch");
UNITYSDK_DIAG_POP
