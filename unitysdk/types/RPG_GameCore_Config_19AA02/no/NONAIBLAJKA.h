#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdvWaitingEventBase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ELevelPerformanceType.h"

#define NONAIBLAJKA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2DED40)
#define NONAIBLAJKA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2DED00)
#define NONAIBLAJKA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2DED50)

namespace offsets {
struct NONAIBLAJKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21284u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HGHDDOHMDCD = 0x20u;
    static constexpr ::std::size_t kField_AKMPDOOGAFJ = 0x28u;
    static constexpr ::std::size_t kField_JFABDOKNDBI = 0x30u;
    static constexpr ::std::size_t kField_MGJLINFADJK = 0x38u;
    static constexpr ::std::size_t kField_NJIOMOHBILM = 0x40u;
    static constexpr ::std::size_t kField_HNPDLANHONH = 0x44u;
    static constexpr ::std::size_t kField_DNGFHOEACBI = 0x48u;
    static constexpr ::std::size_t kField_OLHIGHGKMIH = 0x4Cu;
    static constexpr ::std::size_t kField_FIMNPJLNLEE = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2DED40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2DED00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F2DED50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NONAIBLAJKA_TypeDefinitionIndex = 21284u;
#pragma pack(push, 1)
class NONAIBLAJKA : public ::RPG::GameCore::AdvWaitingEventBase {
public:
    ::RPG::GameCore::TriggerPerformanceMask* HGHDDOHMDCD; // 0x20
    ::Il2CppArray<::RPG::GameCore::FloorSavedValueOverride*>* AKMPDOOGAFJ; // 0x28
    ::System::String* JFABDOKNDBI; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* MGJLINFADJK; // 0x38
    ::System::UInt32 NJIOMOHBILM; // 0x40
    ::System::UInt32 HNPDLANHONH; // 0x44
    ::RPG::GameCore::ELevelPerformanceType DNGFHOEACBI; // 0x48
    ::System::UInt32 OLHIGHGKMIH; // 0x4C
    ::System::UInt32 FIMNPJLNLEE; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2DED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NONAIBLAJKA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NONAIBLAJKA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NONAIBLAJKA**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2DED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NONAIBLAJKA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NONAIBLAJKA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NONAIBLAJKA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NONAIBLAJKA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::NONAIBLAJKA*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F2DED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NONAIBLAJKA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NONAIBLAJKA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NONAIBLAJKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NONAIBLAJKA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NONAIBLAJKA) == 0x58, "NONAIBLAJKA size mismatch");
static_assert(offsetof(NONAIBLAJKA, HGHDDOHMDCD) == 0x20, "NONAIBLAJKA.HGHDDOHMDCD offset mismatch");
static_assert(offsetof(NONAIBLAJKA, AKMPDOOGAFJ) == 0x28, "NONAIBLAJKA.AKMPDOOGAFJ offset mismatch");
static_assert(offsetof(NONAIBLAJKA, JFABDOKNDBI) == 0x30, "NONAIBLAJKA.JFABDOKNDBI offset mismatch");
static_assert(offsetof(NONAIBLAJKA, MGJLINFADJK) == 0x38, "NONAIBLAJKA.MGJLINFADJK offset mismatch");
static_assert(offsetof(NONAIBLAJKA, NJIOMOHBILM) == 0x40, "NONAIBLAJKA.NJIOMOHBILM offset mismatch");
static_assert(offsetof(NONAIBLAJKA, HNPDLANHONH) == 0x44, "NONAIBLAJKA.HNPDLANHONH offset mismatch");
static_assert(offsetof(NONAIBLAJKA, DNGFHOEACBI) == 0x48, "NONAIBLAJKA.DNGFHOEACBI offset mismatch");
static_assert(offsetof(NONAIBLAJKA, OLHIGHGKMIH) == 0x4C, "NONAIBLAJKA.OLHIGHGKMIH offset mismatch");
static_assert(offsetof(NONAIBLAJKA, FIMNPJLNLEE) == 0x50, "NONAIBLAJKA.FIMNPJLNLEE offset mismatch");
UNITYSDK_DIAG_POP
