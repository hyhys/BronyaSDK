#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define MDHFMJOEPDI_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1DAF30)
#define MDHFMJOEPDI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1DAF00)
#define MDHFMJOEPDI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F1DAF40)

namespace offsets {
struct MDHFMJOEPDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10539u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DMKJAJLNEBK = 0x18u;
    static constexpr ::std::size_t kField_EKAALNAOCJL = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1DAF30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F1DAF00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F1DAF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDHFMJOEPDI_TypeDefinitionIndex = 10539u;
#pragma pack(push, 1)
class MDHFMJOEPDI : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean DMKJAJLNEBK; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single EKAALNAOCJL; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1DAF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHFMJOEPDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHFMJOEPDI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MDHFMJOEPDI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F1DAF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MDHFMJOEPDI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHFMJOEPDI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MDHFMJOEPDI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHFMJOEPDI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::MDHFMJOEPDI*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F1DAF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MDHFMJOEPDI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHFMJOEPDI_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MDHFMJOEPDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHFMJOEPDI_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDHFMJOEPDI) == 0x20, "MDHFMJOEPDI size mismatch");
static_assert(offsetof(MDHFMJOEPDI, DMKJAJLNEBK) == 0x18, "MDHFMJOEPDI.DMKJAJLNEBK offset mismatch");
static_assert(offsetof(MDHFMJOEPDI, EKAALNAOCJL) == 0x1C, "MDHFMJOEPDI.EKAALNAOCJL offset mismatch");
UNITYSDK_DIAG_POP
