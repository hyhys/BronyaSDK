#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HADNKOIDKKF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEDC2D0)
#define HADNKOIDKKF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEDC1E0)

namespace offsets {
struct HADNKOIDKKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15402u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LPCBFACBGAE = 0x10u;
    static constexpr ::std::size_t kField_GDDPJLJKGEO = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEDC2D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EEDC1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HADNKOIDKKF_TypeDefinitionIndex = 15402u;
#pragma pack(push, 1)
class HADNKOIDKKF : public ::Il2CppObject {
public:
    ::System::UInt32 LPCBFACBGAE; // 0x10
    ::System::UInt32 GDDPJLJKGEO; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEDC2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HADNKOIDKKF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HADNKOIDKKF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::HADNKOIDKKF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EEDC1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HADNKOIDKKF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HADNKOIDKKF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HADNKOIDKKF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HADNKOIDKKF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HADNKOIDKKF) == 0x18, "HADNKOIDKKF size mismatch");
static_assert(offsetof(HADNKOIDKKF, LPCBFACBGAE) == 0x10, "HADNKOIDKKF.LPCBFACBGAE offset mismatch");
static_assert(offsetof(HADNKOIDKKF, GDDPJLJKGEO) == 0x14, "HADNKOIDKKF.GDDPJLJKGEO offset mismatch");
UNITYSDK_DIAG_POP
