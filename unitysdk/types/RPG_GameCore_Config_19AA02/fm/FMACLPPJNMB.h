#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingFesItemFilterType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define FMACLPPJNMB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE61140)
#define FMACLPPJNMB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE61110)
#define FMACLPPJNMB_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE61150)

namespace offsets {
struct FMACLPPJNMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22502u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LONAPEPCKGI = 0x18u;
    static constexpr ::std::size_t kField_LJGJAPMGLNB = 0x20u;
    static constexpr ::std::size_t kField_CMNOEFFFNPE = 0x28u;
    static constexpr ::std::size_t kField_NJNFNFCJHFJ = 0x2Cu;
    static constexpr ::std::size_t kField_LPDKEDCAODC = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE61140u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE61110u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE61150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMACLPPJNMB_TypeDefinitionIndex = 22502u;
#pragma pack(push, 1)
class FMACLPPJNMB : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* LONAPEPCKGI; // 0x18
    ::System::String* LJGJAPMGLNB; // 0x20
    ::System::UInt32 CMNOEFFFNPE; // 0x28
    ::System::UInt32 NJNFNFCJHFJ; // 0x2C
    ::RPG::GameCore::ChenLingFesItemFilterType LPDKEDCAODC; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE61140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMACLPPJNMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMACLPPJNMB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FMACLPPJNMB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE61110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FMACLPPJNMB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMACLPPJNMB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FMACLPPJNMB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMACLPPJNMB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::FMACLPPJNMB*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE61150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::FMACLPPJNMB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMACLPPJNMB_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FMACLPPJNMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMACLPPJNMB_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMACLPPJNMB) == 0x38, "FMACLPPJNMB size mismatch");
static_assert(offsetof(FMACLPPJNMB, LONAPEPCKGI) == 0x18, "FMACLPPJNMB.LONAPEPCKGI offset mismatch");
static_assert(offsetof(FMACLPPJNMB, LJGJAPMGLNB) == 0x20, "FMACLPPJNMB.LJGJAPMGLNB offset mismatch");
static_assert(offsetof(FMACLPPJNMB, CMNOEFFFNPE) == 0x28, "FMACLPPJNMB.CMNOEFFFNPE offset mismatch");
static_assert(offsetof(FMACLPPJNMB, NJNFNFCJHFJ) == 0x2C, "FMACLPPJNMB.NJNFNFCJHFJ offset mismatch");
static_assert(offsetof(FMACLPPJNMB, LPDKEDCAODC) == 0x30, "FMACLPPJNMB.LPDKEDCAODC offset mismatch");
UNITYSDK_DIAG_POP
