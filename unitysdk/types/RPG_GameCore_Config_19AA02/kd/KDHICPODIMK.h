#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KDHICPODIMK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0FBFA0)
#define KDHICPODIMK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0FBEB0)

namespace offsets {
struct KDHICPODIMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13503u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFLIFKBEOPJ = 0x10u;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0FBFA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0FBEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDHICPODIMK_TypeDefinitionIndex = 13503u;
#pragma pack(push, 1)
class KDHICPODIMK : public ::Il2CppObject {
public:
    ::System::UInt32 BFLIFKBEOPJ; // 0x10
    ::System::UInt32 MNDFOPKBHKP; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0FBFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDHICPODIMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDHICPODIMK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::KDHICPODIMK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0FBEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KDHICPODIMK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDHICPODIMK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KDHICPODIMK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDHICPODIMK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDHICPODIMK) == 0x18, "KDHICPODIMK size mismatch");
static_assert(offsetof(KDHICPODIMK, BFLIFKBEOPJ) == 0x10, "KDHICPODIMK.BFLIFKBEOPJ offset mismatch");
static_assert(offsetof(KDHICPODIMK, MNDFOPKBHKP) == 0x14, "KDHICPODIMK.MNDFOPKBHKP offset mismatch");
UNITYSDK_DIAG_POP
