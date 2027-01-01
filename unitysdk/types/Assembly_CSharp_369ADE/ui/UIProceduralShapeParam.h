#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xF7B5690)
#define RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEPARAM_GMIPLOFDDIL_OFFSET UNITYSDK_OFFSET(0xF7B5530)
#define RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEPARAM_NPPLONIBLBF_OFFSET UNITYSDK_OFFSET(0xF7B51A0)
#define RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEPARAM_OCMNNIMGHJA_OFFSET UNITYSDK_OFFSET(0xF7B5910)
#define RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEPARAM_BEBABIDOEHA_OFFSET UNITYSDK_OFFSET(0xF7B5C30)
#define RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEPARAM_NKCHMHKNNFE_OFFSET UNITYSDK_OFFSET(0xF7B5C90)

namespace RPG::Client::UI::UIStateCtrl {
namespace offsets {
struct UIProceduralShapeParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77448u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FieldName = 0x10u;
    static constexpr ::std::uint32_t kStatic_m_Fields = 0x391F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7B5690u;
    static constexpr ::std::uintptr_t kRva_GMIPLOFDDIL = 0xF7B5530u;
    static constexpr ::std::uintptr_t kRva_NPPLONIBLBF = 0xF7B51A0u;
    static constexpr ::std::uintptr_t kRva_OCMNNIMGHJA = 0xF7B5910u;
    static constexpr ::std::uintptr_t kRva_BEBABIDOEHA = 0xF7B5C30u;
    static constexpr ::std::uintptr_t kRva_NKCHMHKNNFE = 0xF7B5C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIProceduralShapeParam_TypeDefinitionIndex = 77448u;
#pragma pack(push, 1)
class UIProceduralShapeParam : public ::Il2CppObject {
public:
    ::System::String* m_FieldName; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::Reflection::FieldInfo*>** StaticGet_m_Fields() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::Reflection::FieldInfo*>**>(::Il2CppClass::GetStaticFieldFromIndex(UIProceduralShapeParam_TypeDefinitionIndex, 0x391F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7B5690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GMIPLOFDDIL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GMIPLOFDDIL { static constexpr ::std::uintptr_t rva = 0xF7B5530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMIPLOFDDIL"; using Fn = Fn_GMIPLOFDDIL; };
    ::System::String* GMIPLOFDDIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEPARAM_GMIPLOFDDIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEPARAM_GMIPLOFDDIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NPPLONIBLBF = ::System::Boolean (*)(void*, ::System::Reflection::FieldInfo**, const ::MethodInfo*);
    struct Hook_NPPLONIBLBF { static constexpr ::std::uintptr_t rva = 0xF7B51A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPPLONIBLBF"; using Fn = Fn_NPPLONIBLBF; };
    ::System::Boolean NPPLONIBLBF(::System::Reflection::FieldInfo** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEPARAM_NPPLONIBLBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Reflection::FieldInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEPARAM_NPPLONIBLBF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCMNNIMGHJA = ::System::Reflection::FieldInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_OCMNNIMGHJA { static constexpr ::std::uintptr_t rva = 0xF7B5910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCMNNIMGHJA"; using Fn = Fn_OCMNNIMGHJA; };
    ::System::Reflection::FieldInfo* OCMNNIMGHJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEPARAM_OCMNNIMGHJA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::FieldInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEPARAM_OCMNNIMGHJA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BEBABIDOEHA = ::Il2CppDictionary<::System::String*, ::System::Reflection::FieldInfo*>* (*)(const ::MethodInfo*);
    struct Hook_BEBABIDOEHA { static constexpr ::std::uintptr_t rva = 0xF7B5C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEBABIDOEHA"; using Fn = Fn_BEBABIDOEHA; };
    static ::Il2CppDictionary<::System::String*, ::System::Reflection::FieldInfo*>* BEBABIDOEHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEPARAM_BEBABIDOEHA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::Reflection::FieldInfo*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEPARAM_BEBABIDOEHA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NKCHMHKNNFE = ::Il2CppDictionary<::System::String*, ::System::Reflection::FieldInfo*>* (*)(const ::MethodInfo*);
    struct Hook_NKCHMHKNNFE { static constexpr ::std::uintptr_t rva = 0xF7B5C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKCHMHKNNFE"; using Fn = Fn_NKCHMHKNNFE; };
    static ::Il2CppDictionary<::System::String*, ::System::Reflection::FieldInfo*>* NKCHMHKNNFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEPARAM_NKCHMHKNNFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::Reflection::FieldInfo*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_UIPROCEDURALSHAPEPARAM_NKCHMHKNNFE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIProceduralShapeParam) == 0x18, "UIProceduralShapeParam size mismatch");
static_assert(offsetof(UIProceduralShapeParam, m_FieldName) == 0x10, "UIProceduralShapeParam.m_FieldName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::UI::UIStateCtrl
