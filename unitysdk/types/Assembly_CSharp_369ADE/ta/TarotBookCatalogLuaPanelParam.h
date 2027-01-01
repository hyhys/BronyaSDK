#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bo/BookletLuaPanelParam.h"

#define RPG_CLIENT_TAROTBOOKCATALOGLUAPANELPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xF653020)

namespace RPG::Client {
namespace offsets {
struct TarotBookCatalogLuaPanelParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75753u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EndIndex = 0x30u;
    static constexpr ::std::size_t kField_BeginIndex = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF653020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TarotBookCatalogLuaPanelParam_TypeDefinitionIndex = 75753u;
#pragma pack(push, 1)
class TarotBookCatalogLuaPanelParam : public ::RPG::Client::BookletLuaPanelParam {
public:
    ::System::Int32 EndIndex; // 0x30
    ::System::Int32 BeginIndex; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF653020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKCATALOGLUAPANELPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKCATALOGLUAPANELPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TarotBookCatalogLuaPanelParam) == 0x38, "TarotBookCatalogLuaPanelParam size mismatch");
static_assert(offsetof(TarotBookCatalogLuaPanelParam, EndIndex) == 0x30, "TarotBookCatalogLuaPanelParam.EndIndex offset mismatch");
static_assert(offsetof(TarotBookCatalogLuaPanelParam, BeginIndex) == 0x34, "TarotBookCatalogLuaPanelParam.BeginIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
