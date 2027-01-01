#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define PDDFOHKDPFF_CTOR_OFFSET UNITYSDK_OFFSET(0x1F372D10)
#define PDDFOHKDPFF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F372CE0)
#define PDDFOHKDPFF_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F372D20)

namespace offsets {
struct PDDFOHKDPFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20922u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CDIFPLFHIED = 0x18u;
    static constexpr ::std::size_t kField_AGFMMBCEPAO = 0x1Cu;
    static constexpr ::std::size_t kField_GFOFKJMIGJJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F372D10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F372CE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F372D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDDFOHKDPFF_TypeDefinitionIndex = 20922u;
#pragma pack(push, 1)
class PDDFOHKDPFF : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean CDIFPLFHIED; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 AGFMMBCEPAO; // 0x1C
    ::System::Int32 GFOFKJMIGJJ; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F372D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDFOHKDPFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDFOHKDPFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::PDDFOHKDPFF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F372CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PDDFOHKDPFF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDFOHKDPFF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PDDFOHKDPFF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDFOHKDPFF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::PDDFOHKDPFF*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F372D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::PDDFOHKDPFF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDFOHKDPFF_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PDDFOHKDPFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDFOHKDPFF_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDDFOHKDPFF) == 0x28, "PDDFOHKDPFF size mismatch");
static_assert(offsetof(PDDFOHKDPFF, CDIFPLFHIED) == 0x18, "PDDFOHKDPFF.CDIFPLFHIED offset mismatch");
static_assert(offsetof(PDDFOHKDPFF, AGFMMBCEPAO) == 0x1C, "PDDFOHKDPFF.AGFMMBCEPAO offset mismatch");
static_assert(offsetof(PDDFOHKDPFF, GFOFKJMIGJJ) == 0x20, "PDDFOHKDPFF.GFOFKJMIGJJ offset mismatch");
UNITYSDK_DIAG_POP
