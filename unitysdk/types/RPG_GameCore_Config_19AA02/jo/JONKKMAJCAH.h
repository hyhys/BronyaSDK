#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define JONKKMAJCAH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0D3270)
#define JONKKMAJCAH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0D3230)
#define JONKKMAJCAH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F0D3280)

namespace offsets {
struct JONKKMAJCAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24443u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KJEDHNPEGLD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0D3270u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0D3230u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F0D3280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JONKKMAJCAH_TypeDefinitionIndex = 24443u;
#pragma pack(push, 1)
class JONKKMAJCAH : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean KJEDHNPEGLD; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0D3270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JONKKMAJCAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JONKKMAJCAH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JONKKMAJCAH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0D3230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JONKKMAJCAH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JONKKMAJCAH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JONKKMAJCAH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JONKKMAJCAH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::JONKKMAJCAH*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F0D3280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::JONKKMAJCAH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JONKKMAJCAH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JONKKMAJCAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JONKKMAJCAH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JONKKMAJCAH) == 0x20, "JONKKMAJCAH size mismatch");
static_assert(offsetof(JONKKMAJCAH, KJEDHNPEGLD) == 0x18, "JONKKMAJCAH.KJEDHNPEGLD offset mismatch");
UNITYSDK_DIAG_POP
