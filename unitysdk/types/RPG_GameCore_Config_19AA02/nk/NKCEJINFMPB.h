#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define NKCEJINFMPB_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2CA270)
#define NKCEJINFMPB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2CA240)
#define NKCEJINFMPB_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2CA280)

namespace offsets {
struct NKCEJINFMPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22447u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NBICDNOLJCO = 0x18u;
    static constexpr ::std::size_t kField_DAPMIHGAIOF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2CA270u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2CA240u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F2CA280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKCEJINFMPB_TypeDefinitionIndex = 22447u;
#pragma pack(push, 1)
class NKCEJINFMPB : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* NBICDNOLJCO; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* DAPMIHGAIOF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2CA270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKCEJINFMPB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKCEJINFMPB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NKCEJINFMPB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2CA240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NKCEJINFMPB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKCEJINFMPB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NKCEJINFMPB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKCEJINFMPB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::NKCEJINFMPB*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F2CA280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NKCEJINFMPB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKCEJINFMPB_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NKCEJINFMPB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKCEJINFMPB_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKCEJINFMPB) == 0x28, "NKCEJINFMPB size mismatch");
static_assert(offsetof(NKCEJINFMPB, NBICDNOLJCO) == 0x18, "NKCEJINFMPB.NBICDNOLJCO offset mismatch");
static_assert(offsetof(NKCEJINFMPB, DAPMIHGAIOF) == 0x20, "NKCEJINFMPB.DAPMIHGAIOF offset mismatch");
UNITYSDK_DIAG_POP
