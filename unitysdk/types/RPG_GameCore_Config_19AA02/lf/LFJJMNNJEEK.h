#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinCardPileType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define LFJJMNNJEEK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F172060)
#define LFJJMNNJEEK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F172030)
#define LFJJMNNJEEK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F172070)

namespace offsets {
struct LFJJMNNJEEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20883u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FHLJGDGMMHK = 0x18u;
    static constexpr ::std::size_t kField_NNKMEMKEPPA = 0x20u;
    static constexpr ::std::size_t kField_AMEKHLANFKP = 0x24u;
    static constexpr ::std::size_t kField_IANCHJFBKFC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F172060u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F172030u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F172070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LFJJMNNJEEK_TypeDefinitionIndex = 20883u;
#pragma pack(push, 1)
class LFJJMNNJEEK : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* FHLJGDGMMHK; // 0x18
    ::System::UInt32 NNKMEMKEPPA; // 0x20
    ::RPG::GameCore::DynamicValueContextScope AMEKHLANFKP; // 0x24
    ::RPG::GameCore::FateRinCardPileType IANCHJFBKFC; // 0x28
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F172060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFJJMNNJEEK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFJJMNNJEEK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LFJJMNNJEEK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F172030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LFJJMNNJEEK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFJJMNNJEEK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LFJJMNNJEEK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFJJMNNJEEK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::LFJJMNNJEEK*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F172070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::LFJJMNNJEEK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFJJMNNJEEK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LFJJMNNJEEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFJJMNNJEEK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LFJJMNNJEEK) == 0x30, "LFJJMNNJEEK size mismatch");
static_assert(offsetof(LFJJMNNJEEK, FHLJGDGMMHK) == 0x18, "LFJJMNNJEEK.FHLJGDGMMHK offset mismatch");
static_assert(offsetof(LFJJMNNJEEK, NNKMEMKEPPA) == 0x20, "LFJJMNNJEEK.NNKMEMKEPPA offset mismatch");
static_assert(offsetof(LFJJMNNJEEK, AMEKHLANFKP) == 0x24, "LFJJMNNJEEK.AMEKHLANFKP offset mismatch");
static_assert(offsetof(LFJJMNNJEEK, IANCHJFBKFC) == 0x28, "LFJJMNNJEEK.IANCHJFBKFC offset mismatch");
UNITYSDK_DIAG_POP
