#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define HMEFEHBBAAE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF3A320)
#define HMEFEHBBAAE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF3A2F0)
#define HMEFEHBBAAE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EF3A330)

namespace offsets {
struct HMEFEHBBAAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10530u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DKPOHCDMHBF = 0x18u;
    static constexpr ::std::size_t kField_DFFLADLLADD = 0x1Cu;
    static constexpr ::std::size_t kField_DMKJAJLNEBK = 0x20u;
    static constexpr ::std::size_t kField_IHALCLABNOJ = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF3A320u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF3A2F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EF3A330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMEFEHBBAAE_TypeDefinitionIndex = 10530u;
#pragma pack(push, 1)
class HMEFEHBBAAE : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 DKPOHCDMHBF; // 0x18
    ::System::UInt32 DFFLADLLADD; // 0x1C
    ::System::Boolean DMKJAJLNEBK; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 IHALCLABNOJ; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF3A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMEFEHBBAAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMEFEHBBAAE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::HMEFEHBBAAE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF3A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HMEFEHBBAAE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMEFEHBBAAE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HMEFEHBBAAE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMEFEHBBAAE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::HMEFEHBBAAE*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EF3A330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::HMEFEHBBAAE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMEFEHBBAAE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HMEFEHBBAAE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMEFEHBBAAE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMEFEHBBAAE) == 0x28, "HMEFEHBBAAE size mismatch");
static_assert(offsetof(HMEFEHBBAAE, DKPOHCDMHBF) == 0x18, "HMEFEHBBAAE.DKPOHCDMHBF offset mismatch");
static_assert(offsetof(HMEFEHBBAAE, DFFLADLLADD) == 0x1C, "HMEFEHBBAAE.DFFLADLLADD offset mismatch");
static_assert(offsetof(HMEFEHBBAAE, DMKJAJLNEBK) == 0x20, "HMEFEHBBAAE.DMKJAJLNEBK offset mismatch");
static_assert(offsetof(HMEFEHBBAAE, IHALCLABNOJ) == 0x24, "HMEFEHBBAAE.IHALCLABNOJ offset mismatch");
UNITYSDK_DIAG_POP
