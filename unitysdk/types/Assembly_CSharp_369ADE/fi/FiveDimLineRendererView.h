#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FiveDimView.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMLINERENDERERVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE871F10)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMLINERENDERERVIEW_SETLINERENDERERPOSITIONS_OFFSET UNITYSDK_OFFSET(0xE871E20)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimLineRendererView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80765u;
    static constexpr ::std::size_t kSize = 0x238u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lineRenderer = 0x230u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE871F10u;
    static constexpr ::std::uintptr_t kRva_SetLineRendererPositions = 0xE871E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimLineRendererView_TypeDefinitionIndex = 80765u;
#pragma pack(push, 1)
class FiveDimLineRendererView : public ::RPG::Client::LittleGame::FiveDim::FiveDimView {
public:
    ::UnityEngine::LineRenderer* lineRenderer; // 0x230
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE871F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMLINERENDERERVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMLINERENDERERVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLineRendererPositions = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetLineRendererPositions { static constexpr ::std::uintptr_t rva = 0xE871E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLineRendererPositions"; using Fn = Fn_SetLineRendererPositions; };
    ::System::Void SetLineRendererPositions(::Il2CppArray<::UnityEngine::Vector3>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMLINERENDERERVIEW_SETLINERENDERERPOSITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMLINERENDERERVIEW_SETLINERENDERERPOSITIONS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimLineRendererView) == 0x238, "FiveDimLineRendererView size mismatch");
static_assert(offsetof(FiveDimLineRendererView, lineRenderer) == 0x230, "FiveDimLineRendererView.lineRenderer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
