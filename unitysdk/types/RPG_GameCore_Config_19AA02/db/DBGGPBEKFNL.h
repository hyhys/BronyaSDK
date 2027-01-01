#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define DBGGPBEKFNL_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED200F0)
#define DBGGPBEKFNL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED1FEF0)

namespace offsets {
struct DBGGPBEKFNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22444u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BAHLDFMIJFG = 0x10u;
    static constexpr ::std::size_t kField_JBIKFECEIIJ = 0x18u;
    static constexpr ::std::size_t kField_PAHCFELAJPB = 0x24u;
    static constexpr ::std::size_t kField_CEFGAPLELBN = 0x25u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED200F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED1FEF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBGGPBEKFNL_TypeDefinitionIndex = 22444u;
#pragma pack(push, 1)
class DBGGPBEKFNL : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* BAHLDFMIJFG; // 0x10
    ::RPG::MVector3 JBIKFECEIIJ; // 0x18
    ::System::Boolean PAHCFELAJPB; // 0x24
    ::System::Boolean CEFGAPLELBN; // 0x25
    ::std::uint8_t _tail_pad_0x26[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED200F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBGGPBEKFNL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBGGPBEKFNL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DBGGPBEKFNL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED1FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DBGGPBEKFNL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBGGPBEKFNL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DBGGPBEKFNL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBGGPBEKFNL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBGGPBEKFNL) == 0x28, "DBGGPBEKFNL size mismatch");
static_assert(offsetof(DBGGPBEKFNL, BAHLDFMIJFG) == 0x10, "DBGGPBEKFNL.BAHLDFMIJFG offset mismatch");
static_assert(offsetof(DBGGPBEKFNL, JBIKFECEIIJ) == 0x18, "DBGGPBEKFNL.JBIKFECEIIJ offset mismatch");
static_assert(offsetof(DBGGPBEKFNL, PAHCFELAJPB) == 0x24, "DBGGPBEKFNL.PAHCFELAJPB offset mismatch");
static_assert(offsetof(DBGGPBEKFNL, CEFGAPLELBN) == 0x25, "DBGGPBEKFNL.CEFGAPLELBN offset mismatch");
UNITYSDK_DIAG_POP
