#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/jg/JGELBFOBKAK.h"

#define OIHECABGFIM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E794E30)
#define OIHECABGFIM_APAIPDDDGEG_OFFSET UNITYSDK_OFFSET(0x1E77DA60)
#define OIHECABGFIM_MCIDOBKHIBF_OFFSET UNITYSDK_OFFSET(0x1E794E90)

namespace offsets {
struct OIHECABGFIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38059u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_IBGLIGGOIEK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E794E30u;
    static constexpr ::std::uintptr_t kRva_APAIPDDDGEG = 0x1E77DA60u;
    static constexpr ::std::uintptr_t kRva_MCIDOBKHIBF = 0x1E794E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIHECABGFIM_TypeDefinitionIndex = 38059u;
#pragma pack(push, 1)
class OIHECABGFIM : public ::JGELBFOBKAK {
public:
    ::AIMNKMEFBKE* EEFMDEHLLFI; // 0x10
    ::PLAJONHLDJN* IBGLIGGOIEK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PLAJONHLDJN*, ::AIMNKMEFBKE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E794E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PLAJONHLDJN* a1, ::AIMNKMEFBKE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIHECABGFIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLAJONHLDJN*, ::AIMNKMEFBKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIHECABGFIM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_APAIPDDDGEG = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_APAIPDDDGEG { static constexpr ::std::uintptr_t rva = 0x1E77DA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APAIPDDDGEG"; using Fn = Fn_APAIPDDDGEG; };
    ::System::Void APAIPDDDGEG(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIHECABGFIM_APAIPDDDGEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIHECABGFIM_APAIPDDDGEG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MCIDOBKHIBF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MCIDOBKHIBF { static constexpr ::std::uintptr_t rva = 0x1E794E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCIDOBKHIBF"; using Fn = Fn_MCIDOBKHIBF; };
    ::System::Void MCIDOBKHIBF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIHECABGFIM_MCIDOBKHIBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIHECABGFIM_MCIDOBKHIBF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIHECABGFIM) == 0x20, "OIHECABGFIM size mismatch");
static_assert(offsetof(OIHECABGFIM, EEFMDEHLLFI) == 0x10, "OIHECABGFIM.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(OIHECABGFIM, IBGLIGGOIEK) == 0x18, "OIHECABGFIM.IBGLIGGOIEK offset mismatch");
UNITYSDK_DIAG_POP
