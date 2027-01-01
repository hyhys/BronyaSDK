#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define OMOJEJPCLFB_CTOR_OFFSET UNITYSDK_OFFSET(0x1F33EC70)
#define OMOJEJPCLFB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F33EC40)
#define OMOJEJPCLFB_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F33EC80)

namespace offsets {
struct OMOJEJPCLFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20868u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PAHHNMLMNLN = 0x18u;
    static constexpr ::std::size_t kField_DNCFBGANPCD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F33EC70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F33EC40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F33EC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMOJEJPCLFB_TypeDefinitionIndex = 20868u;
#pragma pack(push, 1)
class OMOJEJPCLFB : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* PAHHNMLMNLN; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* DNCFBGANPCD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F33EC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMOJEJPCLFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMOJEJPCLFB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::OMOJEJPCLFB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F33EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OMOJEJPCLFB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMOJEJPCLFB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OMOJEJPCLFB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMOJEJPCLFB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::OMOJEJPCLFB*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F33EC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::OMOJEJPCLFB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMOJEJPCLFB_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OMOJEJPCLFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMOJEJPCLFB_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMOJEJPCLFB) == 0x28, "OMOJEJPCLFB size mismatch");
static_assert(offsetof(OMOJEJPCLFB, PAHHNMLMNLN) == 0x18, "OMOJEJPCLFB.PAHHNMLMNLN offset mismatch");
static_assert(offsetof(OMOJEJPCLFB, DNCFBGANPCD) == 0x20, "OMOJEJPCLFB.DNCFBGANPCD offset mismatch");
UNITYSDK_DIAG_POP
