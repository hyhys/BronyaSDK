#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FIEGHNDKMOI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE4DAA0)
#define FIEGHNDKMOI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE4D910)

namespace offsets {
struct FIEGHNDKMOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14478u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AEDOBNFDODI = 0x10u;
    static constexpr ::std::size_t kField_GNDCCBNILML = 0x14u;
    static constexpr ::std::size_t kField_IFAGMAOMHCL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE4DAA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE4D910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIEGHNDKMOI_TypeDefinitionIndex = 14478u;
#pragma pack(push, 1)
class FIEGHNDKMOI : public ::Il2CppObject {
public:
    ::System::UInt32 AEDOBNFDODI; // 0x10
    ::System::Boolean GNDCCBNILML; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::UInt32 IFAGMAOMHCL; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE4DAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIEGHNDKMOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIEGHNDKMOI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FIEGHNDKMOI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE4D910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FIEGHNDKMOI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIEGHNDKMOI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FIEGHNDKMOI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIEGHNDKMOI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIEGHNDKMOI) == 0x20, "FIEGHNDKMOI size mismatch");
static_assert(offsetof(FIEGHNDKMOI, AEDOBNFDODI) == 0x10, "FIEGHNDKMOI.AEDOBNFDODI offset mismatch");
static_assert(offsetof(FIEGHNDKMOI, GNDCCBNILML) == 0x14, "FIEGHNDKMOI.GNDCCBNILML offset mismatch");
static_assert(offsetof(FIEGHNDKMOI, IFAGMAOMHCL) == 0x18, "FIEGHNDKMOI.IFAGMAOMHCL offset mismatch");
UNITYSDK_DIAG_POP
