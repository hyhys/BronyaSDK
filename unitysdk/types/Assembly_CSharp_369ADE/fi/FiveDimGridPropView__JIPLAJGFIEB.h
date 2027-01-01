#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRIDPROPVIEW_JIPLAJGFIEB_CTOR_OFFSET UNITYSDK_OFFSET(0xE871BA0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRIDPROPVIEW_JIPLAJGFIEB_CLEAR_OFFSET UNITYSDK_OFFSET(0xE871A60)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimGridPropView__JIPLAJGFIEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80761u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ODFADCFOJKH = 0x10u;
    static constexpr ::std::size_t kField_OAGHFEOLJOH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE871BA0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xE871A60u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimGridPropView__JIPLAJGFIEB_TypeDefinitionIndex = 80761u;
#pragma pack(push, 1)
class FiveDimGridPropView__JIPLAJGFIEB : public ::Il2CppObject {
public:
    ::Il2CppObject* ODFADCFOJKH; // 0x10
    ::UnityEngine::GameObject* OAGHFEOLJOH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE871BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRIDPROPVIEW_JIPLAJGFIEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRIDPROPVIEW_JIPLAJGFIEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xE871A60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRIDPROPVIEW_JIPLAJGFIEB_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRIDPROPVIEW_JIPLAJGFIEB_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimGridPropView__JIPLAJGFIEB) == 0x20, "FiveDimGridPropView__JIPLAJGFIEB size mismatch");
static_assert(offsetof(FiveDimGridPropView__JIPLAJGFIEB, ODFADCFOJKH) == 0x10, "FiveDimGridPropView__JIPLAJGFIEB.ODFADCFOJKH offset mismatch");
static_assert(offsetof(FiveDimGridPropView__JIPLAJGFIEB, OAGHFEOLJOH) == 0x18, "FiveDimGridPropView__JIPLAJGFIEB.OAGHFEOLJOH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
