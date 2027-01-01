#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define BFBIICACCMB_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8002B0)
#define BFBIICACCMB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F800280)
#define BFBIICACCMB_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8002C0)

namespace offsets {
struct BFBIICACCMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25294u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DNLHMCNMCBC = 0x18u;
    static constexpr ::std::size_t kField_FMCJJBALBEN = 0x20u;
    static constexpr ::std::size_t kField_FBEBNLOPIBL = 0x28u;
    static constexpr ::std::size_t kField_IFNAGLOMHBK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8002B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F800280u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8002C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFBIICACCMB_TypeDefinitionIndex = 25294u;
#pragma pack(push, 1)
class BFBIICACCMB : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* DNLHMCNMCBC; // 0x18
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicFloat*>* FMCJJBALBEN; // 0x20
    ::Il2CppArray<::RPG::GameCore::RtModifierPropertyOverrideData*>* FBEBNLOPIBL; // 0x28
    ::System::String* IFNAGLOMHBK; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8002B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFBIICACCMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFBIICACCMB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BFBIICACCMB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F800280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BFBIICACCMB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFBIICACCMB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BFBIICACCMB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFBIICACCMB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::BFBIICACCMB*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8002C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::BFBIICACCMB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFBIICACCMB_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BFBIICACCMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFBIICACCMB_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFBIICACCMB) == 0x38, "BFBIICACCMB size mismatch");
static_assert(offsetof(BFBIICACCMB, DNLHMCNMCBC) == 0x18, "BFBIICACCMB.DNLHMCNMCBC offset mismatch");
static_assert(offsetof(BFBIICACCMB, FMCJJBALBEN) == 0x20, "BFBIICACCMB.FMCJJBALBEN offset mismatch");
static_assert(offsetof(BFBIICACCMB, FBEBNLOPIBL) == 0x28, "BFBIICACCMB.FBEBNLOPIBL offset mismatch");
static_assert(offsetof(BFBIICACCMB, IFNAGLOMHBK) == 0x30, "BFBIICACCMB.IFNAGLOMHBK offset mismatch");
UNITYSDK_DIAG_POP
