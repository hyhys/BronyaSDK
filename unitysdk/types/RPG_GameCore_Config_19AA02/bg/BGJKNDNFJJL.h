#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BGJKNDNFJJL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8096F0)
#define BGJKNDNFJJL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F809650)

namespace offsets {
struct BGJKNDNFJJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14060u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BNCKFPAGOMF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8096F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F809650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGJKNDNFJJL_TypeDefinitionIndex = 14060u;
#pragma pack(push, 1)
class BGJKNDNFJJL : public ::Il2CppObject {
public:
    ::System::UInt32 BNCKFPAGOMF; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8096F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJKNDNFJJL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJKNDNFJJL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BGJKNDNFJJL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F809650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BGJKNDNFJJL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJKNDNFJJL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BGJKNDNFJJL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJKNDNFJJL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGJKNDNFJJL) == 0x18, "BGJKNDNFJJL size mismatch");
static_assert(offsetof(BGJKNDNFJJL, BNCKFPAGOMF) == 0x10, "BGJKNDNFJJL.BNCKFPAGOMF offset mismatch");
UNITYSDK_DIAG_POP
