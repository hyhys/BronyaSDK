#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/jn/JNHEPGLMAFE.h"

#define MODIHPIFAPK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E715590)
#define MODIHPIFAPK_IANODFCEKBK_OFFSET UNITYSDK_OFFSET(0x1E7155A0)

namespace offsets {
struct MODIHPIFAPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38777u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E715590u;
    static constexpr ::std::uintptr_t kRva_IANODFCEKBK = 0x1E7155A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MODIHPIFAPK_TypeDefinitionIndex = 38777u;
#pragma pack(push, 1)
class MODIHPIFAPK : public ::JNHEPGLMAFE {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DMNNACMBAJC*, ::FPBFICAFCDO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E715590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DMNNACMBAJC* a1, ::FPBFICAFCDO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MODIHPIFAPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DMNNACMBAJC*, ::FPBFICAFCDO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MODIHPIFAPK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IANODFCEKBK = ::DMNNACMBAJC* (*)(void*, const ::MethodInfo*);
    struct Hook_IANODFCEKBK { static constexpr ::std::uintptr_t rva = 0x1E7155A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IANODFCEKBK"; using Fn = Fn_IANODFCEKBK; };
    ::DMNNACMBAJC* IANODFCEKBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MODIHPIFAPK_IANODFCEKBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DMNNACMBAJC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MODIHPIFAPK_IANODFCEKBK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MODIHPIFAPK) == 0x30, "MODIHPIFAPK size mismatch");
UNITYSDK_DIAG_POP
