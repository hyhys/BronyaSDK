#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/fp/FPBBBGGNCIF.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARTABCONTROL_STARITEMVIEWSELECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xD5B1690)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARTABCONTROL_STARITEMVIEWSELECTOR_SELECTINDEX_OFFSET UNITYSDK_OFFSET(0xD5B1970)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARTABCONTROL_STARITEMVIEWSELECTOR_BIND_OFFSET UNITYSDK_OFFSET(0xD5B1A10)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooBattleStarTabControl__StarItemViewSelector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88233u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5B1690u;
    static constexpr ::std::uintptr_t kRva_SelectIndex = 0xD5B1970u;
    static constexpr int kSlot_SelectIndex = 4;
    static constexpr ::std::uintptr_t kRva_Bind = 0xD5B1A10u;
    static constexpr int kSlot_Bind = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooBattleStarTabControl__StarItemViewSelector_TypeDefinitionIndex = 88233u;
#pragma pack(push, 1)
class BangbooBattleStarTabControl__StarItemViewSelector : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5B1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARTABCONTROL_STARITEMVIEWSELECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARTABCONTROL_STARITEMVIEWSELECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectIndex = ::System::Int32 (*)(void*, ::RPG::Client::ListView*, ::DDHHILGHOJA*, const ::MethodInfo*);
    struct Hook_SelectIndex { static constexpr ::std::uintptr_t rva = 0xD5B1970u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SelectIndex"; using Fn = Fn_SelectIndex; };
    ::System::Int32 SelectIndex(::RPG::Client::ListView* a1, ::DDHHILGHOJA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARTABCONTROL_STARITEMVIEWSELECTOR_SELECTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ListView*, ::DDHHILGHOJA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARTABCONTROL_STARITEMVIEWSELECTOR_SELECTINDEX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_SelectIndex(::RPG::Client::ListView* a1, ::DDHHILGHOJA* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Bind = ::System::IDisposable* (*)(void*, ::Sofa::BaseSofaControl*, ::DDHHILGHOJA*, ::FPBBBGGNCIF, const ::MethodInfo*);
    struct Hook_Bind { static constexpr ::std::uintptr_t rva = 0xD5B1A10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Bind"; using Fn = Fn_Bind; };
    ::System::IDisposable* Bind(::Sofa::BaseSofaControl* a1, ::DDHHILGHOJA* a2, ::FPBBBGGNCIF a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARTABCONTROL_STARITEMVIEWSELECTOR_BIND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, ::Sofa::BaseSofaControl*, ::DDHHILGHOJA*, ::FPBBBGGNCIF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARTABCONTROL_STARITEMVIEWSELECTOR_BIND_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::IDisposable* CallVirtual_Bind(::Sofa::BaseSofaControl* a1, ::DDHHILGHOJA* a2, ::FPBBBGGNCIF a3) {
        return ::unitysdk::invoke_virtual<::System::IDisposable*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooBattleStarTabControl__StarItemViewSelector) == 0x10, "BangbooBattleStarTabControl__StarItemViewSelector size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
