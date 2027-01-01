#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPCKPMGEFLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2E0C60)
#define NPCKPMGEFLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2E0B70)

namespace offsets {
struct NPCKPMGEFLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14261u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DOHOMJBJLLG = 0x10u;
    static constexpr ::std::size_t kField_GNIFLCBGAAA = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2E0C60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2E0B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPCKPMGEFLE_TypeDefinitionIndex = 14261u;
#pragma pack(push, 1)
class NPCKPMGEFLE : public ::Il2CppObject {
public:
    ::System::UInt32 DOHOMJBJLLG; // 0x10
    ::System::UInt32 GNIFLCBGAAA; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2E0C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPCKPMGEFLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPCKPMGEFLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NPCKPMGEFLE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2E0B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NPCKPMGEFLE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPCKPMGEFLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NPCKPMGEFLE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPCKPMGEFLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPCKPMGEFLE) == 0x18, "NPCKPMGEFLE size mismatch");
static_assert(offsetof(NPCKPMGEFLE, DOHOMJBJLLG) == 0x10, "NPCKPMGEFLE.DOHOMJBJLLG offset mismatch");
static_assert(offsetof(NPCKPMGEFLE, GNIFLCBGAAA) == 0x14, "NPCKPMGEFLE.GNIFLCBGAAA offset mismatch");
UNITYSDK_DIAG_POP
