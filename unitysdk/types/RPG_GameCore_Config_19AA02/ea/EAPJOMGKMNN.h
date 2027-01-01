#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define EAPJOMGKMNN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDA9540)
#define EAPJOMGKMNN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDA9510)
#define EAPJOMGKMNN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EDA9550)

namespace offsets {
struct EAPJOMGKMNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22516u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PNMNKFNNKEI = 0x18u;
    static constexpr ::std::size_t kField_MAONBNHOPBJ = 0x20u;
    static constexpr ::std::size_t kField_KAKEMNLIPIH = 0x28u;
    static constexpr ::std::size_t kField_IMMHPCNFCCG = 0x30u;
    static constexpr ::std::size_t kField_ALJKBHGDOEK = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDA9540u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EDA9510u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EDA9550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAPJOMGKMNN_TypeDefinitionIndex = 22516u;
#pragma pack(push, 1)
class EAPJOMGKMNN : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::ChenLingFesTargetConfig* PNMNKFNNKEI; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* MAONBNHOPBJ; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* KAKEMNLIPIH; // 0x28
    ::System::Boolean IMMHPCNFCCG; // 0x30
    ::System::Boolean ALJKBHGDOEK; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDA9540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAPJOMGKMNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAPJOMGKMNN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EAPJOMGKMNN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EDA9510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EAPJOMGKMNN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAPJOMGKMNN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EAPJOMGKMNN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAPJOMGKMNN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::EAPJOMGKMNN*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EDA9550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::EAPJOMGKMNN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAPJOMGKMNN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EAPJOMGKMNN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAPJOMGKMNN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAPJOMGKMNN) == 0x38, "EAPJOMGKMNN size mismatch");
static_assert(offsetof(EAPJOMGKMNN, PNMNKFNNKEI) == 0x18, "EAPJOMGKMNN.PNMNKFNNKEI offset mismatch");
static_assert(offsetof(EAPJOMGKMNN, MAONBNHOPBJ) == 0x20, "EAPJOMGKMNN.MAONBNHOPBJ offset mismatch");
static_assert(offsetof(EAPJOMGKMNN, KAKEMNLIPIH) == 0x28, "EAPJOMGKMNN.KAKEMNLIPIH offset mismatch");
static_assert(offsetof(EAPJOMGKMNN, IMMHPCNFCCG) == 0x30, "EAPJOMGKMNN.IMMHPCNFCCG offset mismatch");
static_assert(offsetof(EAPJOMGKMNN, ALJKBHGDOEK) == 0x31, "EAPJOMGKMNN.ALJKBHGDOEK offset mismatch");
UNITYSDK_DIAG_POP
