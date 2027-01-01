#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELATIONBUFFPRESENTERUIPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xE0D8580)

namespace RPG::Client {
namespace offsets {
struct ElationBuffPresenterUIParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74387u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TotalNihiluxDescText = 0x10u;
    static constexpr ::std::size_t kField_NodeMaxHint = 0x18u;
    static constexpr ::std::size_t kField_NodeDesc = 0x20u;
    static constexpr ::std::size_t kField_LineBottom = 0x28u;
    static constexpr ::std::size_t kField_CloseOverviewBtn = 0x30u;
    static constexpr ::std::size_t kField_TextTitle = 0x38u;
    static constexpr ::std::size_t kField_OpenOverviewBtn = 0x40u;
    static constexpr ::std::size_t kField_TotalDescText = 0x48u;
    static constexpr ::std::size_t kField_ElationBuffList = 0x50u;
    static constexpr ::std::size_t kField_PrefabLoadMeta = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0D8580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElationBuffPresenterUIParam_TypeDefinitionIndex = 74387u;
#pragma pack(push, 1)
class ElationBuffPresenterUIParam : public ::Il2CppObject {
public:
    ::UnityEngine::UI::Text* TotalNihiluxDescText; // 0x10
    ::UnityEngine::Transform* NodeMaxHint; // 0x18
    ::UnityEngine::Transform* NodeDesc; // 0x20
    ::UnityEngine::Transform* LineBottom; // 0x28
    ::UnityEngine::UI::Button* CloseOverviewBtn; // 0x30
    ::UnityEngine::UI::Text* TextTitle; // 0x38
    ::UnityEngine::UI::Button* OpenOverviewBtn; // 0x40
    ::UnityEngine::UI::Text* TotalDescText; // 0x48
    ::Il2CppObject* ElationBuffList; // 0x50
    ::RPG::Client::PrefabLoadMeta* PrefabLoadMeta; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0D8580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELATIONBUFFPRESENTERUIPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELATIONBUFFPRESENTERUIPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElationBuffPresenterUIParam) == 0x60, "ElationBuffPresenterUIParam size mismatch");
static_assert(offsetof(ElationBuffPresenterUIParam, TotalNihiluxDescText) == 0x10, "ElationBuffPresenterUIParam.TotalNihiluxDescText offset mismatch");
static_assert(offsetof(ElationBuffPresenterUIParam, NodeMaxHint) == 0x18, "ElationBuffPresenterUIParam.NodeMaxHint offset mismatch");
static_assert(offsetof(ElationBuffPresenterUIParam, NodeDesc) == 0x20, "ElationBuffPresenterUIParam.NodeDesc offset mismatch");
static_assert(offsetof(ElationBuffPresenterUIParam, LineBottom) == 0x28, "ElationBuffPresenterUIParam.LineBottom offset mismatch");
static_assert(offsetof(ElationBuffPresenterUIParam, CloseOverviewBtn) == 0x30, "ElationBuffPresenterUIParam.CloseOverviewBtn offset mismatch");
static_assert(offsetof(ElationBuffPresenterUIParam, TextTitle) == 0x38, "ElationBuffPresenterUIParam.TextTitle offset mismatch");
static_assert(offsetof(ElationBuffPresenterUIParam, OpenOverviewBtn) == 0x40, "ElationBuffPresenterUIParam.OpenOverviewBtn offset mismatch");
static_assert(offsetof(ElationBuffPresenterUIParam, TotalDescText) == 0x48, "ElationBuffPresenterUIParam.TotalDescText offset mismatch");
static_assert(offsetof(ElationBuffPresenterUIParam, ElationBuffList) == 0x50, "ElationBuffPresenterUIParam.ElationBuffList offset mismatch");
static_assert(offsetof(ElationBuffPresenterUIParam, PrefabLoadMeta) == 0x58, "ElationBuffPresenterUIParam.PrefabLoadMeta offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
