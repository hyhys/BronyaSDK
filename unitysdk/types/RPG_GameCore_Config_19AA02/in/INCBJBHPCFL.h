#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define INCBJBHPCFL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF95080)
#define INCBJBHPCFL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF95010)
#define INCBJBHPCFL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EF950C0)

namespace offsets {
struct INCBJBHPCFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22142u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OOOAGMPJPGG = 0x18u;
    static constexpr ::std::size_t kField_DHPNGKCIHJM = 0x20u;
    static constexpr ::std::size_t kField_KFNMIEMBJGD = 0x28u;
    static constexpr ::std::size_t kField_IGOGPLONDPF = 0x30u;
    static constexpr ::std::size_t kField_DIFABIECKMA = 0x38u;
    static constexpr ::std::size_t kField_CADFNGKECGK = 0x3Cu;
    static constexpr ::std::size_t kField_GAGFBOBODMO = 0x3Du;
    static constexpr ::std::size_t kField_JOHDDNDIONB = 0x3Eu;
    static constexpr ::std::size_t kField_FMBPABHHOPJ = 0x3Fu;
    static constexpr ::std::size_t kField_BNNOEMIHCFH = 0x40u;
    static constexpr ::std::size_t kField_KEGANNHEKHA = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF95080u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF95010u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EF950C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INCBJBHPCFL_TypeDefinitionIndex = 22142u;
#pragma pack(push, 1)
class INCBJBHPCFL : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* OOOAGMPJPGG; // 0x18
    ::System::String* DHPNGKCIHJM; // 0x20
    ::Il2CppArray<::RPG::GameCore::OptionTalkInfo*>* KFNMIEMBJGD; // 0x28
    ::System::String* IGOGPLONDPF; // 0x30
    ::System::Single DIFABIECKMA; // 0x38
    ::System::Boolean CADFNGKECGK; // 0x3C
    ::System::Boolean GAGFBOBODMO; // 0x3D
    ::System::Boolean JOHDDNDIONB; // 0x3E
    ::System::Boolean FMBPABHHOPJ; // 0x3F
    ::System::Single BNNOEMIHCFH; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::Client::TextID KEGANNHEKHA; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF95080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCBJBHPCFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCBJBHPCFL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::INCBJBHPCFL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF95010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::INCBJBHPCFL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCBJBHPCFL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::INCBJBHPCFL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCBJBHPCFL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::INCBJBHPCFL*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EF950C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::INCBJBHPCFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCBJBHPCFL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::INCBJBHPCFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCBJBHPCFL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INCBJBHPCFL) == 0x58, "INCBJBHPCFL size mismatch");
static_assert(offsetof(INCBJBHPCFL, OOOAGMPJPGG) == 0x18, "INCBJBHPCFL.OOOAGMPJPGG offset mismatch");
static_assert(offsetof(INCBJBHPCFL, DHPNGKCIHJM) == 0x20, "INCBJBHPCFL.DHPNGKCIHJM offset mismatch");
static_assert(offsetof(INCBJBHPCFL, KFNMIEMBJGD) == 0x28, "INCBJBHPCFL.KFNMIEMBJGD offset mismatch");
static_assert(offsetof(INCBJBHPCFL, IGOGPLONDPF) == 0x30, "INCBJBHPCFL.IGOGPLONDPF offset mismatch");
static_assert(offsetof(INCBJBHPCFL, DIFABIECKMA) == 0x38, "INCBJBHPCFL.DIFABIECKMA offset mismatch");
static_assert(offsetof(INCBJBHPCFL, CADFNGKECGK) == 0x3C, "INCBJBHPCFL.CADFNGKECGK offset mismatch");
static_assert(offsetof(INCBJBHPCFL, GAGFBOBODMO) == 0x3D, "INCBJBHPCFL.GAGFBOBODMO offset mismatch");
static_assert(offsetof(INCBJBHPCFL, JOHDDNDIONB) == 0x3E, "INCBJBHPCFL.JOHDDNDIONB offset mismatch");
static_assert(offsetof(INCBJBHPCFL, FMBPABHHOPJ) == 0x3F, "INCBJBHPCFL.FMBPABHHOPJ offset mismatch");
static_assert(offsetof(INCBJBHPCFL, BNNOEMIHCFH) == 0x40, "INCBJBHPCFL.BNNOEMIHCFH offset mismatch");
static_assert(offsetof(INCBJBHPCFL, KEGANNHEKHA) == 0x48, "INCBJBHPCFL.KEGANNHEKHA offset mismatch");
UNITYSDK_DIAG_POP
