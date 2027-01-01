#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JMMACJPIGDN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0C61E0)
#define JMMACJPIGDN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0C60F0)

namespace offsets {
struct JMMACJPIGDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14612u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GACEMBBAGMP = 0x10u;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0C61E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0C60F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMMACJPIGDN_TypeDefinitionIndex = 14612u;
#pragma pack(push, 1)
class JMMACJPIGDN : public ::Il2CppObject {
public:
    ::System::UInt32 GACEMBBAGMP; // 0x10
    ::System::UInt32 LLDCHLHNADA; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0C61E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMMACJPIGDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMMACJPIGDN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JMMACJPIGDN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0C60F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JMMACJPIGDN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMMACJPIGDN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JMMACJPIGDN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMMACJPIGDN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMMACJPIGDN) == 0x18, "JMMACJPIGDN size mismatch");
static_assert(offsetof(JMMACJPIGDN, GACEMBBAGMP) == 0x10, "JMMACJPIGDN.GACEMBBAGMP offset mismatch");
static_assert(offsetof(JMMACJPIGDN, LLDCHLHNADA) == 0x14, "JMMACJPIGDN.LLDCHLHNADA offset mismatch");
UNITYSDK_DIAG_POP
