#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ic/ICEDIJHDAIA.h"

#define JBKIDPONKLP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6B7ED0)
#define JBKIDPONKLP_OKLOHGMDOIC_OFFSET UNITYSDK_OFFSET(0x1E6B7D70)

namespace offsets {
struct JBKIDPONKLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38104u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6B7ED0u;
    static constexpr ::std::uintptr_t kRva_OKLOHGMDOIC = 0x1E6B7D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBKIDPONKLP_TypeDefinitionIndex = 38104u;
#pragma pack(push, 1)
class JBKIDPONKLP : public ::ICEDIJHDAIA {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6B7ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBKIDPONKLP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBKIDPONKLP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OKLOHGMDOIC = ::MLEHLBPAAKM* (*)(void*, ::IJFIHJJPHNA*, ::IJFIHJJPHNA*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OKLOHGMDOIC { static constexpr ::std::uintptr_t rva = 0x1E6B7D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKLOHGMDOIC"; using Fn = Fn_OKLOHGMDOIC; };
    ::MLEHLBPAAKM* OKLOHGMDOIC(::IJFIHJJPHNA* a1, ::IJFIHJJPHNA* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBKIDPONKLP_OKLOHGMDOIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MLEHLBPAAKM* (*)(void*, ::IJFIHJJPHNA*, ::IJFIHJJPHNA*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBKIDPONKLP_OKLOHGMDOIC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBKIDPONKLP) == 0x18, "JBKIDPONKLP size mismatch");
UNITYSDK_DIAG_POP
