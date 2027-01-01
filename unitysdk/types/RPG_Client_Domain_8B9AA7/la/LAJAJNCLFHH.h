#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LAJAJNCLFHH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E531C60)
#define LAJAJNCLFHH_PLKOOACCIIP_OFFSET UNITYSDK_OFFSET(0x1E531C80)
#define LAJAJNCLFHH_OOHOJBDNFKH_OFFSET UNITYSDK_OFFSET(0x1E531E80)
#define LAJAJNCLFHH_HNACCJPFOJO_OFFSET UNITYSDK_OFFSET(0x1E532070)

namespace offsets {
struct LAJAJNCLFHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43502u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FACKNHDNAGL = 0x10u;
    static constexpr ::std::size_t kField_KGJMIFOJIAF = 0x18u;
    static constexpr ::std::size_t kField_GLBMJMPEFHF = 0x20u;
    static constexpr ::std::size_t kField_KMOMCABFEBI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E531C60u;
    static constexpr ::std::uintptr_t kRva_PLKOOACCIIP = 0x1E531C80u;
    static constexpr ::std::uintptr_t kRva_OOHOJBDNFKH = 0x1E531E80u;
    static constexpr ::std::uintptr_t kRva_HNACCJPFOJO = 0x1E532070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LAJAJNCLFHH_TypeDefinitionIndex = 43502u;
#pragma pack(push, 1)
class LAJAJNCLFHH : public ::Il2CppObject {
public:
    ::CNBNDKINGBF* FACKNHDNAGL; // 0x10
    ::CBCJHEDMHOK* KGJMIFOJIAF; // 0x18
    ::JJEHILJOIEK* GLBMJMPEFHF; // 0x20
    ::FBHCJBFJGDF* KMOMCABFEBI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CNBNDKINGBF*, ::FBHCJBFJGDF*, ::JJEHILJOIEK*, ::CBCJHEDMHOK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E531C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CNBNDKINGBF* a1, ::FBHCJBFJGDF* a2, ::JJEHILJOIEK* a3, ::CBCJHEDMHOK* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAJAJNCLFHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CNBNDKINGBF*, ::FBHCJBFJGDF*, ::JJEHILJOIEK*, ::CBCJHEDMHOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAJAJNCLFHH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PLKOOACCIIP = ::MLEMMDNMHCG* (*)(void*, const ::MethodInfo*);
    struct Hook_PLKOOACCIIP { static constexpr ::std::uintptr_t rva = 0x1E531C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLKOOACCIIP"; using Fn = Fn_PLKOOACCIIP; };
    ::MLEMMDNMHCG* PLKOOACCIIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAJAJNCLFHH_PLKOOACCIIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MLEMMDNMHCG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAJAJNCLFHH_PLKOOACCIIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OOHOJBDNFKH = ::PHCMIJEDENP* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OOHOJBDNFKH { static constexpr ::std::uintptr_t rva = 0x1E531E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOHOJBDNFKH"; using Fn = Fn_OOHOJBDNFKH; };
    ::PHCMIJEDENP* OOHOJBDNFKH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAJAJNCLFHH_OOHOJBDNFKH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PHCMIJEDENP* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAJAJNCLFHH_OOHOJBDNFKH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNACCJPFOJO = ::GMDIBFIGIEG* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HNACCJPFOJO { static constexpr ::std::uintptr_t rva = 0x1E532070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNACCJPFOJO"; using Fn = Fn_HNACCJPFOJO; };
    ::GMDIBFIGIEG* HNACCJPFOJO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAJAJNCLFHH_HNACCJPFOJO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GMDIBFIGIEG* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAJAJNCLFHH_HNACCJPFOJO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LAJAJNCLFHH) == 0x30, "LAJAJNCLFHH size mismatch");
static_assert(offsetof(LAJAJNCLFHH, FACKNHDNAGL) == 0x10, "LAJAJNCLFHH.FACKNHDNAGL offset mismatch");
static_assert(offsetof(LAJAJNCLFHH, KGJMIFOJIAF) == 0x18, "LAJAJNCLFHH.KGJMIFOJIAF offset mismatch");
static_assert(offsetof(LAJAJNCLFHH, GLBMJMPEFHF) == 0x20, "LAJAJNCLFHH.GLBMJMPEFHF offset mismatch");
static_assert(offsetof(LAJAJNCLFHH, KMOMCABFEBI) == 0x28, "LAJAJNCLFHH.KMOMCABFEBI offset mismatch");
UNITYSDK_DIAG_POP
