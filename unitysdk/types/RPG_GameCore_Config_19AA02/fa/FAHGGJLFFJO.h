#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"

#define FAHGGJLFFJO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE18590)
#define FAHGGJLFFJO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE18550)
#define FAHGGJLFFJO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE185A0)

namespace offsets {
struct FAHGGJLFFJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25180u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JPHFDCIAAGM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE18590u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE18550u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE185A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAHGGJLFFJO_TypeDefinitionIndex = 25180u;
#pragma pack(push, 1)
class FAHGGJLFFJO : public ::RPG::GameCore::STTaskConfig {
public:
    ::System::Boolean JPHFDCIAAGM; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE18590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAHGGJLFFJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAHGGJLFFJO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FAHGGJLFFJO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE18550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FAHGGJLFFJO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAHGGJLFFJO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FAHGGJLFFJO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAHGGJLFFJO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::FAHGGJLFFJO*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE185A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::FAHGGJLFFJO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAHGGJLFFJO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FAHGGJLFFJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAHGGJLFFJO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAHGGJLFFJO) == 0x20, "FAHGGJLFFJO size mismatch");
static_assert(offsetof(FAHGGJLFFJO, JPHFDCIAAGM) == 0x18, "FAHGGJLFFJO.JPHFDCIAAGM offset mismatch");
UNITYSDK_DIAG_POP
