#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define DOAOEPNIBHB_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED9AED0)
#define DOAOEPNIBHB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED9AEA0)
#define DOAOEPNIBHB_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED9AEE0)

namespace offsets {
struct DOAOEPNIBHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10495u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FMLGGKAFMKC = 0x18u;
    static constexpr ::std::size_t kField_OKHPAEJAPKG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED9AED0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED9AEA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ED9AEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOAOEPNIBHB_TypeDefinitionIndex = 10495u;
#pragma pack(push, 1)
class DOAOEPNIBHB : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* FMLGGKAFMKC; // 0x18
    ::System::Boolean OKHPAEJAPKG; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED9AED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOAOEPNIBHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOAOEPNIBHB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DOAOEPNIBHB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED9AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DOAOEPNIBHB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOAOEPNIBHB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DOAOEPNIBHB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOAOEPNIBHB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::DOAOEPNIBHB*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ED9AEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::DOAOEPNIBHB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOAOEPNIBHB_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DOAOEPNIBHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOAOEPNIBHB_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOAOEPNIBHB) == 0x28, "DOAOEPNIBHB size mismatch");
static_assert(offsetof(DOAOEPNIBHB, FMLGGKAFMKC) == 0x18, "DOAOEPNIBHB.FMLGGKAFMKC offset mismatch");
static_assert(offsetof(DOAOEPNIBHB, OKHPAEJAPKG) == 0x20, "DOAOEPNIBHB.OKHPAEJAPKG offset mismatch");
UNITYSDK_DIAG_POP
