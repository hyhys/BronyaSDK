#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeraDuelNpcModelView.h"

#define RPG_CLIENT_PROP_CHIMERADUELNPCHIPPLENMINIMODELVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xF0C25F0)
#define RPG_CLIENT_PROP_CHIMERADUELNPCHIPPLENMINIMODELVIEW_CCTOR_OFFSET UNITYSDK_OFFSET(0xF0C2610)
#define RPG_CLIENT_PROP_CHIMERADUELNPCHIPPLENMINIMODELVIEW_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF0C2540)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelNpcHipplenMiniModelView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82975u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsLeftSide = 0x48u;
    static constexpr ::std::uint32_t kStatic_HBDKFNHJLAN = 0x10D90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0C25F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF0C2610u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF0C2540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelNpcHipplenMiniModelView_TypeDefinitionIndex = 82975u;
#pragma pack(push, 1)
class ChimeraDuelNpcHipplenMiniModelView : public ::RPG::Client::Prop::ChimeraDuelNpcModelView {
public:
    ::System::Boolean m_IsLeftSide; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_HBDKFNHJLAN() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelNpcHipplenMiniModelView_TypeDefinitionIndex, 0x10D90u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0C25F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELNPCHIPPLENMINIMODELVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELNPCHIPPLENMINIMODELVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF0C2610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELNPCHIPPLENMINIMODELVIEW_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELNPCHIPPLENMINIMODELVIEW_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF0C2540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELNPCHIPPLENMINIMODELVIEW_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELNPCHIPPLENMINIMODELVIEW_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelNpcHipplenMiniModelView) == 0x50, "ChimeraDuelNpcHipplenMiniModelView size mismatch");
static_assert(offsetof(ChimeraDuelNpcHipplenMiniModelView, m_IsLeftSide) == 0x48, "ChimeraDuelNpcHipplenMiniModelView.m_IsLeftSide offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
