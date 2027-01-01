#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LHLNLPDCCJJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E90B3C0)

namespace offsets {
struct LHLNLPDCCJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43643u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IPNMKMCCANF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E90B3C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHLNLPDCCJJ_TypeDefinitionIndex = 43643u;
#pragma pack(push, 1)
class LHLNLPDCCJJ : public ::Il2CppObject {
public:
    ::OKJBIPGNAAG* IPNMKMCCANF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E90B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHLNLPDCCJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHLNLPDCCJJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHLNLPDCCJJ) == 0x18, "LHLNLPDCCJJ size mismatch");
static_assert(offsetof(LHLNLPDCCJJ, IPNMKMCCANF) == 0x10, "LHLNLPDCCJJ.IPNMKMCCANF offset mismatch");
UNITYSDK_DIAG_POP
