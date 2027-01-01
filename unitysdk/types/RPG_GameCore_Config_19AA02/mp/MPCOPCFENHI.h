#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define MPCOPCFENHI_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2864C0)
#define MPCOPCFENHI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F286490)
#define MPCOPCFENHI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2864D0)

namespace offsets {
struct MPCOPCFENHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10531u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFFBGDNDBHC = 0x18u;
    static constexpr ::std::size_t kField_DMKJAJLNEBK = 0x1Cu;
    static constexpr ::std::size_t kField_DGLJLJEHNNB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2864C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F286490u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F2864D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPCOPCFENHI_TypeDefinitionIndex = 10531u;
#pragma pack(push, 1)
class MPCOPCFENHI : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 HFFBGDNDBHC; // 0x18
    ::System::Boolean DMKJAJLNEBK; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 DGLJLJEHNNB; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2864C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPCOPCFENHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPCOPCFENHI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MPCOPCFENHI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F286490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MPCOPCFENHI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPCOPCFENHI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MPCOPCFENHI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPCOPCFENHI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::MPCOPCFENHI*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F2864D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MPCOPCFENHI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPCOPCFENHI_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MPCOPCFENHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPCOPCFENHI_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPCOPCFENHI) == 0x28, "MPCOPCFENHI size mismatch");
static_assert(offsetof(MPCOPCFENHI, HFFBGDNDBHC) == 0x18, "MPCOPCFENHI.HFFBGDNDBHC offset mismatch");
static_assert(offsetof(MPCOPCFENHI, DMKJAJLNEBK) == 0x1C, "MPCOPCFENHI.DMKJAJLNEBK offset mismatch");
static_assert(offsetof(MPCOPCFENHI, DGLJLJEHNNB) == 0x20, "MPCOPCFENHI.DGLJLJEHNNB offset mismatch");
UNITYSDK_DIAG_POP
