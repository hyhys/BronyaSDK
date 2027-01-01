#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_CLIENT_BYCOMPAREPLANETFESEVENTPROGRESSLEFT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3C7980)
#define RPG_CLIENT_BYCOMPAREPLANETFESEVENTPROGRESSLEFT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3C7950)
#define RPG_CLIENT_BYCOMPAREPLANETFESEVENTPROGRESSLEFT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3C7990)
#define RPG_CLIENT_BYCOMPAREPLANETFESEVENTPROGRESSLEFT_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F3C7B00)
#define RPG_CLIENT_BYCOMPAREPLANETFESEVENTPROGRESSLEFT_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F3C7B30)

namespace RPG::Client {
namespace offsets {
struct ByComparePlanetFesEventProgressLeft_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10575u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LeftProgress = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3C7980u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3C7950u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3C7990u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F3C7B00u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F3C7B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByComparePlanetFesEventProgressLeft_TypeDefinitionIndex = 10575u;
#pragma pack(push, 1)
class ByComparePlanetFesEventProgressLeft : public ::RPG::GameCore::PredicateConfig {
public:
    ::System::UInt32 LeftProgress; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3C7980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BYCOMPAREPLANETFESEVENTPROGRESSLEFT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BYCOMPAREPLANETFESEVENTPROGRESSLEFT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::ByComparePlanetFesEventProgressLeft**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3C7950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::ByComparePlanetFesEventProgressLeft** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BYCOMPAREPLANETFESEVENTPROGRESSLEFT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::ByComparePlanetFesEventProgressLeft**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BYCOMPAREPLANETFESEVENTPROGRESSLEFT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::ByComparePlanetFesEventProgressLeft*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3C7990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::Client::ByComparePlanetFesEventProgressLeft* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BYCOMPAREPLANETFESEVENTPROGRESSLEFT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::ByComparePlanetFesEventProgressLeft*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BYCOMPAREPLANETFESEVENTPROGRESSLEFT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::Client::ByComparePlanetFesEventProgressLeft**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F3C7B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::Client::ByComparePlanetFesEventProgressLeft** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BYCOMPAREPLANETFESEVENTPROGRESSLEFT_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::Client::ByComparePlanetFesEventProgressLeft**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BYCOMPAREPLANETFESEVENTPROGRESSLEFT_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::Client::ByComparePlanetFesEventProgressLeft*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F3C7B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::Client::ByComparePlanetFesEventProgressLeft* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BYCOMPAREPLANETFESEVENTPROGRESSLEFT_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::Client::ByComparePlanetFesEventProgressLeft*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BYCOMPAREPLANETFESEVENTPROGRESSLEFT_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByComparePlanetFesEventProgressLeft) == 0x28, "ByComparePlanetFesEventProgressLeft size mismatch");
static_assert(offsetof(ByComparePlanetFesEventProgressLeft, LeftProgress) == 0x20, "ByComparePlanetFesEventProgressLeft.LeftProgress offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
