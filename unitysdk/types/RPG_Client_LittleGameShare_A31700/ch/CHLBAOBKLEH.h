#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ic/ICEDIJHDAIA.h"

#define CHLBAOBKLEH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E599860)
#define CHLBAOBKLEH_BCILNLPOLBC_OFFSET UNITYSDK_OFFSET(0x1E5996D0)

namespace offsets {
struct CHLBAOBKLEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38103u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E599860u;
    static constexpr ::std::uintptr_t kRva_BCILNLPOLBC = 0x1E5996D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHLBAOBKLEH_TypeDefinitionIndex = 38103u;
#pragma pack(push, 1)
class CHLBAOBKLEH : public ::ICEDIJHDAIA {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E599860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHLBAOBKLEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHLBAOBKLEH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BCILNLPOLBC = ::MLEHLBPAAKM* (*)(void*, ::IJFIHJJPHNA*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BCILNLPOLBC { static constexpr ::std::uintptr_t rva = 0x1E5996D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCILNLPOLBC"; using Fn = Fn_BCILNLPOLBC; };
    ::MLEHLBPAAKM* BCILNLPOLBC(::IJFIHJJPHNA* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHLBAOBKLEH_BCILNLPOLBC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MLEHLBPAAKM* (*)(void*, ::IJFIHJJPHNA*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHLBAOBKLEH_BCILNLPOLBC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHLBAOBKLEH) == 0x18, "CHLBAOBKLEH size mismatch");
UNITYSDK_DIAG_POP
