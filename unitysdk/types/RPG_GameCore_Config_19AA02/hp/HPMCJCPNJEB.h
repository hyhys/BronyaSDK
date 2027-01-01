#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HPMCJCPNJEB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF4F650)
#define HPMCJCPNJEB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF4F520)

namespace offsets {
struct HPMCJCPNJEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11645u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JOACOBOICAF = 0x10u;
    static constexpr ::std::size_t kField_JLLFPNIFOMB = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF4F650u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF4F520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPMCJCPNJEB_TypeDefinitionIndex = 11645u;
#pragma pack(push, 1)
class HPMCJCPNJEB : public ::Il2CppObject {
public:
    ::System::Single JOACOBOICAF; // 0x10
    ::System::Single JLLFPNIFOMB; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF4F650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPMCJCPNJEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPMCJCPNJEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::HPMCJCPNJEB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF4F520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HPMCJCPNJEB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPMCJCPNJEB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HPMCJCPNJEB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPMCJCPNJEB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPMCJCPNJEB) == 0x18, "HPMCJCPNJEB size mismatch");
static_assert(offsetof(HPMCJCPNJEB, JOACOBOICAF) == 0x10, "HPMCJCPNJEB.JOACOBOICAF offset mismatch");
static_assert(offsetof(HPMCJCPNJEB, JLLFPNIFOMB) == 0x14, "HPMCJCPNJEB.JLLFPNIFOMB offset mismatch");
UNITYSDK_DIAG_POP
