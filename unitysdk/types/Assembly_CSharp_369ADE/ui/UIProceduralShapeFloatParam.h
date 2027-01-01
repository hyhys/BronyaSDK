#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIProceduralShapeParam.h"

#define RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEFLOATPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xF7B5B50)
#define RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEFLOATPARAM_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0xF7B5A90)
#define RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEFLOATPARAM_IMGLGAIIPCA_OFFSET UNITYSDK_OFFSET(0xF7B5AF0)

namespace RPG::Client::UI::UIStateCtrl {
namespace offsets {
struct UIProceduralShapeFloatParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77446u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Value = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7B5B50u;
    static constexpr ::std::uintptr_t kRva_MNGGAOFNGIP = 0xF7B5A90u;
    static constexpr int kSlot_MNGGAOFNGIP = 4;
    static constexpr ::std::uintptr_t kRva_IMGLGAIIPCA = 0xF7B5AF0u;
    static constexpr int kSlot_IMGLGAIIPCA = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIProceduralShapeFloatParam_TypeDefinitionIndex = 77446u;
#pragma pack(push, 1)
class UIProceduralShapeFloatParam : public ::RPG::Client::UI::UIStateCtrl::UIProceduralShapeParam {
public:
    ::System::Single m_Value; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7B5B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEFLOATPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEFLOATPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNGGAOFNGIP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MNGGAOFNGIP { static constexpr ::std::uintptr_t rva = 0xF7B5A90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MNGGAOFNGIP"; using Fn = Fn_MNGGAOFNGIP; };
    ::Il2CppObject* MNGGAOFNGIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEFLOATPARAM_MNGGAOFNGIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEFLOATPARAM_MNGGAOFNGIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_MNGGAOFNGIP() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IMGLGAIIPCA = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_IMGLGAIIPCA { static constexpr ::std::uintptr_t rva = 0xF7B5AF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IMGLGAIIPCA"; using Fn = Fn_IMGLGAIIPCA; };
    ::System::Type* IMGLGAIIPCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEFLOATPARAM_IMGLGAIIPCA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEFLOATPARAM_IMGLGAIIPCA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_IMGLGAIIPCA() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIProceduralShapeFloatParam) == 0x20, "UIProceduralShapeFloatParam size mismatch");
static_assert(offsetof(UIProceduralShapeFloatParam, m_Value) == 0x18, "UIProceduralShapeFloatParam.m_Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::UI::UIStateCtrl
