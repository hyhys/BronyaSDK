#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define LLPBGGCAJEI_CTOR_OFFSET UNITYSDK_OFFSET(0x1F19CF40)
#define LLPBGGCAJEI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F19CF10)
#define LLPBGGCAJEI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F19CF50)

namespace offsets {
struct LLPBGGCAJEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22541u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BIAOGIGAAGA = 0x18u;
    static constexpr ::std::size_t kField_NPHAJEKCBKF = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F19CF40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F19CF10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F19CF50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLPBGGCAJEI_TypeDefinitionIndex = 22541u;
#pragma pack(push, 1)
class LLPBGGCAJEI : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 BIAOGIGAAGA; // 0x18
    ::System::Int32 NPHAJEKCBKF; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F19CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPBGGCAJEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPBGGCAJEI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LLPBGGCAJEI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F19CF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LLPBGGCAJEI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPBGGCAJEI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LLPBGGCAJEI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPBGGCAJEI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::LLPBGGCAJEI*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F19CF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::LLPBGGCAJEI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPBGGCAJEI_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LLPBGGCAJEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPBGGCAJEI_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLPBGGCAJEI) == 0x20, "LLPBGGCAJEI size mismatch");
static_assert(offsetof(LLPBGGCAJEI, BIAOGIGAAGA) == 0x18, "LLPBGGCAJEI.BIAOGIGAAGA offset mismatch");
static_assert(offsetof(LLPBGGCAJEI, NPHAJEKCBKF) == 0x1C, "LLPBGGCAJEI.NPHAJEKCBKF offset mismatch");
UNITYSDK_DIAG_POP
