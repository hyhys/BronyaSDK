#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define AGPCKNGHOAH_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECD3330)
#define AGPCKNGHOAH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECD3300)
#define AGPCKNGHOAH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ECD3340)

namespace offsets {
struct AGPCKNGHOAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24445u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OELMOCMDEJI = 0x18u;
    static constexpr ::std::size_t kField_DPBLGLBPFGK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECD3330u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECD3300u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ECD3340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGPCKNGHOAH_TypeDefinitionIndex = 24445u;
#pragma pack(push, 1)
class AGPCKNGHOAH : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* OELMOCMDEJI; // 0x18
    ::Il2CppArray<::System::String*>* DPBLGLBPFGK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECD3330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPCKNGHOAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPCKNGHOAH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::AGPCKNGHOAH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECD3300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AGPCKNGHOAH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPCKNGHOAH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AGPCKNGHOAH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPCKNGHOAH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::AGPCKNGHOAH*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ECD3340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::AGPCKNGHOAH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPCKNGHOAH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AGPCKNGHOAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPCKNGHOAH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGPCKNGHOAH) == 0x28, "AGPCKNGHOAH size mismatch");
static_assert(offsetof(AGPCKNGHOAH, OELMOCMDEJI) == 0x18, "AGPCKNGHOAH.OELMOCMDEJI offset mismatch");
static_assert(offsetof(AGPCKNGHOAH, DPBLGLBPFGK) == 0x20, "AGPCKNGHOAH.DPBLGLBPFGK offset mismatch");
UNITYSDK_DIAG_POP
